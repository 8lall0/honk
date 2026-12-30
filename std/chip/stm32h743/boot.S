// The first words of the flash: the chip starts at reset. After usb.hk's
// restart it goes on to the loader ST put in the chip, else to the program.
    .syntax unified
    .cpu cortex-m0plus
    .section .text.reset, "ax", %progbits
    .word __stack_top
    .word reset
    .thumb_func
reset:
    ldr r3, =0x58004050     // the note, a word that outlives a reset
    ldr r2, =0x484F4E4B     // (HONK)
    ldr r0, [r3]
    cmp r0, r2
    bne 1f
    ldr r1, =0x58024800     // PWR_CR1, DBP: it can be changed
    ldr r0, [r1]
    movs r2, #1
    lsls r2, r2, #8
    orrs r0, r2
    str r0, [r1]
    movs r0, #0
    str r0, [r3]
    ldr r0, [r3]
    ldr r3, =0x1FF09800     // the loader: its stack, its start
    ldr r0, [r3]
    ldr r1, [r3, #4]
    mov sp, r0
    bx r1
1:  ldr r0, =_start
    bx r0
    .ltorg
