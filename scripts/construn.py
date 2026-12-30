#!/usr/bin/env python3
"""construn.py HONK [N] [SEED]: functions run while compiling (check/run.hk)
against the same functions in the program. N random functions (default 300)
over every integer type, runes, decimals, strings, lists, structs and enums,
in programs of 60: each is a constant's value, and is called again when the
program runs. A constant refused must be a panic there, and every other the
same value.
Exit status 1 when one differs."""
import os, random, re, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

HONK = os.path.abspath(sys.argv[1])
N = int(sys.argv[2]) if len(sys.argv) > 2 else 300
SEED = int(sys.argv[3]) if len(sys.argv) > 3 else 1
INTS = {'i8': (-128, 127), 'i16': (-2**15, 2**15 - 1), 'i32': (-2**31, 2**31 - 1), 'i64': (-2**63, 2**63 - 1),
        'u8': (0, 255), 'u16': (0, 2**16 - 1), 'u32': (0, 2**32 - 1), 'u64': (0, 2**64 - 1)}
HEAD = '''module main

import "fmt"
import "math"
import "thread"

struct Pair {
    n    i64
    name string
    fs   [3]f64
}

enum Shape {
    Dot
    Box(i64, i64)
    Text(string)
}

func area(s Shape) i64 {
    match s {
        Dot {
            return 0
        }
        Box(a, b) {
            return a * b
        }
        Text(t) {
            return len(t)
        }
    }
}

func (p mut Pair) grow(by i64) i64 {
    p.n += by
    p.fs[1] += f64(by) / 3.0
    p.name += "+"
    return p.n
}

func swapped(a mut i64, b mut i64) {
    a, b = b, a
}

func sum(xs ...i64) i64 {
    let mut s = 0
    for x in xs {
        s = wrapAdd(s, x)
    }
    return s
}

func fill(xs mut []i64, v i64) {
    for i in 0..len(xs) {
        xs[i] = v * i
    }
}

func two(a i64, b i64) (i64, i64) {
    return wrapSub(b, a), a
}

func tell[T any](n i64, v T) {
    fmt.Printf("%v %v\\n", n, v)
}
'''


class Fn:
    def __init__(s, rnd, k):
        s.r, s.k, s.vars, s.out, s.ind, s.loops = rnd, k, {}, [], 1, 0

    def lit(s, t):
        r = s.r
        if t in INTS:
            lo, hi = INTS[t]
            v = r.choice([0, 1, 2, 3, 7, 10, r.randint(0, 100)] * 3 + [hi, hi - 1, lo, lo + 1, hi // 2, r.randint(lo, hi)])
            v = max(lo, min(hi, v))
            return '%s(%d)' % (t, v)
        if t in ('f64', 'f32'):
            return '%s(%s)' % (t, r.choice(['0.0', '1.0', '-2.5', '0.1', '3.75', '1e10', '-1e-7', '123456.789', '16777217.0', '9.2e18']))
        if t == 'bool':
            return r.choice(['true', 'false'])
        if t == 'string':
            return r.choice(['""', '"a"', '"honk"', '"h\\u00e9"', '"zz top"'])
        if t == 'rune':
            return r.choice(["'a'", "'Z'", "'\\u00e9'", "'0'"])
        raise KeyError(t)

    def ex(s, t, d=0):
        r = s.r
        have = [v for v, vt in s.vars.items() if vt == t]
        if d > 2 or r.random() < 0.4:
            return r.choice(have) if have and r.random() < 0.75 else s.lit(t)
        if t in INTS:
            c = r.randint(0, 11)
            if c < 5:
                return '(%s %s %s)' % (s.ex(t, d + 1), r.choice('+-*/%&|^&|^'), s.ex(t, d + 1))
            if c == 5:
                ct = r.choice(['u8', 'i64', 'u64', 'i8', t])
                n = r.choice(['0', '1', '3', '7', '8', '31', '63', '64', '100'])
                return '(%s %s %s)' % (s.ex(t, d + 1), r.choice(['<<', '>>']), r.choice(['%s(%s)' % (ct, n), s.ex(ct, d + 2)]))
            if c == 6:
                return '%s(%s)' % (t, s.ex(r.choice(list(INTS)), d + 1))
            if c == 7:
                return '%s(%s)' % (t, s.ex(r.choice(['f64', 'f32']), d + 1))
            if c == 8:
                return '%s(%s, %s)' % (r.choice(['wrapAdd', 'wrapSub', 'wrapMul', 'min', 'max']), s.ex(t, d + 1), s.ex(t, d + 1))
            if c == 9:
                return '(%s%s)' % (r.choice('-^'), s.ex(t, d + 1))
            if t == 'i64':
                return r.choice(['len(%s)' % s.ex('string', d + 1), 'xs[%s & 3]' % s.ex('i64', d + 1), 'xs[%s]' % s.ex('i64', d + 2),
                                 'p.n', 'p.grow(%s)' % s.lit('i64') if 0 else 'len(xs)', 'sum(%s, %s)' % (s.ex('i64', d + 1), s.ex('i64', d + 1)),
                                 'area(Shape.Box(%s, %s))' % (s.ex('i64', d + 1), s.ex('i64', d + 1)), 'sum(xs[1:3]...)', 'i64(%s)' % s.ex('rune', d + 1)])
            if t == 'u8':
                return '"honking"[%s & 3]' % s.ex('i64', d + 1)
            return s.lit(t)
        if t in ('f64', 'f32'):
            c = r.randint(0, 6)
            if c < 4:
                return '(%s %s %s)' % (s.ex(t, d + 1), r.choice('+-*/'), s.ex(t, d + 1))
            if c == 4:
                return '%s(%s)' % (t, s.ex(r.choice(list(INTS)), d + 1))
            if c == 5:
                return '%s(%s)' % (t, s.ex('f32' if t == 'f64' else 'f64', d + 1))
            return 'math.%s(%s)' % (r.choice(['Sqrt', 'Floor', 'Abs', 'Ceil', 'Round', 'Trunc']), s.ex(t, d + 1)) if t == 'f64' else '(-%s)' % s.ex(t, d + 1)
        if t == 'bool':
            c = r.randint(0, 4)
            if c == 0:
                return '(%s %s %s)' % (s.ex('bool', d + 1), r.choice(['&&', '||', '==', '!=']), s.ex('bool', d + 1))
            if c == 1:
                return '!%s' % s.ex('bool', d + 1)
            u = r.choice(list(INTS) + ['f64', 'f32', 'string', 'rune'])
            return '(%s %s %s)' % (s.ex(u, d + 1), r.choice(['<', '<=', '>', '>=', '==', '!=']), s.ex(u, d + 1))
        if t == 'string':
            c = r.randint(0, 3)
            if c == 0:
                return '(%s + %s)' % (s.ex(t, d + 1), s.ex(t, d + 1))
            if c == 1:
                return '"honking"[%s & 3:]' % s.ex('i64', d + 1)
            return r.choice(['p.name', s.lit(t)])
        if t == 'rune':
            return r.choice(['(%s + %s)' % (s.ex(t, d + 1), "'\\u0001'"), 'rune(%s)' % s.ex(r.choice(['i64', 'u8', 'u64', 'i32']), d + 1), s.lit(t)])
        raise KeyError(t)

    def p(s, l):
        s.out.append('    ' * s.ind + l)

    def stmt(s, d):
        r = s.r
        c = r.randint(0, 15)
        own = [(v, t) for v, t in s.vars.items() if not v.startswith('i_')]
        v, t = r.choice(own)
        if c < 4:
            s.p('%s = %s' % (v, s.ex(t)))
        elif c == 4 and t in INTS:
            s.p('%s %s= %s' % (v, r.choice(['+', '-', '*', '|', '^', '>>'] if t != 'x' else []), s.ex(t, 2)))
        elif c == 5:
            s.p('xs[%s & 3] %s %s' % (s.ex('i64', 2), r.choice(['=', '+=', '-=']), s.ex('i64', 1)))
        elif c == 6:
            s.p('append(mut xs, %s)' % s.ex('i64', 1))
        elif c == 7:
            s.p('let _ = p.grow(%s)' % s.ex('i64', 2))
        elif c == 8:
            s.p('swapped(mut a, mut b)')
        elif c == 9:
            s.p('a, b = two(%s, b)' % s.ex('i64', 2))
        elif c == 10:
            s.p('fill(mut xs[1:%d], %s)' % (r.randint(1, 4), s.ex('i64', 2)))
        elif c == 11:
            s.p('p.fs[%s & 1] = %s' % (s.ex('i64', 2), s.ex('f64', 1)))
        elif d < 3 and c <= 13:
            s.p('if %s {' % s.ex('bool'))
            s.ind += 1
            for _ in range(r.randint(1, 3)):
                s.stmt(d + 1)
            s.ind -= 1
            if r.random() < 0.4:
                s.p('} else {')
                s.ind += 1
                s.stmt(d + 1)
                s.ind -= 1
            s.p('}')
        elif d < 2:
            i = 'i_%d' % s.loops
            s.loops += 1
            kind = r.randint(0, 2)
            if kind == 0:
                s.p('for %s in 0..%d {' % (i, r.randint(1, 6)))
            elif kind == 1:
                s.p('for %s in clone(xs) {' % i)
            else:
                s.p('for let mut %s = %d; %s > 0; %s-- {' % (i, r.randint(1, 5), i, i))
            s.ind += 1
            s.vars[i] = 'i64'
            for _ in range(r.randint(1, 3)):
                s.stmt(d + 1)
            s.p('if %s == %d {' % (i, r.randint(0, 4)))
            s.p('    ' + r.choice(['break', 'break' if kind == 2 else 'continue']))
            s.p('}')
            del s.vars[i]
            s.ind -= 1
            s.p('}')

    def text(s):
        r = s.r
        s.p('let mut a = %s' % s.lit('i64'))
        s.p('let mut b = %s' % s.lit('i64'))
        s.p('let mut xs = []i64{a, 2, 3, b, 5}')
        s.p('let mut p = Pair{ n: 4, name: "p" }')
        s.vars = {'a': 'i64', 'b': 'i64'}
        for i, t in enumerate(r.sample(list(INTS), 2) + r.sample(['f64', 'f32', 'bool', 'string', 'rune'], 3)):
            s.p('let mut v%d = %s' % (i, s.lit(t)))
            s.vars['v%d' % i] = t
        for _ in range(r.randint(2, 9)):
            s.stmt(0)
        t = r.choice(['i64', 'pair', 'four', 'v'])
        if t == 'pair':
            s.p('p.n = wrapAdd(p.n, wrapAdd(a, b))')
            s.ret, e = 'Pair', 'p'
        elif t == 'four':
            s.ret, e = '[4]i64', '[4]i64{xs[0], xs[1], a, b}'
        elif t == 'v':
            v = r.choice(['v0', 'v1', 'v2', 'v3', 'v4'])
            s.ret, e = s.vars[v], v
        else:
            s.ret, e = 'i64', 'wrapAdd(a, sum(xs...))'
        use = '    let _ = %s\n' % ' || '.join('v%d == v%d' % (i, i) for i in range(5))
        return 'func f%d() %s {\n%s\n%s    return %s\n}\n' % (s.k, s.ret, '\n'.join(s.out), use, e)


def batch(seed):
    rnd = random.Random(seed)
    fns, d = [], tempfile.mkdtemp(dir='/var/tmp', prefix='construn-')
    env = dict(os.environ, HONK_CACHE='off')

    def write(consts, runs):
        with open(d + '/main.hk', 'w') as f:
            f.write(HEAD + ''.join('\n' + t for _, t, _ in fns))
            f.write(''.join('\nlet C%d = f%d()' % (k, k) for k in consts))
            # (what Try is given is worked out before it: the call is inside go_)
            f.write(''.join('\n\nfunc go%d() {\n    tell(%d, f%d())\n}' % (k, k, k) for k in runs))
            f.write('\n\nfunc main() {\n    let p = thread.NewPool(1)\n    let _ = math.Abs(1.0)\n')
            for k in runs:
                f.write('    let _ = p.Try(go%d())\n' % k if k not in consts else
                        '    tell(%d, C%d)\n    let _ = p.Try(go%d())\n' % (k, k, k))
            f.write('}\n')

    def honk(*a):
        r = subprocess.run([HONK, *a, d], capture_output=True, text=True, env=env, timeout=300)
        return r.returncode, r.stdout, r.stderr

    open(d + '/honk.mod', 'w').write('module construn\n')
    for k in range(60):
        f = Fn(rnd, k)
        fns.append((k, f.text(), f.ret))
    write([], [k for k, _, _ in fns])
    c, _, e = honk('check')
    while c != 0:  # what the language refuses is not our matter
        bad = {int(m) for m in re.findall(r'^\S*main\.hk:(\d+):', e, re.M)}
        lines = open(d + '/main.hk').read().split('\n')
        gone = set()
        for b in bad:
            for i in range(b - 1, -1, -1):
                m = re.match(r'func f(\d+)\(', lines[i])
                if m:
                    gone.add(int(m[1]))
                    break
        if not gone:
            return seed, d, 0, 0, ['the program: ' + e[:400]]
        fns = [x for x in fns if x[0] not in gone]
        write([], [k for k, _, _ in fns])
        c, _, e = honk('check')
    ks = [k for k, _, _ in fns]
    write(ks, ks)
    c, _, e = honk('check')
    no = {int(m[1]): m[2] for m in re.finditer(r'constant C(\d+) cannot be worked out while compiling: (.*)', e)}
    if c != 0 and not no:
        return seed, d, 0, 0, ['constants: ' + e[:400]]
    write([k for k in ks if k not in no], ks)
    c, o, e = honk('run')
    if 'tell' not in e and c not in (0, 2) or not o:
        return seed, d, 0, 0, ['the run: ' + (o + e)[-400:]]
    said = {}
    for l in o.split('\n'):
        m = re.match(r'(\d+) (.*)', l)
        if m:
            said.setdefault(int(m[1]), []).append(m[2])
    errs = []
    for k in ks:
        s = said.get(k, [])
        if k in no:
            if s or 'cannot be used there' in no[k] or 'takes too long' in no[k]:
                errs.append('f%d: refused (%s), the program gives %s' % (k, no[k], s))
        elif len(s) != 2 or s[0] != s[1]:
            errs.append('f%d: %s' % (k, s))
    if not errs:
        subprocess.run(['rm', '-r', d])
    return seed, d, len(ks) - len(no), len(no), errs


with ThreadPoolExecutor(4) as ex:
    res = list(ex.map(batch, range(SEED * 1000, SEED * 1000 + (N + 59) // 60)))
bad = [r for r in res if r[4]]
for seed, d, _, _, errs in bad:
    print('seed %d (%s):' % (seed, d))
    print('\n'.join('  ' + e for e in errs[:6]))
good, panics = sum(r[2] for r in res), sum(r[3] for r in res)
print('construn: %d the same, %d panic both ways, %d programs differ' % (good, panics, len(bad)))
sys.exit(1 if bad or not good or not panics else 0)
