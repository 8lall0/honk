/* STM32H743VI: the program in its 2 MB of flash (boot.S first, then the vector
   table), 512 KB of RAM; _start copies .data there. */
ENTRY(_start)
SECTIONS {
  . = 0x08000000;
  .text : { KEEP(*(.text.reset)) KEEP(*(.text.vectors)) KEEP(*(.text.boot)) *(.text*) *(.rodata*) . = ALIGN(32); }
  /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) }
  __data_load = .;
  . = 0x24000000;
  .data : AT(__data_load) { __data_start = .; *(.data*) . = ALIGN(4); __data_end = .; }
  .bss (NOLOAD) : { __bss_start = .; *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; }
  __heap_start = __bss_end;
  __stack_top = 0x24080000;
  PROVIDE(__main_stack = 32768); /* (honk build says what main needs, when it can tell) */
  __heap_end = __stack_top - __main_stack;
}
ASSERT(__data_load + (__data_end - __data_start) <= 0x08200000, "the program is larger than the chip's flash")
ASSERT(__heap_start + 4096 <= __heap_end, "the program's variables and main's stack are larger than the chip's RAM")
