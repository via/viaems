#include <setjmp.h>
#include <stdint.h>
#include <stdbool.h>

#include "config.h"
#include "console.pb.h"
#include "crc.h"
#include "s32k1xx.h"

/* MCXE246 Config Storage Flash Programming and Access
 *
 * We use the FlexNVM Data flash to store configuration. It is 64 KB in 4KB sectors,
 * and we divide it into two halves for an A/B storage. Each 32KB block contains:
 * - 32 bit epoch counter
 * - 32 bit PDU length
 * - N bytes config payload
 * - 32 bit HDLC CRC over all subsequent bytes
 *
 * At startup, first it is determined if the FlexNVM is provisioned and if not, DEPART is executed.
 * Otherwise, each half is loaded and CRC validated. Only blocks with a valid CRC are considered.  On the initial
 * startup neither CRC will match, so no config is loaded and the defaults are used.  If one is valid, it is used. If
 * two are valid, the one with the highest epoch counter is used.
 *
 */

/* Read the flash config register and determine if DEPART is correct */
static bool flash_is_provisioned(void) {
  return ((*SIM_FCFG1 & 0xf000ul) == 0);
}

static bool flash_cmd(const uint8_t fccob[12]) {

  /* Check no command in progress */
  if ((*FTFC_FSTAT & FTFC_FSTAT_CCIF) == 0) {
    return false;
  }

  /* Check no errors (clear them if so) */
  if ((*FTFC_FSTAT & (FTFC_FSTAT_ACCERR | FTFC_FSTAT_FPVIOL)) != 0) {
    *FTFC_FSTAT = (FTFC_FSTAT_ACCERR | FTFC_FSTAT_FPVIOL);
  }

  /* Load FFCOB */
  *FTFC_FCCOB0 = fccob[0];
  *FTFC_FCCOB1 = fccob[1];
  *FTFC_FCCOB2 = fccob[2];
  *FTFC_FCCOB3 = fccob[3];

  *FTFC_FCCOB4 = fccob[4];
  *FTFC_FCCOB5 = fccob[5];
  *FTFC_FCCOB6 = fccob[6];
  *FTFC_FCCOB7 = fccob[7];

  *FTFC_FCCOB8 = fccob[8];
  *FTFC_FCCOB9 = fccob[9];
  *FTFC_FCCOBA = fccob[10];
  *FTFC_FCCOBB = fccob[11];

  /* Issue command */
  *FTFC_FSTAT = FTFC_FSTAT_CCIF;

  /* Wait for commmand completion */
  while ((*FTFC_FSTAT & FTFC_FSTAT_CCIF) == 0);

  /* Check errors, return appropriately */
  return ((*FTFC_FSTAT & (FTFC_FSTAT_ACCERR | FTFC_FSTAT_FPVIOL)) != 0);

}

static bool flash_cmd_addr(uint8_t cmd, uint32_t flash_addr, const uint8_t extra[8]) {
  
  uint8_t fccob[12] = {
    cmd,
    flash_addr >> 16,
    flash_addr >> 8,
    flash_addr >> 0,
    extra[0],
    extra[1],
    extra[2],
    extra[3],
    extra[4],
    extra[5],
    extra[6],
    extra[7],
  };

  return flash_cmd(fccob);

}
/* Issue a PGMPART command to configure data flash for full use.
 * Note: This must not be ran from program flash! If chip is configured to run text
 * from flash, this must change.
 */
static void flash_pgmpart(void) {

  const uint8_t ERASE_PROGRAM_PARTITION = 0x80;

  const uint8_t fccob[12] = {
    ERASE_PROGRAM_PARTITION,
    0, /* CSEC Key Size */
    0, /* SFE */
    1, /* FlexRam load disabled */
    0xf, /* EEPROM data set size */
    0, /* FlexNVM partition code (64K for Data) */
  };

  flash_cmd(fccob);

}

struct flash_bank_status {
  bool valid;
  uint32_t length;
  uint32_t epoch;
} flash_banks[2];

static struct flash_bank_status flash_load_bank(int bank) {

  uint32_t bank_start;

  const uint32_t BANK_SIZE = 32768;

  if (bank == 0) {
    bank_start = 0x10000000;
  } else if (bank == 1) {
    bank_start = 0x10000000 + BANK_SIZE;
  } else {
    return (struct flash_bank_status){ .valid = false };
  }

  uint32_t bank_epoch = *(uint32_t *)bank_start;
  uint32_t bank_length = *(uint32_t *)(bank_start + 4);

  if (bank_length > BANK_SIZE - 12) {
    return (struct flash_bank_status){ .valid = false };
  }

  /* Check CRC */
  struct crc32 crc;
  crc32_init(&crc);
  crc32_add_bytes(&crc, bank_length + 8, (uint8_t *)bank_start);
  uint32_t computed_crc = crc32_finish(&crc);
  uint32_t bank_crc = *(uint32_t *)(bank_start + 8 + bank_length);

  if (computed_crc != bank_crc) {
    return (struct flash_bank_status){ .valid = false };
  }

  return (struct flash_bank_status){
    .valid = true,
    .epoch = bank_epoch,
    .length = bank_length,
  };

}


void flash_init(void) {
  if (!flash_is_provisioned()) {
    flash_pgmpart();
    system_reset(); // doesn't work, why not
    while (true);
  }

  flash_banks[0] = flash_load_bank(0);
  flash_banks[1] = flash_load_bank(1);


}

/* Determine which flash bank holds the latest valid epoch, 0 or 1.
 * Returns -1 if neither is valid .
 */
static int find_primary_flash_bank(void) {
  if (!flash_banks[0].valid && !flash_banks[1].valid) {
    /* Neither bank has a valid flash */
    return -1;
  } else if (flash_banks[0].valid && !flash_banks[1].valid) {
    /* Only bank1 is valid */
    return 0;
  } else if (!flash_banks[0].valid && flash_banks[1].valid) {
    /* Only bank2 is valid */
    return 1;
  } else if (flash_banks[0].epoch > flash_banks[1].epoch) {
    /* Both banks are valid, bank1 is the higher epoch */
    return 0;
  } else {
    /* Both banks are valid and bank2 must be higher */
    return 1;
  }
}

struct flash_writer {
  uint8_t phrase_buffer[8];
  size_t phrase_buffer_len;
  struct crc32 crc;

  uint32_t flash_address;
};

static bool flash_cmd_program_phrase(uint32_t address, uint8_t data[8]) {
  const uint32_t FLASH_CMD_PROGRAM_PHRASE = 0x7;
  return flash_cmd_addr(
      FLASH_CMD_PROGRAM_PHRASE,
      address,
      data);
}

static bool flash_writer_write(const uint8_t *ptr, unsigned len, void *user) {
  struct flash_writer *writer = (struct flash_writer *)user;

  while (len > 0) {
    size_t phrase_buffer_remaining = sizeof(writer->phrase_buffer) - writer->phrase_buffer_len;
    size_t amt = len > phrase_buffer_remaining ? phrase_buffer_remaining : len;
    memcpy(writer->phrase_buffer + writer->phrase_buffer_len, ptr, amt);
    crc32_add_bytes(&writer->crc, amt, ptr);

    len -= amt;
    ptr += amt;

    phrase_buffer_remaining -= amt;

    if (phrase_buffer_remaining == 0) {
      if (!flash_cmd_program_phrase(writer->flash_address, writer->phrase_buffer)) {
        return false;
      }
      writer->phrase_buffer_len = 0;
      writer->flash_address += 8;
    }
  }

  return true;
}

static bool flash_writer_flush(struct flash_writer *writer) {
  if (writer->phrase_buffer_len > 0) {
    return flash_cmd_program_phrase(writer->flash_address, writer->phrase_buffer);
  } else {
    return true;
  }
}

bool platform_save_config(const struct viaems_console_Configuration *config) {

  uint32_t new_epoch;
  int new_bank;

  switch (find_primary_flash_bank()) {
    case -1: 
      new_bank = 0;
      new_epoch = 0;
      break;
    case 0:
      new_bank = 1;
      new_epoch = flash_banks[0].epoch + 1;
      break;
    case 1:
      new_bank = 0;
      new_epoch = flash_banks[1].epoch + 1;
      break;
  }

  /* Erase the "bank". We're really using two halves of one bank so we do it sector by
   * sector. In MCXE246/S32K146, sectors are 2KB in the data flash.
   * 
   * Flash addresses are offset from 0, and bit 23 chooses data vs flash */
  uint32_t address = 0x00800000;
  if (new_bank == 1) {
    address += 32768;
  }

  const uint32_t FLASH_COMMAND_ERASE_SECTOR = 0x9;
  for (int sector = 0; sector < 16; sector++) {
    bool succeeded = flash_cmd_addr(
                         FLASH_COMMAND_ERASE_SECTOR,
                         address + (sector * 2048), 
                         (uint8_t[8]){ 0 }
                         );
    if (!succeeded) {
      return false;
    }
  }

  uint32_t new_length = pb_sizeof_viaems_console_Configuration(config);

  struct flash_writer writer = { 
    .flash_address = address
  };

  crc32_init(&writer.crc);

  uint8_t header[8];
  memcpy(header, &new_epoch, 4);
  memcpy(header + 4, &new_length, 4);
  if (!flash_writer_write(header, 8, &writer)) {
    return false;
  }

  if (!pb_encode_viaems_console_Configuration(config, flash_writer_write, &writer)) {
    return false;
  }

  uint32_t crc = crc32_finish(&writer.crc);
  if (!flash_writer_write((uint8_t *)&crc, sizeof(crc), &writer)) {
    return false;
  }

  if (!flash_writer_flush(&writer)) {
    return false;
  }

  return true;

}

