/* ATmega2560: the 128 KB of flash that function addresses reach; 8 KB of RAM
   (RAM is at 0x800000 for the linker), the stack at its end.
   What lpm reads is in the first 64 KB. */
ENTRY(_start)
MEMORY {
    flash (rx) : ORIGIN = 0, LENGTH = 128K
    ram (rw) : ORIGIN = 0x800200, LENGTH = 8192
}
SECTIONS {
    .vectors : { KEEP(*(.vectors)) . = ALIGN(16); } > flash
    __data_load = LOADADDR(.data);
    .data : { __data_start = .; *(.rodata .rodata.* .data .data.*) . = ALIGN(2); __data_end = .; } > ram AT> flash
    .text : { *(.text .text.*) . = ALIGN(16); } > flash
    .bss (NOLOAD) : { *(.bss .bss.* COMMON) __bss_end = .; } > ram
    __heap_start = .;
    __stack_top = 0x8021FF;
    __heap_end = 0x802200 - 2048;
    ASSERT(__heap_start + 128 <= __heap_end, "the program's data does not fit the chip's memory")
    /DISCARD/ : { *(.ARM.*) *(.comment) *(.note*) }
}
