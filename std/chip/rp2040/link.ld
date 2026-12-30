/* Raspberry Pi Pico (RP2040): the program in its 2 MB of flash (boot.S
   first, then the vector table), 264 KB of RAM; _start copies .data there. */
ENTRY(_start)
SECTIONS {
  . = 0x10000000;
  .boot2 : { __boot2 = .; KEEP(*(.boot2)) . = __boot2 + 0x100; }
  .text : { KEEP(*(.text.vectors)) KEEP(*(.text.boot)) *(.text*) *(.rodata*) . = ALIGN(4); }
  /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) }
  __data_load = .;
  . = 0x20000000;
  .data : AT(__data_load) { __data_start = .; *(.data*) . = ALIGN(4); __data_end = .; }
  .bss (NOLOAD) : { __bss_start = .; *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; }
  __heap_start = __bss_end;
  __stack_top = 0x20042000;
  PROVIDE(__main_stack = 24576); /* (honk build says what main needs, when it can tell) */
  __heap_end = __stack_top - __main_stack;
}
ASSERT(__data_load + (__data_end - __data_start) <= 0x10200000, "the program is larger than the Pico's flash")
ASSERT(__heap_start + 4096 <= __heap_end, "the program's variables and main's stack are larger than the chip's RAM")
