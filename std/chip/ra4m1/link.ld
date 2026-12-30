/* RA4M1: the program in the flash after Arduino's loader (the vector table
   first), 32 KB of RAM; _start copies .data there. 8 KB are main's stack. */
ENTRY(_start)
PHDRS { code PT_LOAD; ram PT_LOAD; }
SECTIONS {
  . = 0x4000;
  .text : { KEEP(*(.text.vectors)) KEEP(*(.text.boot)) *(.text*) *(.rodata*) . = ALIGN(32); } :code
  /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) }
  __data_load = .;
  . = 0x20000000;
  .data : AT(__data_load) { __data_start = .; *(.data*) . = ALIGN(4); __data_end = .; } :ram
  .bss (NOLOAD) : { __bss_start = .; *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; } :ram
  __heap_start = __bss_end;
  __heap_end = 0x20006000;
  __stack_top = 0x20008000;
}
ASSERT(__bss_end < 0x20005000, "the program's variables are larger than the chip's RAM")
ASSERT(__data_load + (__data_end - __data_start) <= 0x40000, "the program is larger than the chip's flash")
