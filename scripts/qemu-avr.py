#!/usr/bin/env python3
"""qemu-avr.py image [machine]: runs a freestanding Honk image built for
examples/bare_avr/board on QEMU's Arduino Mega (mega2560; "mega", the older
ATmega1280, whose return addresses have 2 bytes as the smaller chips'); the program's output is the
UART's, its exit code what comes after a byte 4 there (124 after 30 s)."""
import os, subprocess, sys, tempfile, threading

with tempfile.TemporaryDirectory(dir=os.environ.get("TMPDIR", "/var/tmp")) as tmp:
    flat = os.path.join(tmp, "flash.bin")
    subprocess.run(["llvm-objcopy", "-O", "binary", sys.argv[1], flat], check=True)
    q = subprocess.Popen(["qemu-system-avr", "-M", sys.argv[2] if len(sys.argv) > 2 else "mega2560", "-display", "none", "-monitor", "none", "-serial", "stdio", "-bios", flat],
                         stdin=subprocess.DEVNULL, stdout=subprocess.PIPE)
    late = threading.Timer(30, q.kill)
    late.start()
    code = 124
    while b := q.stdout.read(1):
        if b == b"\x04":
            code = q.stdout.read(1)[0]
            break
        sys.stdout.buffer.write(b)
    late.cancel()
    q.kill()
    q.wait()
sys.stdout.flush()
sys.exit(code)
