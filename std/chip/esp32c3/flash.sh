#!/bin/sh
# flash.sh FILE: puts a program on an ESP32-C3 over its own USB , with Espressif's esptool (Linux).
set -eu
[ -f "$1" ]
tool=$(command -v esptool || command -v esptool.py) || { echo "flash.sh: esptool is needed (a package of that name)" >&2; exit 1; }
port=$(ls /dev/serial/by-id/*Espressif_USB_JTAG* 2>/dev/null | head -n 1)
if [ -z "$port" ]; then
    echo "flash.sh: no board found: plug it in with BOOT held" >&2
    exit 1
fi
out=$("$tool" --chip esp32c3 --port "$port" write-flash 0 "$1" 2>&1) || { echo "$out" >&2; exit 1; }
