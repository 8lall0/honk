; The ATmega32U4's 43 vectors, and USB's interrupts.
.section .vectors,"ax",@progbits
    jmp _start
.rept 9
    jmp unexpected
.endr
    jmp usb             ; USB_GEN
    jmp usb             ; USB_COM
.rept 8
    jmp unexpected
.endr
    jmp overflow        ; TIMER1_OVF
.rept 22
    jmp unexpected
.endr

.section .text.boot,"ax",@progbits
; usb runs usb.hk's code for USB's interrupts, with what C calls may change
; put aside.
usb:
    push r0
    in r0, 0x3f
    push r0
    push r1
    clr r1
.irp r, 18,19,20,21,22,23,24,25,26,27,30,31
    push r\r
.endr
    call leonardo_usb
.irp r, 31,30,27,26,25,24,23,22,21,20,19,18
    pop r\r
.endr
    pop r1
    pop r0
    out 0x3f, r0
    pop r0
    reti

.section .bss.leonardo,"aw",@nobits
.globl leonardo_state
leonardo_state: .skip 160

.section .data.leonardo,"aw",@progbits
.globl leonardo_usb_texts
leonardo_usb_texts:
    ; the device: Arduino's Leonardo, class 2 (a serial port)
    .byte 18, 1, 0, 2, 2, 0, 0, 64, 0x41, 0x23, 0x36, 0x80, 0, 1, 1, 2, 0, 1
    .byte 9, 2, 67, 0, 2, 1, 0, 0x80, 250
    ; the port's control, then its bytes
    .byte 9, 4, 0, 0, 1, 2, 2, 0, 0
    .byte 5, 0x24, 0, 0x10, 1, 5, 0x24, 1, 0, 1, 4, 0x24, 2, 2, 5, 0x24, 6, 0, 1
    .byte 7, 5, 0x81, 3, 16, 0, 64
    .byte 9, 4, 1, 0, 2, 10, 0, 0, 0
    .byte 7, 5, 2, 2, 64, 0, 0, 7, 5, 0x83, 2, 64, 0, 0
    ; the names: English, who made it, what it is
    .byte 4, 3, 9, 4
    .byte 10, 3, 'H', 0, 'o', 0, 'n', 0, 'k', 0
    .byte 38, 3, 'H', 0, 'o', 0, 'n', 0, 'k', 0, ' ', 0, 'o', 0, 'n', 0, ' ', 0, 'a', 0, ' ', 0
    .byte 'L', 0, 'e', 0, 'o', 0, 'n', 0, 'a', 0, 'r', 0, 'd', 0, 'o', 0
