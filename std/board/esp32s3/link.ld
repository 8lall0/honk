/* ESP32-S3: the ROM reads the program from the flash into RAM, all of it.
   The same 288 KB have two addresses, 0x40378000 to run code and 0x3FC88000
   for data; what is behind them is the ROM's. */
ENTRY(_start)
PHDRS { code PT_LOAD; data PT_LOAD; }
SECTIONS {
  .text 0x40378000 : { KEEP(*(.text.vectors)) *(.literal .literal.* .text .text.*) . = ALIGN(16); __code_end = .; } :code
  .data (__code_end - 0x6F0000) : { __data_start = .; *(.rodata*) *(.data*) *(.sdata*) . = ALIGN(16); __data_end = .; } :data
  .bss (NOLOAD) : ALIGN(16) { __bss_start = .; *(.sbss*) *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; } :data
  /DISCARD/ : { *(.eh_frame*) *(.xt.prop*) *(.xt.lit*) *(.xtensa.info) }
  __heap_start = __bss_end;
  __heap_end = 0x3FCCC000;
  __stack_top = 0x3FCD0000;
  __goroutine_stack = 8192;
}
ASSERT(__bss_end < 0x3FCC0000, "the program is larger than the chip's RAM")
