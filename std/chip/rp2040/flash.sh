#!/bin/sh
# flash.sh FILE.uf2: puts a program on the Pico over its USB cable (Linux).
# One that runs a program with this board's usb.hk restarts by itself;
# any other must be plugged in with its BOOTSEL button held.
set -eu
[ -f "$1" ]
drive=/dev/disk/by-label/RPI-RP2
if [ ! -e $drive ]; then
    port=$(ls /dev/serial/by-id/*Honk_on_a_Pico* 2>/dev/null | head -n 1)
    if [ -z "$port" ]; then
        echo "flash.sh: no Pico found: plug it in with BOOTSEL held" >&2
        exit 1
    fi
    stty -F "$port" 1200 2>/dev/null || true
fi
n=0
while [ ! -e $drive ]; do
    n=$((n + 1))
    if [ $n -gt 50 ]; then
        echo "flash.sh: the Pico did not restart: plug it in with BOOTSEL held" >&2
        exit 1
    fi
    sleep 0.2
done
dir=$(lsblk -no MOUNTPOINT $drive)
if [ -z "$dir" ]; then
    udisksctl mount -b $drive >/dev/null 2>&1 || true # (the desktop may do it first)
    dir=$(lsblk -no MOUNTPOINT $drive)
fi
cp "$1" "$dir/"
sync
echo "$1 is on the Pico"
