/* ESP32-S3: the program stays in the flash, which the chip shows from
   0x42000000 on to run code and from 0x3C000000 on for data: boot.S lets a
   byte of the flash have its own distance from both. The ROM copies only
   .boot and .data to RAM. The same 288 KB of it have two addresses,
   0x40378000 to run code and 0x3FC88000 for data; what is behind them is
   the ROM's. The colour light's bits cannot wait for the flash: RAM too.
   In the file: a head (24 bytes), .boot and .data with 8 bytes
   before each, a sum (up to 16), .text, .rodata. */
ENTRY(boot)
PHDRS { boot PT_LOAD; data PT_LOAD; code PT_LOAD; fixed PT_LOAD; }
SECTIONS {
  .boot 0x40378000 : { KEEP(*(.ram.literal .ram)) *(.text.light) . = ALIGN(16); __boot_end = .; } :boot
  .data (__boot_end - 0x6F0000) : { __data_start = .; *(.data*) *(.sdata*) . = ALIGN(16); __data_end = .; } :data
  .bss (NOLOAD) : ALIGN(16) { __bss_start = .; *(.sbss*) *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; } :data
  .text (0x42000000 + ALIGN(56 + SIZEOF(.boot) + SIZEOF(.data), 1024)) : { KEEP(*(.text.vectors)) *(.literal .literal.* .text .text.*) . = ALIGN(16); __code_end = .; } :code
  .rodata (__code_end - 0x6000000) : { *(.rodata*) . = ALIGN(16); __rodata_end = .; } :fixed
  /DISCARD/ : { *(.eh_frame*) *(.xt.prop*) *(.xt.lit*) *(.xtensa.info) }
  __heap_start = __bss_end;
  __stack_top = 0x3FCD0000;
  PROVIDE(__main_stack = 16384); /* (honk build says what main needs, when it can tell) */
  __heap_end = __stack_top - __main_stack;
  __goroutine_stack = 8192;
}
ASSERT(__rodata_end < 0x3C400000, "the program is larger than 4 MB of flash")
ASSERT(__heap_start + 4096 <= __heap_end, "the program's variables and main's stack are larger than the chip's RAM")
