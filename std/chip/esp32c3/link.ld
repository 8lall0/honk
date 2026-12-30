/* ESP32-C3 (revision 3 or later) started without a boot program: its ROM
   finds the two words below at the start of the flash, maps the flash at
   0x42000000 (code) and 0x3C000000 (data), and jumps to its byte 8. RAM: 304
   of the 400 KB, the rest is the cache's and the ROM's; it has a second
   address, 0x40380000, to run code (.ram). */
ENTRY(_start)
PHDRS { code PT_LOAD; data PT_LOAD; run PT_LOAD; ram PT_LOAD; }
SECTIONS {
  .head 0x42000000 : AT(0) { LONG(0xaedb041d) LONG(0xaedb041d) KEEP(*(.text.reset)) } :code
  .text 0x42000100 : AT(0x100) { KEEP(*(.text.vectors)) KEEP(*(.text.boot)) *(.text*) . = ALIGN(16); } :code
  __code_end = .;
  .rodata (0x3C000000 + (__code_end - 0x42000000)) : AT(__code_end - 0x42000000) { *(.rodata*) *(.srodata*) . = ALIGN(16); __rodata_end = .; } :data
  __data_load = __rodata_end;
  .ram 0x40380000 : AT(__rodata_end - 0x3C000000) { *(.ram) . = ALIGN(16); __run_end = .; } :run
  __data_start = 0x3FC80000;
  .data (__run_end - 0x700000) : AT(__rodata_end - 0x3C000000 + SIZEOF(.ram)) { *(.data*) __global_pointer$ = . + 0x800; *(.sdata*) . = ALIGN(4); __data_end = .; } :ram
  .bss (NOLOAD) : ALIGN(16) { __bss_start = .; *(.sbss*) *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; } :ram
  /DISCARD/ : { *(.eh_frame*) }
  __heap_start = __bss_end;
  __stack_top = 0x3FCD0000;
  PROVIDE(__main_stack = 16384); /* (honk build says what main needs, when it can tell) */
  __heap_end = __stack_top - __main_stack;
  __goroutine_stack = 8192;
}
ASSERT(LOADADDR(.data) + SIZEOF(.data) <= 0x400000, "the program is larger than 4 MB of flash")
ASSERT(__heap_start + 4096 <= __heap_end, "the program's variables and main's stack are larger than the chip's RAM")
