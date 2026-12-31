; The start of an ATmega2560: its vectors, .data copied from flash.
.section .vectors,"ax",@progbits
    jmp _start
.rept 56
    jmp unexpected
.endr

.section .text.boot,"ax",@progbits
unexpected:
    cli
    rjmp unexpected
.globl _start
_start:
    cli
    clr r1
#ifdef __AVR_HAVE_EIJMP_EICALL__
    out 0x3c, r1        ; EIND, the high byte of indirect calls: a bootloader leaves its own
#endif
    ldi r28, lo8(__stack_top)
    ldi r29, hi8(__stack_top)
    out 0x3e, r29
    out 0x3d, r28
    ldi r26, lo8(__data_start)
    ldi r27, hi8(__data_start)
    ldi r30, lo8(__data_load)
    ldi r31, hi8(__data_load)
    ldi r24, lo8(__data_end)
    ldi r25, hi8(__data_end)
1:  cp r26, r24
    cpc r27, r25
    breq 2f
    lpm r0, Z+
    st X+, r0
    rjmp 1b
2:  ldi r24, lo8(__bss_end)
    ldi r25, hi8(__bss_end)
3:  cp r26, r24
    cpc r27, r25
    breq 4f
    st X+, r1
    rjmp 3b
4:  call honk_start
5:  rjmp 5b

