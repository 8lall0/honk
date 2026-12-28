#!/bin/sh
# qemu-microbit.sh image: runs a freestanding Honk image built for
# examples/bare_m0/board on QEMU's microbit (a Cortex-M0); the program's
# output is the UART's, its end a reset, so the exit code is always 0.
exec qemu-system-arm -M microbit -display none -no-reboot -monitor none -serial stdio -kernel "$1" </dev/null
