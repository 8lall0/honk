#!/usr/bin/env python3
# Writes SHA-512's block function in AVX2 + BMI2 asm
# (std/crypto/sha512/sha512_amd64.hk: blockVec) and its arm64 stub
# (sha512_arm64.hk: the Honk block). Run from the repository root:
# python3 scripts/sha512_asm.py
#
# Per 128-byte block: the 16 input words byte-swapped (vpshufb), the message
# schedule four words per step in ymm registers (sigma0 over four lanes,
# then sigma1 in two halves: words t+2, t+3 need t, t+1), W+K stored, and
# 80 scalar rounds unrolled with the eight state registers' roles rotating
# (no moves), the sigmas by rorx. The schedule's step for words t..t+3 is
# interleaved with rounds t-16..t-13: vector and integer units work at once
# (one after the other they cost 98 + 148 ns a block; interleaved ~180, Go's
# AVX2 code about the same). The scratch array sc holds the state (0..7),
# the end and start offsets (8, 9), the offset during the rounds (10) and
# W+K (16..95): asm addresses memory only through declared operands, and
# all 14 general registers are taken (a..h r8..r15, temporaries rax and
# rbx/rcx, the bases rsi p, rdx k, rdi sc).

STATE = [f'r{i}' for i in range(8, 16)]
W = 128  # byte offset of W[0] in sc


def w(t):
    return f'[rdi + {W + 8 * t}]'


def rotr(out, x, n, tmp, width):
    return [f'vpsrlq {out}, {x}, {n}', f'vpsllq {tmp}, {x}, {64 - n}', f'vpor {out}, {out}, {tmp}']


def sigma(out, x, r1, r2, s, t1, t2, width):
    # rotr(x, r1) ^ rotr(x, r2) ^ (x >> s) into out
    return (rotr(out, x, r1, t1, width) + rotr(t2, x, r2, t1, width) +
            [f'vpxor {out}, {out}, {t2}', f'vpsrlq {t2}, {x}, {s}', f'vpxor {out}, {out}, {t2}'])


def schedule():
    # X[0..3] (ymm4..7) hold W[t-16..t-1]; each step makes W[t..t+3] in a
    # new register and stores W+K, never reloading W (a 32-byte load of
    # two recent 16-byte stores cannot be forwarded: it stalls)
    x = ['ymm4', 'ymm5', 'ymm6', 'ymm7']
    out = []
    groups = []
    for j in range(4):
        out += [f'vmovdqu {x[j]}, ymmword ptr [rsi + rcx + {32 * j}]', f'vpshufb {x[j]}, {x[j]}, ymm15',
                f'vpaddq ymm0, {x[j]}, ymmword ptr [rdx + {32 * j}]', f'vmovdqu ymmword ptr {w(4 * j)}, ymm0']
    pro = out
    spare = ['ymm8', 'ymm9']
    for t in range(16, 80, 4):
        x0, x1, x2, x3 = x
        nx = spare[0]
        out = []
        out += [f'vperm2i128 ymm0, {x0}, {x1}, 0x21', f'vpalignr ymm1, ymm0, {x0}, 8']  # W[t-15..t-12]
        out += sigma('ymm2', 'ymm1', 1, 8, 7, 'ymm3', 'ymm10', 'ymm')
        out += [f'vpaddq ymm2, ymm2, {x0}',
                f'vperm2i128 ymm0, {x2}, {x3}, 0x21', f'vpalignr ymm1, ymm0, {x2}, 8',  # W[t-7..t-4]
                'vpaddq ymm2, ymm2, ymm1',
                f'vextracti128 xmm1, {x3}, 1']  # W[t-2..t-1]
        out += sigma('xmm3', 'xmm1', 19, 61, 6, 'xmm10', 'xmm11', 'xmm')
        out += ['vpaddq xmm3, xmm3, xmm2']  # W[t..t+1]
        out += sigma('xmm1', 'xmm3', 19, 61, 6, 'xmm10', 'xmm11', 'xmm')
        out += ['vextracti128 xmm0, ymm2, 1', 'vpaddq xmm1, xmm1, xmm0',  # W[t+2..t+3]
                f'vinserti128 {nx}, ymm3, xmm1, 1',
                f'vpaddq ymm0, {nx}, ymmword ptr [rdx + {8 * t}]', f'vmovdqu ymmword ptr {w(t)}, ymm0']
        spare = [spare[1], x0]
        x = [x1, x2, x3, nx]
        groups.append(out)
    return pro, groups


def rounds():
    # Maj(a, b, c) = ((a ^ b) & (b ^ c)) ^ b, and this round's b ^ c is the
    # last one's a ^ b: kept in p, rbx and rcx taking turns (rcx is free
    # during the rounds: the block offset waits in sc[10])
    out = []
    for i in range(80):
        a, b, c, d, e, f, g, h = [STATE[(j - i) % 8] for j in range(8)]
        p, q = ('rcx', 'rbx') if i % 2 == 0 else ('rbx', 'rcx')
        out.append([
            f'add {h}, qword ptr {w(i)}',
            f'rorx rax, {e}, 14', f'rorx {q}, {e}, 18', f'xor rax, {q}', f'rorx {q}, {e}, 41', f'xor rax, {q}',
            f'mov {q}, {f}', f'xor {q}, {g}', f'and {q}, {e}', f'xor {q}, {g}', f'add rax, {q}',
            f'add {d}, {h}', f'add {d}, rax', f'add {h}, rax',
            f'rorx rax, {a}, 28', f'rorx {q}, {a}, 34', f'xor rax, {q}', f'rorx {q}, {a}, 39', f'xor rax, {q}',
            f'add {h}, rax',
            f'mov {q}, {a}', f'xor {q}, {b}', f'and {p}, {q}', f'xor {p}, {b}',
            f'add {h}, {p}',
        ])
    return out


def interleave(scalar, vector):
    # one vector instruction after every few scalar ones: the two run on
    # different units
    out = []
    n = len(vector)
    for k, ins in enumerate(scalar):
        out.append(ins)
        while vector and (n - len(vector)) * len(scalar) < (k + 1) * n:
            out.append(vector.pop(0))
    return out + vector


def body():
    out = [
        # ymm15: byte-swap each 64-bit word (both 128-bit lanes)
        'mov rax, 0x0001020304050607', 'vmovq xmm15, rax', 'mov rax, 0x08090a0b0c0d0e0f',
        'vpinsrq xmm15, xmm15, rax, 1', 'vinserti128 ymm15, ymm15, xmm15, 1',
        'mov rcx, qword ptr [rdi + 72]',
    ]
    out += [f'mov {r}, qword ptr [rdi + {8 * j}]' for j, r in enumerate(STATE)]
    out += ['block:', 'cmp rcx, qword ptr [rdi + 64]', 'jae done']
    # the schedule's step for words t..t+3 alongside rounds t-16..t-13
    pro, groups = schedule()
    rs = rounds()
    out += pro
    out += ['mov qword ptr [rdi + 80], rcx', f'mov rcx, {STATE[1]}', f'xor rcx, {STATE[2]}']
    for i in range(20):
        scalar = sum(rs[4 * i:4 * i + 4], [])
        out += interleave(scalar, groups[i] if i < len(groups) else [])
    for j, r in enumerate(STATE):
        out += [f'add {r}, qword ptr [rdi + {8 * j}]', f'mov qword ptr [rdi + {8 * j}], {r}']
    out += ['mov rcx, qword ptr [rdi + 80]', 'add rcx, 128', 'jmp block', 'done:', 'vzeroupper']
    return out


def main():
    clob = ['rax', 'rbx', 'rcx'] + STATE + [f'xmm{i}' for i in range(16)]
    ops = 'mut sc: "rdi", in p: "rsi", in kk: "rdx", ' + ', '.join(f'clobber "{r}"' for r in clob)
    lines = ['// generated by scripts/sha512_asm.py: edit that, not this file', 'module sha512', '',
             '// blockVec hashes the 128-byte blocks of p[from:to] into h with AVX2',
             '// (the message schedule) and BMI2 (rorx in the rounds).',
             'func blockVec(h mut [8]u64, p []u8, from i64, to i64) {',
             '    let mut sc [96]u64', '    for i in 0..8 {', '        sc[i] = h[i]', '    }',
             '    sc[8] = u64(to)', '    sc[9] = u64(from)', '    let kk = k', f'    asm({ops}) {{']
    for l in body():
        lines.append(('    ' if l.endswith(':') else '        ') + l)
    lines += ['    }', '    for i in 0..8 {', '        h[i] = sc[i]', '    }', '}', '']
    open('std/crypto/sha512/sha512_amd64.hk', 'w').write('\n'.join(lines))
    stub = ['// generated by scripts/sha512_asm.py: edit that, not this file', 'module sha512', '',
            '// blockVec is block: AVX2 is an x86 extension (never chosen here).',
            'func blockVec(h mut [8]u64, p []u8, from i64, to i64) {', '    block(mut h, p, from, to)', '}', '']
    open('std/crypto/sha512/sha512_arm64.hk', 'w').write('\n'.join(stub))


main()
