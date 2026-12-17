#!/usr/bin/env python3
# Writes the ChaCha20 AVX2 asm (std/crypto/internal/chacha8/chacha8_amd64.hk:
# Rounds8, Xor8) and the fused ChaCha20 + Poly1305 loop
# (std/crypto/chacha20poly1305/fused_amd64.hk: fused8), with their arm64
# stubs (*_arm64.hk: the same signatures). Run from the
# repository root: python3 scripts/chacha_asm.py
#
# Rounds8: the 16 state words of eight blocks in ymm0..ymm14 and memory
# (word 15 at [rdi + 512], ymm15 is the temporary); vpshufb masks at [rsi]
# (rotate 16) and [rsi + 32] (rotate 8); at the end the starting state
# (st[0:512]) is added and the key stream words stored over it. Xor8
# transposes them to block order and XORs them with the input. fused8 adds 32 Poly1305 blocks
# (512 bytes at [r8]) spread between the quarter rounds: the scalar
# multiplies run beside the vector rounds (Go's chacha20poly1305_amd64.s
# does the same).

M = 'ymmword ptr [rdi + 512]'  # word 15 while the rounds run (st[480:512] keeps its start)
COL = [(0, 4, 8, 12), (1, 5, 9, 13), (2, 6, 10, 14), (3, 7, 11, 15)]
DIAG = [(0, 5, 10, 15), (1, 6, 11, 12), (2, 7, 8, 13), (3, 4, 9, 14)]


def quarter(a, b, c, d):
    a, b, c = f'ymm{a}', f'ymm{b}', f'ymm{c}'
    if d == 15:
        # word 15 in memory: through ymm15, stored back before ymm15 is needed
        return [f'vpaddd {a}, {a}, {b}', f'vpxor ymm15, {a}, {M}', 'vpshufb ymm15, ymm15, ymmword ptr [rsi]',
                f'vpaddd {c}, {c}, ymm15', f'vmovdqu {M}, ymm15',
                f'vpxor {b}, {b}, {c}', f'vpslld ymm15, {b}, 12', f'vpsrld {b}, {b}, 20', f'vpor {b}, {b}, ymm15',
                f'vpaddd {a}, {a}, {b}', f'vpxor ymm15, {a}, {M}', 'vpshufb ymm15, ymm15, ymmword ptr [rsi + 32]',
                f'vpaddd {c}, {c}, ymm15', f'vmovdqu {M}, ymm15',
                f'vpxor {b}, {b}, {c}', f'vpslld ymm15, {b}, 7', f'vpsrld {b}, {b}, 25', f'vpor {b}, {b}, ymm15']
    d = f'ymm{d}'
    return [f'vpaddd {a}, {a}, {b}', f'vpxor {d}, {d}, {a}', f'vpshufb {d}, {d}, ymmword ptr [rsi]', f'vpaddd {c}, {c}, {d}',
            f'vpxor {b}, {b}, {c}', f'vpslld ymm15, {b}, 12', f'vpsrld {b}, {b}, 20', f'vpor {b}, {b}, ymm15',
            f'vpaddd {a}, {a}, {b}', f'vpxor {d}, {d}, {a}', f'vpshufb {d}, {d}, ymmword ptr [rsi + 32]', f'vpaddd {c}, {c}, {d}',
            f'vpxor {b}, {b}, {c}', f'vpslld ymm15, {b}, 7', f'vpsrld {b}, {b}, 25', f'vpor {b}, {b}, ymm15']


def poly_block(off):
    # Poly1305 on the 16 bytes at [r8 + off]: h (r9, r10, r11) += m + 2^128,
    # h *= r (r12, r13), partly reduced mod 2^130 - 5 (poly_amd64.hk's block)
    m0 = f'qword ptr [r8 + {off}]'
    m1 = f'qword ptr [r8 + {off + 8}]'
    return [f'add r9, {m0}', f'adc r10, {m1}', 'adc r11, 1',
            'mov rax, r12', 'mul r9', 'mov r14, rax', 'mov r15, rdx',
            'mov rax, r12', 'mul r10', 'add r15, rax', 'adc rdx, 0',
            'mov rbx, r12', 'imul rbx, r11', 'add rbx, rdx',
            'mov rax, r13', 'mul r9', 'add r15, rax', 'adc rdx, 0', 'mov r9, rdx',
            'mov rcx, r13', 'imul rcx, r11',
            'mov rax, r13', 'mul r10', 'add rbx, rax', 'adc rcx, rdx',
            'add rbx, r9', 'adc rcx, 0',
            'mov r9, r14', 'mov r10, r15', 'mov r11, rbx', 'and r11, 3',
            'mov r14, rbx', 'and r14, -4', 'add r9, r14', 'adc r10, rcx', 'adc r11, 0',
            'shrd rbx, rcx, 2', 'shr rcx, 2', 'add r9, rbx', 'adc r10, rcx', 'adc r11, 0']


def body(polys):
    lines = [f'vmovdqu ymm{i}, ymmword ptr [rdi + {32 * i}]' for i in range(15)]
    lines += ['vmovdqu ymm15, ymmword ptr [rdi + 480]', f'vmovdqu {M}, ymm15']
    quarters = (COL + DIAG) * 10
    if polys == 0:
        lines.append('mov ecx, 10')
        lines.append('double:')
        for t in COL + DIAG:
            lines += quarter(*t)
        lines += ['dec ecx', 'jnz double']
    else:
        # poly block k after quarter floor(k * 80 / polys): spread evenly
        at = {}
        for k in range(polys):
            at.setdefault(k * len(quarters) // polys, []).append(k)
        for i, t in enumerate(quarters):
            for k in at.get(i, []):
                lines += poly_block(16 * k)
            lines += quarter(*t)
    # the feed-forward: the starting state added, the key stream stored
    for i in range(15):
        lines += [f'vpaddd ymm{i}, ymm{i}, ymmword ptr [rdi + {32 * i}]', f'vmovdqu ymmword ptr [rdi + {32 * i}], ymm{i}']
    lines += [f'vmovdqu ymm15, {M}', 'vpaddd ymm15, ymm15, ymmword ptr [rdi + 480]', 'vmovdqu ymmword ptr [rdi + 480], ymm15']
    lines.append('vzeroupper')
    return '\n'.join(('    ' if l.endswith(':') else '        ') + l for l in lines)


def xor8():
    # st: 16 key stream words x 8 lanes; for words 8g..8g+7, an 8x8
    # transpose (unpack dwords, then qwords, inside each 128-bit lane: lane 0
    # holds blocks 0-3, lane 1 blocks 4-7; vperm2i128 joins the halves of a
    # block), XORed with src into dst: block b, group g at byte
    # 64b + 32g (dst at rbx + r8, src at rdx + r9)
    lines = []
    for g in range(2):
        lines += [f'vmovdqu ymm{k}, ymmword ptr [rdi + {256 * g + 32 * k}]' for k in range(8)]
        for k in range(0, 8, 2):
            lines += [f'vpunpckldq ymm{8 + k}, ymm{k}, ymm{k + 1}', f'vpunpckhdq ymm{9 + k}, ymm{k}, ymm{k + 1}']
        # words 0-3 of blocks 0..3 from (t0, t2), (t1, t3); words 4-7 from (t4, t6), (t5, t7)
        lines += ['vpunpcklqdq ymm0, ymm8, ymm10', 'vpunpckhqdq ymm1, ymm8, ymm10',
                  'vpunpcklqdq ymm2, ymm9, ymm11', 'vpunpckhqdq ymm3, ymm9, ymm11',
                  'vpunpcklqdq ymm4, ymm12, ymm14', 'vpunpckhqdq ymm5, ymm12, ymm14',
                  'vpunpcklqdq ymm6, ymm13, ymm15', 'vpunpckhqdq ymm7, ymm13, ymm15']
        for b in range(4):
            lo, hi = 64 * b + 32 * g, 64 * (b + 4) + 32 * g
            lines += [f'vperm2i128 ymm8, ymm{b}, ymm{b + 4}, 0x20', f'vperm2i128 ymm9, ymm{b}, ymm{b + 4}, 0x31',
                      f'vpxor ymm8, ymm8, ymmword ptr [rdx + r9 + {lo}]', f'vmovdqu ymmword ptr [rbx + r8 + {lo}], ymm8',
                      f'vpxor ymm9, ymm9, ymmword ptr [rdx + r9 + {hi}]', f'vmovdqu ymmword ptr [rbx + r8 + {hi}], ymm9']
    lines.append('vzeroupper')
    return '\n'.join('        ' + l for l in lines)


VEC = ', '.join(f'clobber "xmm{i}"' for i in range(16))
GEN = '// generated by scripts/chacha_asm.py: edit that, not this file\n'

rounds = f'''{GEN}module chacha8

// Rounds8 runs ChaCha20 on eight blocks at once with AVX2: st (544 bytes)
// holds the 16 state words, each as 8 lanes (word w at byte 32w, lane j:
// block j), and gets the key stream words in their place (st[512:] is
// room); masks is RotMasks. The caller checked cpu.AVX2.
func Rounds8(st mut []u8, masks []u8) {{
    if len(st) < 544 || len(masks) < 64 {{
        panic("chacha8: Rounds8 needs 544 bytes of state")
    }}
    asm(mut st: "rdi", in masks: "rsi", clobber "rcx", {VEC}) {{
{body(0)}
    }}
}}

// Xor8 XORs src[from:from + 512] with the eight blocks of key stream
// Rounds8 left in st into dst[at:] (both checked to hold 512 bytes).
func Xor8(dst mut []u8, at i64, src []u8, from i64, st []u8) {{
    if at < 0 || from < 0 || len(dst) - at < 512 || len(src) - from < 512 || len(st) < 512 {{
        panic("chacha8: Xor8 out of range")
    }}
    asm(mut dst: "rbx", in at: "r8", in src: "rdx", in from: "r9", in st: "rdi", {VEC}) {{
{xor8()}
    }}
}}
'''

fused = f'''{GEN}module chacha20poly1305

import "crypto/internal/chacha8"

// fused8 is chacha8.Rounds8 (st: 544 bytes) with Poly1305 over the 512 bytes of m (32
// blocks) woven between the rounds, from h (h0, h1, h2) under r (r0, r1);
// it returns the new h. The caller checked cpu.AVX2.
func fused8(st mut []u8, m []u8, h0 u64, h1 u64, h2 u64, r0 u64, r1 u64) (u64, u64, u64) {{
    if len(st) < 544 || len(m) < 512 {{
        panic("chacha20poly1305: fused8 needs 544 bytes of state, 512 of input")
    }}
    let masks = chacha8.RotMasks[:]
    let mut o0 u64
    let mut o1 u64
    let mut o2 u64
    asm(mut st: "rdi", in masks: "rsi", in m: "r8", in h0: "r9", in h1: "r10", in h2: "r11", out o0: "r9", out o1: "r10",
        out o2: "r11", in r0: "r12", in r1: "r13", clobber "rax", clobber "rdx", clobber "rbx", clobber "rcx", clobber "r14",
        clobber "r15", {VEC}) {{
{body(32)}
    }}
    return o0, o1, o2
}}
'''

# arm64: the same functions as stubs (cpu.AVX2 is false there: never called)
stub8 = f'''{GEN}module chacha8

// Rounds8 is AVX2 only (cpu.AVX2 is false on arm64: never called).
func Rounds8(st mut []u8, masks []u8) {{
    panic("chacha8: Rounds8 without AVX2")
}}

// Xor8 is AVX2 only (cpu.AVX2 is false on arm64: never called).
func Xor8(dst mut []u8, at i64, src []u8, from i64, st []u8) {{
    panic("chacha8: Xor8 without AVX2")
}}
'''
stubf = f'''{GEN}module chacha20poly1305

// fused8 is AVX2 only (cpu.AVX2 is false on arm64: never called).
func fused8(st mut []u8, m []u8, h0 u64, h1 u64, h2 u64, r0 u64, r1 u64) (u64, u64, u64) {{
    panic("chacha20poly1305: fused8 without AVX2")
}}
'''

open('std/crypto/internal/chacha8/chacha8_amd64.hk', 'w').write(rounds)
open('std/crypto/internal/chacha8/chacha8_arm64.hk', 'w').write(stub8)
open('std/crypto/chacha20poly1305/fused_arm64.hk', 'w').write(stubf)
open('std/crypto/chacha20poly1305/fused_amd64.hk', 'w').write(fused)
