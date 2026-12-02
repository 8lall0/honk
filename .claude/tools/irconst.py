#!/usr/bin/env python3
"""irconst.py [files...]: check the hand-written LLVM string constants in the
compiler's .hk sources before clang sees them.

For every  @.name = ... constant [N x i8] c"..."  it checks that N is the
byte length of the c"..." text, and for every  @honk_static(ptr @.name, i64 M)
that M is that constant's length (or N minus its trailing \\00s). Templates are
Honk strings, so the text may be escaped once more (\\\\00 in a "..." string,
%% in an sp() format); both spellings are understood.
Exit 1 and one line per mismatch, file:line, when any is wrong."""
import re, sys, glob

CONST = re.compile(r'(@\.[\w.]+) = [^\n]*?constant \[(\d+) x i8\] c"((?:[^"\\]|\\.)*?)"')
USE = re.compile(r'@honk_static\(ptr (@\.[\w.]+), i64 (\d+)\)')

def length(text):
    # one more level of Honk escaping: \\XX for \XX, %% for % in formats
    t = text.replace('\\\\', '\\').replace('%%', '%')
    n, i = 0, 0
    while i < len(t):
        if t[i] == '\\' and i + 2 < len(t) + 0 and re.match(r'[0-9A-Fa-f]{2}', t[i+1:i+3]):
            i += 3
        else:
            i += 1
        n += 1
    return n

def main(files):
    bad = 0
    for f in files:
        src = open(f, encoding='utf-8').read()
        consts = {}
        for m in CONST.finditer(src):
            name, n, text = m.group(1), int(m.group(2)), m.group(3)
            line = src.count('\n', 0, m.start()) + 1
            got = length(text)
            t = text.replace('\\\\', '\\')
            nul = 0
            while t.endswith('\\00'):
                t, nul = t[:-3], nul + 1
            consts[name] = (got, nul)
            if got != n:
                bad += 1
                print(f'{f}:{line}: {name} is [{n} x i8] but c"{text}" has {got} bytes')
        for m in USE.finditer(src):
            name, k = m.group(1), int(m.group(2))
            if name not in consts:
                continue
            n, nul = consts[name]
            if not (n - nul <= k <= n):
                bad += 1
                line = src.count('\n', 0, m.start()) + 1
                print(f'{f}:{line}: honk_static({name}, {k}) but {name} has {n} bytes')
    if not bad:
        print(f"{len(files)} files, string constants consistent")
    return 1 if bad else 0

if __name__ == '__main__':
    sys.exit(main(sys.argv[1:] or sorted(glob.glob('check/*.hk'))))
