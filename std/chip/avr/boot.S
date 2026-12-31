; The start of an Arduino's chip, after its vectors (the chip's boot.S): the
; watchdog off (bootloaders start programs through it), .data copied from flash.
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
    wdr
    out 0x34, r1        ; MCUSR: why it started
    ldi r16, 0x18
    sts 0x60, r16       ; WDTCSR: may be changed now
    sts 0x60, r1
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

; overflow counts timer 1's rounds, 262 ms each (now).
overflow:
    push r24
    in r24, 0x3f
    push r24
.irp i, 0,1,2,3
    lds r24, honk_rounds+\i
    subi r24, 0xff
    sts honk_rounds+\i, r24
    brne 1f
.endr
1:  pop r24
    out 0x3f, r24
    pop r24
    reti

.section .bss.honk_rounds,"aw",@nobits
.globl honk_rounds
honk_rounds: .skip 4
