#!/bin/sh
# qemu-virt.sh image [args...]: runs a freestanding Honk image (built for
# examples/bare_virt/board) on QEMU's aarch64 virt machine; the program's
# output is the UART's, its exit code the semihosting exit's. For honk run:
#   HONK_PLATFORM=examples/bare_virt/board HONK_EXEC=scripts/qemu-virt.sh ./honk run dir
exec qemu-system-aarch64 -M virt -cpu cortex-a53 -m 256M -nographic -semihosting \
    -monitor none -serial stdio -kernel "$1"
