CC=arm-none-eabi-gcc
AS=arm-none-eabi-as
AR=arm-none-eabi-ar
LD=arm-none-eabi-ld
OBJCOPY=arm-none-eabi-objcopy
SPI_ADC?=TLV2553

CMSIS=contrib/CMSIS_5/
CMSISDEV=contrib/cmsis_device_mcxe31b/

VPATH=src/platforms/${PLATFORM}


OBJS+= mcxe31b.o \
       mcxe31b_startup.o

OBJS+= libssp.a libssp_nonshared.a

CFLAGS=  -ffunction-sections -fdata-sections -O2 -g3
CFLAGS+= -mfloat-abi=hard -mfpu=fpv5-sp-d16 -mthumb -mcpu=cortex-m7
CFLAGS+= -DTICKRATE=4000000 -DSPI_${SPI_ADC}

CFLAGS+= -I${CMSIS}/CMSIS/Core/Include
CFLAGS+= -DCPU_MCXE31BMLL -I${CMSISDEV}/ -I${CMSISDEV}/periph1/
CFLAGS+= -Isrc/platforms/mcxe31b

LDFLAGS+= -lc -lnosys -nostartfiles -L ${OBJDIR} -Wl,--gc-sections
LDFLAGS+= -T src/platforms/mcxe31b/mcxe31b_flash.ld

${OBJDIR}/libssp.a:
	${AR} rcs ${OBJDIR}/libssp.a

${OBJDIR}/libssp_nonshared.a:
	${AR} rcs ${OBJDIR}/libssp_nonshared.a
