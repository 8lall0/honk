// Where the ROM jumps, 8 bytes into the flash (link.ld).
    .section .text.reset, "ax", @progbits
    lui t0, %hi(_start)
    jr t0, %lo(_start)

// Interrupts go to the runtime's handler: this processor knows only a table
// with a jump for each of its 31 (0: an exception). It counts its cycles in
// registers of its own (0x7e0 what, 0x7e1 on, 0x7e2 the count).
    .section .text.vectors_on, "ax", @progbits
    .globl vectors_on
vectors_on:
    la t0, table
    ori t0, t0, 1
    csrw mtvec, t0
    csrwi 0x7e0, 1
    csrwi 0x7e1, 1
    ret
    .globl cycles
cycles:                     // () u32
    csrr a0, 0x7e2
    ret

    .section .text.table, "ax", @progbits
    .balign 256
    .option push
    .option norvc
    .option norelax
table:
    .rept 32
    j honk_vectors
    .endr
    .option pop

    .section .text.hold, "ax", @progbits
    .globl hold
hold:                       // () u32: what release takes
    csrrci a0, mstatus, 8
    ret
    .globl release
release:
    andi a0, a0, 8
    csrs mstatus, a0
    ret

// A colour light (WS2812): (its pin's set register, bit, 24 bits). At 160 MHz:
// a bit is 1.25 us, high for 0.35 (0) or 0.8 (1) of them. In RAM (link.ld): it
// cannot wait for the flash.
    .section .ram, "ax", @progbits
    .globl light
light:
    csrrci t6, mstatus, 8
    slli a2, a2, 8
    li a3, 24
1:  li a4, 56
    bgez a2, 2f
    li a4, 128
2:  li a7, 200
    csrr a5, 0x7e2
    sw a1, 0(a0)
3:  csrr a6, 0x7e2
    sub a6, a6, a5
    bltu a6, a4, 3b
    sw a1, 4(a0)
4:  csrr a6, 0x7e2
    sub a6, a6, a5
    bltu a6, a7, 4b
    slli a2, a2, 1
    addi a3, a3, -1
    bnez a3, 1b
    andi t6, t6, 8
    csrs mstatus, t6
    ret
