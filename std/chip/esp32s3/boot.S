// Where the ROM starts us, in RAM: the flash's page i (64 KB) becomes page i
// of the addresses that run code and of those for data (link.ld), then the
// program's own start. The ROM's functions change the registers' window.
    .section .ram, "ax", @progbits
    .literal_position
    .balign 4
    .globl boot
boot:
    entry a1, 32
    movi a2, 0x4000186c     // Cache_Disable_ICache
    callx8 a2
    movi a2, 0x40001884     // Cache_Disable_DCache
    callx8 a2
    movi a2, 0x600C5000     // the table of pages
    movi a3, 0
    movi a4, 512
1:  s32i a3, a2, 0
    addi a2, a2, 4
    addi a3, a3, 1
    bne a3, a4, 1b
    memw
    movi a2, 0x600C4000     // both cores' ways to the caches: not shut
    movi a4, -4
    l32i a3, a2, 0x04
    and a3, a3, a4
    s32i a3, a2, 0x04
    l32i a3, a2, 0x64
    and a3, a3, a4
    s32i a3, a2, 0x64
    memw
    movi a10, 0x8000        // the code's cache, which the ROM does not set up:
    movi a11, 8             // 32 KB (the RAM up to 0x40378000), 8 ways, lines of 32
    movi a12, 32
    movi a2, 0x40001a1c     // rom_config_instruction_cache_mode
    callx8 a2
    movi a10, 0
    movi a2, 0x40001878     // Cache_Enable_ICache
    callx8 a2
    movi a10, 0
    movi a2, 0x40001890     // Cache_Enable_DCache
    callx8 a2
    isync
    movi a2, _start
    jx a2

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
