#!/bin/sh
# flash.sh FILE: puts a program (its bytes, as honk run makes them) on a WeAct
# STM32H743 over its USB cable, with dfu-util (Linux). One that runs a
# program with this board's usb.hk restarts by itself; any other must be
# started with its BOOT0 button held (hold it, press and release NRST).
set -eu
[ -f "$1" ]
command -v dfu-util >/dev/null || { echo "flash.sh: dfu-util is needed (a package of that name)" >&2; exit 1; }
loader() { lsusb -d 0483:df11 >/dev/null 2>&1; }
if ! loader; then
    port=$(ls /dev/serial/by-id/*Honk_on_a_WeAct* 2>/dev/null | head -n 1)
    if [ -z "$port" ]; then
        echo "flash.sh: no board found: hold BOOT0, press and release NRST" >&2
        exit 1
    fi
    stty -F "$port" 1200 2>/dev/null || true
fi
n=0
until loader; do
    n=$((n + 1))
    if [ $n -gt 50 ]; then
        echo "flash.sh: the board did not restart: hold BOOT0, press and release NRST" >&2
        exit 1
    fi
    sleep 0.2
done
sleep 1 # (udev gives it its group)
out=$(dfu-util -a 0 -s 0x08000000:leave -D "$1" 2>&1) || true # (it goes before dfu-util says goodbye)
case $out in
*"File downloaded successfully"*) ;;
*) echo "$out" >&2; exit 1 ;;
esac
