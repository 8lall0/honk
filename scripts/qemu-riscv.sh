#!/bin/sh
# qemu-riscv.sh image [args...]: runs a freestanding Honk image (built for
# examples/bare_riscv/board) on QEMU's 32-bit RISC-V virt machine; the
# program's output is the UART's, its exit code the test device's. For honk run:
#   HONK_PLATFORM=examples/bare_riscv/board HONK_PLATFORM_ARCH=riscv32 HONK_EXEC=scripts/qemu-riscv.sh ./honk run dir
exec qemu-system-riscv32 -M virt -m 256M -nographic -bios none \
    -monitor none -serial stdio -kernel "$1"
