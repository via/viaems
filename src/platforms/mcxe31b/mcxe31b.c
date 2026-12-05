#include <stdbool.h>

#include "MCXE31B.h"
#include "platform.h"
#include "rtt.h"


uint64_t cycles_to_ns(uint64_t cycles) {
  return cycles * 1000 / 24;
}

uint64_t cycle_count() {
  return DWT->CYCCNT;
}

uint32_t platform_adc_samplerate(void) {
  return 5000;
}

uint32_t platform_knock_samplerate(void) {
  return 5000;
}

timeval_t current_time(void) {
  return 0;
}

static void setup_dwt() {
  CoreDebug->DEMCR |= CoreDebug_DEMCR_TRCENA_Msk;
  DWT->CTRL |= DWT_CTRL_CYCCNTENA_Msk;
  DWT->CYCCNT = 0;
}

int __attribute__((externally_visible))
_write(int fd, const char *buf, size_t count) {
  (void)fd;
  if (rtt_write(buf, count)) {
    return count;
  } else {
    return 0;
  }
}

extern uint32_t _data_loadaddr, _sdata, _edata, _ebss;
int mcxe31b_startup(void) {

  volatile uint32_t *src, *dest;
  for (src = &_data_loadaddr, dest = &_sdata; dest < &_edata; src++, dest++) {
    *dest = *src;
  }

  while (dest < &_ebss) {
    *dest++ = 0;
  }

  SCB->CPACR |=
    ((3UL << (10 * 2)) | (3UL << (11 * 2))); /* set CP10 and CP11 Full Access */
  SCB->CCR |= SCB_CCR_STKALIGN_Msk;

  // MCSR54 gpio pad on and 1
  SIUL2->MSCR[54] |= SIUL2_MSCR_OBE_MASK;

  SCB_EnableICache();

  setup_dwt();
  while (true) {
    int start_benchmarks(void);
    start_benchmarks();
  }

}
