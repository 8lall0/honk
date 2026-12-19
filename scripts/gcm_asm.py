#!/usr/bin/env python3
# Writes AES-GCM's fused loop in asm (std/crypto/aes/gcm_amd64.hk:
# gcmEnc8, gcmDec8) and its arm64 stub (gcm_arm64.hk: none). Run from the
# repository root: python3 scripts/gcm_asm.py
#
# Eight blocks a step: E(ctr..ctr+7) with AES-NI (eight in flight), XORed
# with the input, while GHASH folds the previous step's eight ciphertext
# blocks (Seal: the output just written; Open: the input) with H⁸..H
# (Karatsuba: three carry-less multiplications a block), one reduction per step (Intel's shift-and-reduce on byte-reversed values, as
# crypto/cipher's ghashHW). One pass over the data instead of two (CTR, then
# GHASH), the AES and PCLMULQDQ work side by side.
#
# Registers: rsi keys, rcx rounds*16, r14 the byte-reversed powers (H at 0,
# H⁸ at 112; then each one's halves XORed, in the low half), rdi out, r8 at, rdx src, r9 n (a multiple of 128), r11 ctr,
# rbx y; rax the counter, r12 the offset in src, r10 at + r12, r13 scratch.
# xmm0-7 the blocks (then the reduction's temporaries), xmm8 a round key,
# xmm9-11 lo, hi, mid, xmm12-13 GHASH temporaries, xmm14 Y, xmm15 the
# byte-reversal mask.

BLOCKS = [f'xmm{i}' for i in range(8)]


def counters():
    out = ['movdqu xmm8, xmmword ptr [rsi]']
    for b in BLOCKS:
        out += ['mov r13d, eax', 'bswap r13d', f'movdqu {b}, xmmword ptr [r11]', f'pinsrd {b}, r13d, 3', 'inc eax',
                f'pxor {b}, xmm8']
    return out


def aes_round(k):
    return [f'movdqu xmm8, xmmword ptr [rsi + {16 * k}]'] + [f'aesenc {b}, xmm8' for b in BLOCKS]


def aes_tail():
    # rounds 10.. (AES-192/256) in a loop, then the last
    out = ['mov r13d, 160', 'more:', 'cmp r13, rcx', 'jae last', 'movdqu xmm8, xmmword ptr [rsi + r13]']
    out += [f'aesenc {b}, xmm8' for b in BLOCKS]
    out += ['add r13, 16', 'jmp more', 'last:', 'movdqu xmm8, xmmword ptr [rsi + rcx]']
    out += [f'aesenclast {b}, xmm8' for b in BLOCKS]
    for i, b in enumerate(BLOCKS):
        out += [f'movdqu xmm8, xmmword ptr [rdx + r12 + {16 * i}]', f'pxor {b}, xmm8',
                f'movdqu xmmword ptr [rdi + r10 + {16 * i}], {b}']
    return out


def ghash_block(i, src):
    # block i of the previous step times H^(8 - i), Karatsuba: lo += Dl·Hl,
    # hi += Dh·Hh, mid += (Dl ^ Dh)·(Hl ^ Hh) (the folded power at 128 +
    # 16k, low half); mid ^= lo ^ hi after the eight (in reduce). Powers are
    # loaded with movdqu: a legacy-SSE memory operand must be 16-byte aligned
    h = f'xmmword ptr [r14 + {16 * (7 - i)}]'
    k = f'xmmword ptr [r14 + {128 + 16 * (7 - i)}]'
    out = [f'movdqu xmm12, xmmword ptr {src(i)}', 'pshufb xmm12, xmm15']
    if i == 0:
        out += ['pxor xmm12, xmm14', 'pxor xmm9, xmm9', 'pxor xmm10, xmm10', 'pxor xmm11, xmm11']
    out += [f'movdqu xmm13, {h}', 'pclmulqdq xmm13, xmm12, 0x00', 'pxor xmm9, xmm13',
            f'movdqu xmm13, {h}', 'pclmulqdq xmm13, xmm12, 0x11', 'pxor xmm10, xmm13',
            'pshufd xmm13, xmm12, 0x4e', 'pxor xmm12, xmm13',
            f'movdqu xmm13, {k}', 'pclmulqdq xmm13, xmm12, 0x00', 'pxor xmm11, xmm13']
    return out


def reduce():
    # lo xmm9, hi xmm10, mid xmm11 -> Y xmm14 (ghashHW's sequence: lo xmm3,
    # mid xmm4, hi xmm6, temporaries xmm2 xmm5 xmm7 xmm8 xmm9)
    lo, hi, mid = 'xmm9', 'xmm10', 'xmm11'
    t2, t5, t7, t8, t9 = 'xmm2', 'xmm5', 'xmm7', 'xmm0', 'xmm1'
    t4 = mid
    return [
        f'pxor {mid}, {lo}', f'pxor {mid}, {hi}',  # Karatsuba's middle term
        f'movdqa {t5}, {mid}', f'pslldq {t5}, 8', f'psrldq {mid}, 8', f'pxor {lo}, {t5}', f'pxor {hi}, {mid}',
        f'movdqa {t7}, {lo}', f'psrld {t7}, 31', f'movdqa {t8}, {hi}', f'psrld {t8}, 31', f'pslld {lo}, 1',
        f'pslld {hi}, 1',
        f'movdqa {t9}, {t7}', f'psrldq {t9}, 12', f'pslldq {t8}, 4', f'pslldq {t7}, 4', f'por {lo}, {t7}',
        f'por {hi}, {t8}', f'por {hi}, {t9}',
        f'movdqa {t7}, {lo}', f'pslld {t7}, 31', f'movdqa {t8}, {lo}', f'pslld {t8}, 30', f'movdqa {t9}, {lo}',
        f'pslld {t9}, 25',
        f'pxor {t7}, {t8}', f'pxor {t7}, {t9}', f'movdqa {t8}, {t7}', f'psrldq {t8}, 4', f'pslldq {t7}, 12',
        f'pxor {lo}, {t7}',
        f'movdqa {t2}, {lo}', f'psrld {t2}, 1', f'movdqa {t4}, {lo}', f'psrld {t4}, 2', f'movdqa {t5}, {lo}',
        f'psrld {t5}, 7',
        f'pxor {t2}, {t4}', f'pxor {t2}, {t5}', f'pxor {t2}, {t8}', f'pxor {lo}, {t2}', f'pxor {hi}, {lo}',
        f'movdqa xmm14, {hi}',
    ]


def body(enc):
    if enc:
        def src(i):
            return f'[rdi + r10 - {128 - 16 * i}]'
    else:
        def src(i):
            return f'[rdx + r12 - {128 - 16 * i}]'
    out = ['mov rax, 0x08090a0b0c0d0e0f', 'movq xmm15, rax', 'mov rax, 0x0001020304050607', 'pinsrq xmm15, rax, 1',
           'movdqu xmm14, xmmword ptr [rbx]', 'pshufb xmm14, xmm15',
           'mov eax, dword ptr [r11 + 12]', 'bswap eax', 'xor r12d, r12d', 'mov r10, r8']
    # the first step: AES only
    out += counters()
    for k in range(1, 10):
        out += aes_round(k)
    ren = {'more:': 'more0:', 'jmp more': 'jmp more0', 'last:': 'last0:', 'jae last': 'jae last0'}
    out += [ren.get(l, l) for l in aes_tail()]
    out += ['add r12, 128', 'step:', 'lea r10, [r8 + r12]', 'cmp r12, r9', 'jae final']
    # AES of this step, GHASH of the last one (block i beside round i + 1)
    out += counters()
    for k in range(1, 10):
        out += aes_round(k)
        if k <= 8:
            out += ghash_block(k - 1, src)
    out += aes_tail()
    out += reduce()
    out += ['add r12, 128', 'jmp step', 'final:']
    for i in range(8):
        out += ghash_block(i, src)
    out += reduce()
    out += ['pshufb xmm14, xmm15', 'movdqu xmmword ptr [rbx], xmm14', 'bswap eax', 'mov dword ptr [r11 + 12], eax']
    return out


def func(name, enc, doc):
    ops = ('in keys: "rsi", in last: "rcx", in hpr: "r14", mut out: "rdi", in at: "r8", in src: "rdx", in n: "r9", '
           'mut ctr: "r11", mut y: "rbx", clobber "rax", clobber "r10", clobber "r12", clobber "r13", ' +
           ', '.join(f'clobber "xmm{i}"' for i in range(16)))
    lines = doc + [f'func {name}(keys []u8, rounds i64, hpr []u8, out mut []u8, at i64, src []u8, n i64, '
                   'ctr mut [16]u8, y mut [16]u8) {', '    let last = rounds * 16', f'    asm({ops}) {{']
    for l in body(enc):
        lines.append(('    ' if l.endswith(':') else '        ') + l)
    lines += ['    }', '}', '']
    return lines


def main():
    head = ['// generated by scripts/gcm_asm.py: edit that, not this file', 'module aes', '',
            '// gcmFused: gcmEnc8 and gcmDec8 are asm here.', 'let gcmFused = true', '']
    enc = func('gcmEnc8', True, [
        '// gcmEnc8 XORs src[0:n] (n a multiple of 128) with E(ctr), E(ctr + 1)...',
        '// into out from at, eight blocks a step, and folds the ciphertext into',
        '// GHASH state y; hpr holds H..H⁸ byte-reversed, then each one\'s halves XORed.'])
    dec = func('gcmDec8', False, [
        '// gcmDec8 is gcmEnc8 folding src (the ciphertext) instead of out.'])
    open('std/crypto/aes/gcm_amd64.hk', 'w').write('\n'.join(head + enc + dec))
    stub = ['// generated by scripts/gcm_asm.py: edit that, not this file', 'module aes', '',
            '// gcmFused: no fused loop here (CTR32GHASH does nothing).', 'let gcmFused = false', '']
    for name in ('gcmEnc8', 'gcmDec8'):
        stub += [f'func {name}(keys []u8, rounds i64, hpr []u8, out mut []u8, at i64, src []u8, n i64, '
                 'ctr mut [16]u8, y mut [16]u8) {', '}', '']
    open('std/crypto/aes/gcm_arm64.hk', 'w').write('\n'.join(stub))


main()
