/* RA4M1: the program in the flash after Arduino's loader (the vector table
   first), 32 KB of RAM; _start copies .data there. */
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
  __stack_top = 0x20008000;
  PROVIDE(__main_stack = 8192); /* (honk build says what main needs, when it can tell) */
  __heap_end = __stack_top - __main_stack;
}
ASSERT(__data_load + (__data_end - __data_start) <= 0x40000, "the program is larger than the chip's flash")
ASSERT(__heap_start + 4096 <= __heap_end, "the program's variables and main's stack are larger than the chip's RAM")
