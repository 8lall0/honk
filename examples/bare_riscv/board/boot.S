// The machine timer's interrupt let through (mie.MTIE).
    .section .text.timer_on, "ax", @progbits
    .globl timer_on
timer_on:
    li t0, 128
    csrs mie, t0
    ret

// The core asleep until an interrupt.
    .section .text.wait_irq, "ax", @progbits
    .globl wait_irq
wait_irq:
    wfi
    ret
