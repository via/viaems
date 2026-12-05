MEMORY
{
  boot    (r)   : ORIGIN = 0x10000000, LENGTH = 0x00000100

  pflash0    (rx)  : ORIGIN = 0x00400000, LENGTH = 1M
  pflash1    (rx)  : ORIGIN = 0x00500000, LENGTH = 1M
  pflash2    (rx)  : ORIGIN = 0x00600000, LENGTH = 1M
  pflash3    (rx)  : ORIGIN = 0x00700000, LENGTH = 1M
  dflash    (r)   : ORIGIN = 0x10000000, LENGTH = 128K
  sram0     (rwx) : ORIGIN = 0x20400000, LENGTH = 160K
  sram1     (rwx) : ORIGIN = 0x20428000, LENGTH = 160K

  itcm     (rx) : ORIGIN = 0x00000000, LENGTH = 32K
  dtcm     (rwx) : ORIGIN = 0x20000000, LENGTH = 64K

}

ENTRY(Reset_Handler)

SECTIONS {

  .boot : {
    KEEP(*(.bootheader))
    KEEP(*(.lc_xrdc_config))
		KEEP(*(.isr_vector))
  } >pflash0

	.text : {
		. = ALIGN(4);
    _stext = .;
		*(.text*)	/* Program code */
		*(.rodata*)	/* Program code */
		. = ALIGN(4);
    _etext = .;
	} >pflash0
  text_loadaddr = LOADADDR(.text);

	.data : {
		. = ALIGN(4);
		_sdata = .;
		*(.data*)	/* Read-write initialized data */
		*(.configdata*)
		. = ALIGN(4);
		_edata = .;
	} >sram0 AT >dflash
	_data_loadaddr = LOADADDR(.data);

	.bss : {
		*(.bss*)	/* Read-write zero initialized data */
		*(COMMON)
		. = ALIGN(4);
		_ebss = .;
	} >sram0

	/*
	 * The .eh_frame section appears to be used for C++ exception handling.
	 * You may need to fix this if you're using C++.
	 */
	/DISCARD/ : { *(.eh_frame) }

	. = ALIGN(4);
	end = .;
}

PROVIDE(_estack = ORIGIN(dtcm) + LENGTH(dtcm));
