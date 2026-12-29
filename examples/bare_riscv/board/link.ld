/* QEMU's 32-bit RISC-V virt machine, 256 MB: RAM from 0x80000000, where
   -bios none starts the program. The stack grows down from the end towards
   the heap; a function checks that it does not reach __heap_end. */
ENTRY(_start)
SECTIONS {
  . = 0x80000000;
  .text : { KEEP(*(.text.boot)) KEEP(*(.text.vectors)) *(.text*) }
  .rodata : ALIGN(16) { *(.rodata*) *(.srodata*) }
  .data : ALIGN(16) { __data_start = .; *(.data*) __global_pointer$ = . + 0x800; *(.sdata*) . = ALIGN(4); __data_end = .; }
  __data_load = LOADADDR(.data); /* in place already: _start copies nothing */
  .bss : ALIGN(16) { __bss_start = .; *(.sbss*) *(.bss*) *(COMMON) . = ALIGN(16); __bss_end = .; }
  /DISCARD/ : { *(.eh_frame*) }
  __heap_start = ALIGN(0x1000);
  __heap_end = 0x8F000000;
  __stack_top = 0x90000000;
  __goroutine_stack = 0x40000; /* 256 KB; a chip's board: 8 KB */
}
