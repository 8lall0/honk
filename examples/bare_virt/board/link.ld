/* QEMU's aarch64 virt machine, 256 MB: RAM from 0x40000000; -kernel loads
   the image at 0x40080000. _start (.text.boot) comes first; it zeroes .bss
   (16-aligned: with the MMU off, unaligned accesses fault) and sets the
   stack at __stack_top: it grows down from 0x48000000, where the heap
   (board.hk) begins. */
ENTRY(_start)
SECTIONS {
  . = 0x40080000;
  .text : { KEEP(*(.text.boot)) *(.text*) }
  .rodata : ALIGN(16) { *(.rodata*) }
  .data : ALIGN(16) { *(.data*) }
  .bss : ALIGN(16) { __bss_start = .; *(.bss*) *(COMMON); . = ALIGN(16); __bss_end = .; }
  __stack_top = 0x48000000;
}
