#!/usr/bin/env python3
# Writes P-256's field multiplication and squaring in asm
# (std/crypto/internal/nist/p256_amd64.hk: p256Mul, p256Sqr) and their arm64
# stubs (p256_arm64.hk: the Honk p256MulGo), and mont4: the same for any
# 4-limb modulus (P-256's order), the reduction's multiplier t0*(-n^-1). Run from the repository root:
# python3 scripts/p256_asm.py
#
# Both form the 512-bit product in r8..r15 (squaring: the six cross products
# once, doubled, plus the four squares: 10 multiplies instead of 16), then
# Montgomery-reduce its low half in four steps that use the prime's shape
# (p = 2^256 - 2^224 + 2^192 + 2^96 - 1, -p^-1 mod 2^64 = 1: the multiplier
# is the low limb; m*p0 + m*p1*2^64 is m*2^96 - m, two shifts; one multiply
# by p3), add the high half and subtract p once if the sum reaches it. Inputs
# below p give a result below p. p256Add/p256Sub: carry chains and a
# conditional subtraction or addition of p. mul only (no mulx/adx): the baseline CPU.

T = [f'r{i}' for i in range(8, 16)]  # the product, limbs 0..7
P3 = 0xffffffff00000001


def product_rows():
    # a at [rsi], b at [rdi]: row i adds a*b[i] into limbs i..i+4
    out = []
    for i in range(4):
        out.append(f'mov rbx, qword ptr [rdi + {8 * i}]')
        for j in range(4):
            out += [f'mov rax, qword ptr [rsi + {8 * j}]', 'mul rbx']
            t = T[i + j]
            if i == 0:
                if j == 0:
                    out += [f'mov {t}, rax', f'mov {T[1]}, rdx']
                else:
                    out += [f'add {t}, rax', 'adc rdx, 0', f'mov {T[j + 1]}, rdx']
                continue
            if j == 0:
                out += [f'add {t}, rax', 'adc rdx, 0', 'mov rcx, rdx']
                continue
            out += [f'add {t}, rcx', 'adc rdx, 0', f'add {t}, rax', 'adc rdx, 0']
            out.append(f'mov {T[i + 4]}, rdx' if j == 3 else 'mov rcx, rdx')
    return out


def square_product():
    t = T
    out = ['mov rbx, qword ptr [rsi]',
           'mov rax, qword ptr [rsi + 8]', 'mul rbx', f'mov {t[1]}, rax', f'mov {t[2]}, rdx',
           'mov rax, qword ptr [rsi + 16]', 'mul rbx', f'add {t[2]}, rax', 'adc rdx, 0', f'mov {t[3]}, rdx',
           'mov rax, qword ptr [rsi + 24]', 'mul rbx', f'add {t[3]}, rax', 'adc rdx, 0', f'mov {t[4]}, rdx',
           'mov rbx, qword ptr [rsi + 8]',
           'mov rax, qword ptr [rsi + 16]', 'mul rbx', f'add {t[3]}, rax', 'adc rdx, 0', 'mov rcx, rdx',
           'mov rax, qword ptr [rsi + 24]', 'mul rbx', f'add {t[4]}, rcx', 'adc rdx, 0', f'add {t[4]}, rax', 'adc rdx, 0',
           f'mov {t[5]}, rdx',
           'mov rbx, qword ptr [rsi + 16]',
           'mov rax, qword ptr [rsi + 24]', 'mul rbx', f'add {t[5]}, rax', 'adc rdx, 0', f'mov {t[6]}, rdx',
           # double the cross products (limbs 1..6, the carry into 7)
           f'xor {t[7]}d, {t[7]}d',
           f'add {t[1]}, {t[1]}']
    out += [f'adc {t[k]}, {t[k]}' for k in range(2, 7)]
    out += [f'adc {t[7]}, 0',
            # the squares on the diagonal
            'mov rax, qword ptr [rsi]', 'mul rax', f'mov {t[0]}, rax', 'mov rcx, rdx']
    for k in (1, 2):
        out += [f'mov rax, qword ptr [rsi + {8 * k}]', 'mul rax', f'add {t[2 * k - 1]}, rcx', f'adc {t[2 * k]}, rax',
                'adc rdx, 0', 'mov rcx, rdx']
    out += ['mov rax, qword ptr [rsi + 24]', 'mul rax', f'add {t[5]}, rcx', f'adc {t[6]}, rax', f'adc {t[7]}, rdx']
    return out


def reduce_and_finish():
    out = [f'mov rbx, {P3:#x}']
    w = T[0:4]
    for _ in range(4):
        w0, w1, w2, w3 = w
        out += [f'mov rax, {w0}', 'mul rbx', f'mov rcx, {w0}', 'shl rcx, 32', f'shr {w0}, 32',
                f'add {w1}, rcx', f'adc {w2}, {w0}', f'adc {w3}, rax', 'adc rdx, 0', f'mov {w0}, rdx']
        w = [w1, w2, w3, w0]
    hi = T[4:8]
    out += ['xor edx, edx', f'add {w[0]}, {hi[0]}']
    out += [f'adc {w[k]}, {hi[k]}' for k in range(1, 4)]
    out += ['adc rdx, 0', 'mov eax, 0xffffffff']
    out += [f'mov {hi[k]}, {w[k]}' for k in range(4)]
    out += [f'sub {hi[0]}, -1', f'sbb {hi[1]}, rax', f'sbb {hi[2]}, 0', f'sbb {hi[3]}, rbx', 'sbb rdx, 0']
    out += [f'cmovc {hi[k]}, {w[k]}' for k in range(4)]
    return out


def reduce_generic():
    # the 4-limb modulus at [rsi + 32], -n^-1 mod 2^64 at [rsi + 64]; a step
    # stays below 2^256 when n's top limb is not all ones (the caller checks)
    out = []
    w = T[0:4]
    for _ in range(4):
        w0, w1, w2, w3 = w
        out += [f'mov rbx, {w0}', 'imul rbx, qword ptr [rsi + 64]',
                'mov rax, qword ptr [rsi + 32]', 'mul rbx', f'add {w0}, rax', 'adc rdx, 0', 'mov rcx, rdx']
        for k, wk in ((1, w1), (2, w2)):
            out += [f'mov rax, qword ptr [rsi + {32 + 8 * k}]', 'mul rbx', f'add {wk}, rcx', 'adc rdx, 0',
                    f'add {wk}, rax', 'adc rdx, 0', 'mov rcx, rdx']
        out += ['mov rax, qword ptr [rsi + 56]', 'mul rbx', f'add {w3}, rcx', 'adc rdx, 0', f'add {w3}, rax',
                'adc rdx, 0', f'mov {w0}, rdx']
        w = [w1, w2, w3, w0]
    hi = T[4:8]
    out += ['xor edx, edx', f'add {w[0]}, {hi[0]}']
    out += [f'adc {w[k]}, {hi[k]}' for k in range(1, 4)]
    out += ['adc rdx, 0']
    out += [f'mov {hi[k]}, {w[k]}' for k in range(4)]
    out += [f'sub {hi[0]}, qword ptr [rsi + 32]']
    out += [f'sbb {hi[k]}, qword ptr [rsi + {32 + 8 * k}]' for k in range(1, 4)]
    out += ['sbb rdx, 0']
    out += [f'cmovc {hi[k]}, {w[k]}' for k in range(4)]
    return out


def add_mod():
    # a + b (both below p), less p unless the sum is below it: a sub/sbb
    # chain, where the Honk code's bits.Sub64 with constant limbs became
    # add/adc/sar triples
    h = T[4:8]
    out = [f'mov {h[k]}, qword ptr [rsi + {8 * k}]' for k in range(4)]
    out += ['xor eax, eax', f'add {h[0]}, qword ptr [rdi]']
    out += [f'adc {h[k]}, qword ptr [rdi + {8 * k}]' for k in range(1, 4)]
    out += ['adc rax, 0', 'mov ecx, 0xffffffff', f'mov rbx, {P3:#x}']
    out += [f'mov {T[k]}, {h[k]}' for k in range(4)]
    out += [f'sub {T[0]}, -1', f'sbb {T[1]}, rcx', f'sbb {T[2]}, 0', f'sbb {T[3]}, rbx', 'sbb rax, 0']
    out += [f'cmovnc {h[k]}, {T[k]}' for k in range(4)]  # no borrow: the sum reached p
    return out


def sub_mod():
    # a - b (both below p), plus p if it went below zero
    h = T[4:8]
    out = [f'mov {h[k]}, qword ptr [rsi + {8 * k}]' for k in range(4)]
    out += [f'sub {h[0]}, qword ptr [rdi]']
    out += [f'sbb {h[k]}, qword ptr [rdi + {8 * k}]' for k in range(1, 4)]
    out += ['sbb rax, rax',  # all ones on a borrow
            f'mov {T[0]}, rax', f'mov {T[1]}, rax', f'shr {T[1]}, 32', f'mov {T[3]}, {P3:#x}', f'and {T[3]}, rax',
            f'add {h[0]}, {T[0]}', f'adc {h[1]}, {T[1]}', f'adc {h[2]}, 0', f'adc {h[3]}, {T[3]}']
    return out


CLOBBER = ['rax', 'rbx', 'rcx', 'rdx', 'r8', 'r9', 'r10', 'r11']


def func(name, doc, params, operands, body):
    ind = '        '
    ops = ', '.join(operands + [f'out o{k}: "{T[4 + k]}"' for k in range(4)] + [f'clobber "{c}"' for c in CLOBBER])
    return '\n'.join([
        doc,
        f'func {name}({params}) Elem {{',
        *[f'    {l}' for l in LOADS[name]],
        '    let mut o0 u64',
        '    let mut o1 u64',
        '    let mut o2 u64',
        '    let mut o3 u64',
        f'    asm({ops}) {{',
        *[ind + l for l in body],
        '    }',
        '    let mut r Elem',
        '    r.l[0] = o0',
        '    r.l[1] = o1',
        '    r.l[2] = o2',
        '    r.l[3] = o3',
        '    return r',
        '}',
        ''])


LOADS = {'p256Mul': ['let al = a.l', 'let bl = b.l'], 'p256Sqr': ['let al = a.l'],
         'p256Add': ['let al = a.l', 'let bl = b.l'], 'p256Sub': ['let al = a.l', 'let bl = b.l'],
         'mont4': ['let mut al [9]u64', 'for i in 0..4 {', '    al[i] = a.l[i]', '    al[4 + i] = f.p.l[i]', '}',
                   'al[8] = f.np', 'let bl = b.l'],
         'mont4Sqr': ['let mut al [9]u64', 'for i in 0..4 {', '    al[i] = a.l[i]', '    al[4 + i] = f.p.l[i]', '}',
                      'al[8] = f.np']}

HEAD = '// generated by scripts/p256_asm.py: edit that, not this file\nmodule nist\n'

amd64 = '\n'.join([
    HEAD,
    func('p256Mul', '// p256Mul is a·b·2⁻²⁵⁶ mod P-256\'s prime (Montgomery form; a, b < p).',
         'a Elem, b Elem', ['in al: "rsi"', 'in bl: "rdi"'], product_rows() + reduce_and_finish()),
    func('p256Sqr', '// p256Sqr is p256Mul(a, a), with the cross products once.',
         'a Elem', ['in al: "rsi"'], square_product() + reduce_and_finish()),
    func('p256Add', '// p256Add is a + b mod P-256\'s prime (a, b < p).', 'a Elem, b Elem', ['in al: "rsi"', 'in bl: "rdi"'],
         add_mod()),
    func('p256Sub', '// p256Sub is a - b mod P-256\'s prime (a, b < p).', 'a Elem, b Elem', ['in al: "rsi"', 'in bl: "rdi"'],
         sub_mod()),
    func('mont4', '// mont4 is a·b·2⁻²⁵⁶ mod f.p for a 4-limb f whose top limb is not all ones\n'
         '// (Field.Mul checks; a, b < p).', 'f Field, a Elem, b Elem', ['in al: "rsi"', 'in bl: "rdi"'],
         product_rows() + reduce_generic()),
    func('mont4Sqr', '// mont4Sqr is mont4(f, a, a), with the cross products once.', 'f Field, a Elem', ['in al: "rsi"'],
         square_product() + reduce_generic()),
])

arm64 = '\n'.join([
    HEAD,
    '// p256Mul is a·b·2⁻²⁵⁶ mod P-256\'s prime: the Honk code (asm on amd64).',
    'func p256Mul(a Elem, b Elem) Elem {',
    '    return p256MulGo(a, b)',
    '}',
    '',
    '// p256Add is a + b mod P-256\'s prime: the Honk code (asm on amd64).',
    'func p256Add(a Elem, b Elem) Elem {',
    '    return p256AddGo(a, b)',
    '}',
    '',
    '// p256Sub is a - b mod P-256\'s prime: the Honk code (asm on amd64).',
    'func p256Sub(a Elem, b Elem) Elem {',
    '    return p256SubGo(a, b)',
    '}',
    '',
    '// mont4 is Montgomery multiplication for a 4-limb field: the Honk code.',
    'func mont4(f Field, a Elem, b Elem) Elem {',
    '    return mulN[4](f, a, b)',
    '}',
    '',
    '// mont4Sqr is mont4(f, a, a).',
    'func mont4Sqr(f Field, a Elem) Elem {',
    '    return mulN[4](f, a, a)',
    '}',
    '',
    '// p256Sqr is p256Mul(a, a).',
    'func p256Sqr(a Elem) Elem {',
    '    return p256MulGo(a, a)',
    '}',
    ''])

open('std/crypto/internal/nist/p256_amd64.hk', 'w').write(amd64)
open('std/crypto/internal/nist/p256_arm64.hk', 'w').write(arm64)
