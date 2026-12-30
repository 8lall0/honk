// The first 256 bytes of a Pico's flash: the chip copies them to RAM, checks
// their CRC (honk build writes it) and runs them. They make the flash
// readable as memory, in the one way every flash chip knows (command 03,
// one bit at a time), then start the program behind them.
    .syntax unified
    .cpu cortex-m0plus
    .section .boot2, "ax", %progbits
    .thumb_func
    .globl boot2
boot2:
    ldr r3, =0x18000000     // the flash interface (SSI)
    movs r0, #0
    str r0, [r3, #0x08]     // SSIENR: off, to change it
    movs r0, #4
    str r0, [r3, #0x14]     // BAUDR: a quarter of the clock
    ldr r0, =0x001F0300     // CTRLR0: 32 bits at a time, a command then data
    str r0, [r3]
    movs r0, #0
    str r0, [r3, #0x04]     // CTRLR1: one word
    ldr r0, =0x03000218     // command 03, 8 bits, and a 24-bit address
    movs r1, #0xF4
    str r0, [r3, r1]        // SPI_CTRLR0
    movs r0, #1
    str r0, [r3, #0x08]     // SSIENR: on
    ldr r0, =honk_vectors   // its first two words: the stack, _start
    ldr r1, [r0]
    ldr r0, [r0, #4]
    mov sp, r1
    bx r0
    .ltorg

// bootsel restarts the chip as if BOOTSEL were held (the ROM's function
// "UB"): it shows up as a drive that takes the next program.
    .section .text.bootsel, "ax", %progbits
    .thumb_func
    .globl bootsel
bootsel:
    movs r3, #0x14
    ldrh r0, [r3]           // the ROM's table of functions
    ldrh r2, [r3, #4]       // and its function to search it
    ldr r1, =0x4255         // 'U' 'B'
    blx r2
    mov r3, r0
    movs r0, #0             // no light, and both the drive and picotool
    movs r1, #0
    bx r3
    .ltorg
