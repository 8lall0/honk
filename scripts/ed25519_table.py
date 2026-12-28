#!/usr/bin/env python3
"""ed25519_table.py: writes std/crypto/internal/x25519/edwards_table.hk, the
multiples j*256^i*B (j = 1..8, i = 0..31) of Ed25519's base point."""
p = 2**255 - 19
d = -121665 * pow(121666, -1, p) % p


def add(a, b):
    (x1, y1), (x2, y2) = a, b
    t = d * x1 * x2 * y1 * y2 % p
    return (x1 * y2 + x2 * y1) * pow(1 + t, -1, p) % p, (y1 * y2 + x1 * x2) * pow(1 - t, -1, p) % p


y = 4 * pow(5, -1, p) % p
xx = (y * y - 1) * pow(d * y * y + 1, -1, p) % p
x = pow(xx, (p + 3) // 8, p)
if x * x % p != xx:
    x = x * pow(2, (p - 1) // 4, p) % p
if x % 2:
    x = p - x
out = []
base = (x, y)
for i in range(32):
    q = base
    for j in range(8):
        for v in ((q[1] + q[0]) % p, (q[1] - q[0]) % p, 2 * d * q[0] * q[1] % p):
            out += [v >> 51 * k & (1 << 51) - 1 for k in range(5)]
        q = add(q, base)
    for _ in range(8):
        base = add(base, base)
with open("std/crypto/internal/x25519/edwards_table.hk", "w") as f:
    f.write("// The base point's multiples j*256^i*B (j = 1..8, i = 0..31), each as\n")
    f.write("// y+x, y-x and 2dxy in five limbs: made by scripts/ed25519_table.py.\n")
    f.write("module x25519\n\nlet baseTable = [%d]u64{\n" % len(out))
    for i in range(0, len(out), 5):
        f.write("    " + ", ".join("0x%x" % v for v in out[i:i + 5]) + ",\n")
    f.write("}\n")
