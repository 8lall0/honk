/* QEMU's microbit (nRF51, Cortex-M0): 256 KB of flash from 0, 16 KB of RAM
   from 0x20000000. The vector table comes first (the processor reads the
   stack and _start there); .data is kept in flash, _start copies it. */
ENTRY(_start)
SECTIONS {
  . = 0;
  .text : { KEEP(*(.text.vectors)) KEEP(*(.text.boot)) *(.text*) *(.rodata*) . = ALIGN(4); }
  /DISCARD/ : { *(.ARM.exidx*) *(.ARM.extab*) }
  __data_load = .;
  . = 0x20000000;
  .data : AT(__data_load) { __data_start = .; *(.data*) . = ALIGN(4); __data_end = .; }
  .bss (NOLOAD) : { __bss_start = .; *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; }
  __heap_start = __bss_end;
  __heap_end = 0x20002000;
  __stack_top = 0x20004000;
  ASSERT(__data_load + SIZEOF(.data) <= 0x40000, "the program does not fit the 256 KB of flash")
}
