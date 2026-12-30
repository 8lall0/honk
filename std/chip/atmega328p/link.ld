/* ATmega328P: 32 KB of flash, the last 2 the bootloader's; 2 KB of RAM
   (RAM is at 0x800000 for the linker), the stack at its end.
   What lpm reads is in the first 64 KB. */
ENTRY(_start)
MEMORY {
    flash (rx) : ORIGIN = 0, LENGTH = 30K
    ram (rw) : ORIGIN = 0x800100, LENGTH = 2048
}
SECTIONS {
    .vectors : { KEEP(*(.vectors)) . = ALIGN(16); } > flash
    __data_load = LOADADDR(.data);
    .data : { __data_start = .; *(.rodata .rodata.* .data .data.*) . = ALIGN(2); __data_end = .; } > ram AT> flash
    .text : { *(.text .text.*) . = ALIGN(16); } > flash
    .bss (NOLOAD) : { *(.bss .bss.* COMMON) __bss_end = .; } > ram
    __heap_start = .;
    __stack_top = 0x8008FF;
    __heap_end = 0x800900 - 768;
    ASSERT(__heap_start + 128 <= __heap_end, "the program's data does not fit the chip's memory")
    /DISCARD/ : { *(.ARM.*) *(.comment) *(.note*) }
}
