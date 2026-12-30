; The ATmega328P's 26 vectors.
.section .vectors,"ax",@progbits
    jmp _start
.rept 12
    jmp unexpected
.endr
    jmp overflow        ; TIMER1_OVF
.rept 12
    jmp unexpected
.endr
