; The ATmega2560's 57 vectors.
.section .vectors,"ax",@progbits
    jmp _start
.rept 19
    jmp unexpected
.endr
    jmp overflow        ; TIMER1_OVF
.rept 36
    jmp unexpected
.endr
