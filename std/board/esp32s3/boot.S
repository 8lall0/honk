// The processor's own timer: interrupt 6, level 1.
    .section .text.ticks, "ax", @progbits
    .balign 4
    .globl cycles
cycles:                     // () u32
    rsr.ccount a2
    ret
    .balign 4
    .globl alarm
alarm:                      // (at u32): the next interrupt, and this one done
    wsr.ccompare0 a2
    rsync
    ret
    .balign 4
    .globl alarm_on
alarm_on:
    movi a2, 64             // 1 << 6
    wsr.intenable a2
    rsync
    ret

    .section .text.hold, "ax", @progbits
    .p2align 2
    .globl hold
hold:                       // () u32: what release takes
    rsil a2, 3
    ret.n
    .p2align 2
    .globl release
release:
    wsr.ps a2
    rsync
    ret.n

// A colour light (WS2812): (its pin's set register, bit, 24 bits).
// At 160 MHz: a bit is 1.25 us, high for 0.35 (0) or 0.8 (1) of them.
    .section .text.light, "ax", @progbits
    .balign 4
    .globl light
light:
    rsil a11, 15
    slli a4, a4, 8
    movi a5, 24
1:  movi a7, 56
    bgez a4, 2f
    movi a7, 128
2:  movi a9, 200
    rsr.ccount a6
    s32i a3, a2, 0
    memw
3:  rsr.ccount a8
    sub a8, a8, a6
    bltu a8, a7, 3b
    s32i a3, a2, 4
    memw
4:  rsr.ccount a8
    sub a8, a8, a6
    bltu a8, a9, 4b
    slli a4, a4, 1
    addi a5, a5, -1
    bnez a5, 1b
    wsr.ps a11
    rsync
    ret
