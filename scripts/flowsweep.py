#!/usr/bin/env python3
"""Flow sweep (absolute memory safety plan A1): every place a value can
flow into (let mut, assignment, tuple assignment, field, element, own
argument, append, m.set, literals, send, new, return, a closure's result)
crossed with every borrowing source (map get/getMut/entry, &T and &mut T
results, (&T, bool) results, local borrows, range elements, views) and
every kind of value type (slice, string, map, box, struct with an owned
field, payload enum). A borrow reaching an owned place must be refused.

Each program is checked: refused is the expected verdict. An accepted one
is built with ASan and run: clean means the backend copied (listed), a
fault is a hole (exit 1). Then, with -lean, each refusal is tried again
with that exact message silenced (HONK_OWN_MUTATE) and honkverify judging
the build: what the Lean verifier does not refuse by itself is listed
(the gap A3 of the plan closes; not a failure yet).

Usage: scripts/flowsweep.py [-lean VERIFIER] HONK WORKDIR (WORKDIR is cleared)
"""
import os, re, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

args = sys.argv[1:]
lean = None
if args[:1] == ['-lean']:
    lean = args[1]; args = args[2:]
HONK, W = os.path.abspath(args[0]), args[1]
shutil.rmtree(W, ignore_errors=True)
os.makedirs(W)

# T: the value type, MK: a fresh value, USE: a read of x (use(x T) i64)
TYPES = {
    'slice': ('[]i64', '[]i64{1, 2, 3}', 'return len(x)'),
    'string': ('string', '"ab" + "cd"', 'return len(x)'),
    'map': ('map[string]i64', 'mkMap()', 'return len(x)'),
    'box': ('*N', 'new(N{ n: 7 })', 'return x.n'),
    'struct': ('W', 'W{ s: []i64{1, 2} }', 'return len(x.s)'),
    'enum': ('E', 'E.A([]i64{1, 2})', 'if x is E.A(xs) {\n        return len(xs)\n    }\n    return 0'),
}

PRE = '''module main

import "fmt"

struct N {
    n i64
}

struct W {
    s []i64
}

enum E {
    A([]i64)
    B
}

struct S {
    a  T
    as []T
}

struct H {
    v T
}

func mkMap() map[string]i64 {
    let mut m map[string]i64
    m.set("k", 1)
    return m
}

func use(x T) i64 {
    @USE@
}

func (s S) First() &T {
    return s.a
}

func (s S) Find() (&T, bool) {
    return s.a, true
}

func (s mut S) FirstMut() &mut T {
    return s.a
}

func take(x own T) i64 {
    return use(x)
}
'''

SETUP = 'let mut s = S{ a: @MK@, as: []T{@MK@} }\n    fmt.Println(use(s.a))\n    let mut m map[string]T\n    m.set("a", @MK@)\n    fmt.Println(len(m))'
# (name, expression, a tuple result?, a local line first, only for these types)
SRC = [
    ('mapget', 'm.get("a")', True, '', None),
    ('mapgetmut', 'm.getMut("a")', True, '', None),
    ('entry', 'm.entry("a")', False, '', None),
    ('first', 's.First()', False, '', None),
    ('firstmut', 's.FirstMut()', False, '', None),
    ('find', 's.Find()', True, '', None),
    ('local', 'b', False, 'let b = s.a', None),
    ('view', 's.a[0:1]', False, '', ('slice', 'string')),
]
# sinks: (name, statements for a value @X@, statements for a tuple value @P@)
SINK = [
    ('letmut', 'let mut x = @X@\n    fmt.Println(use(x))', 'let mut x, ok = @P@\n    fmt.Println(use(x), ok)'),
    ('assign', 'let mut x = @MK@\n    x = @X@\n    fmt.Println(use(x))',
     'let mut x = @MK@\n    let mut ok = false\n    x, ok = @P@\n    fmt.Println(use(x), ok)'),
    ('assign_blank', None, 'let mut x = @MK@\n    x, _ = @P@\n    fmt.Println(use(x))'),
    ('field', 'let mut h = H{ v: @MK@ }\n    h.v = @X@\n    fmt.Println(use(h.v))',
     'let mut h = H{ v: @MK@ }\n    let mut ok = false\n    h.v, ok = @P@\n    fmt.Println(use(h.v), ok)'),
    ('elem', 'let mut xs = []T{@MK@}\n    xs[0] = @X@\n    fmt.Println(use(xs[0]))',
     'let mut xs = []T{@MK@}\n    let mut ok = false\n    xs[0], ok = @P@\n    fmt.Println(use(xs[0]), ok)'),
    ('ownarg', 'fmt.Println(take(@X@))', None),
    ('append', 'let mut xs []T\n    append(mut xs, @X@)\n    fmt.Println(len(xs))', None),
    ('mapset', 'let mut m2 map[string]T\n    m2.set("b", @X@)\n    fmt.Println(len(m2))', None),
    ('structlit', 'let h = H{ v: @X@ }\n    fmt.Println(use(h.v))', None),
    ('slicelit', 'let xs = []T{@X@}\n    fmt.Println(len(xs))', None),
    ('send', 'let ch = make(chan T, 1)\n    send(ch, @X@)\n    fmt.Println(len(ch))', None),
    ('new', 'let bx = new(H{ v: @X@ })\n    fmt.Println(use(bx.v))', None),
    ('closure', 'let f = func() T {\n        return @X@\n    }\n    fmt.Println(use(f()))', None),
    ('range', 'for e in s.as {\n        let mut y = e\n        fmt.Println(use(y))\n    }', None),
]
# what each sink stored, read again after the sources are overwritten: a
# value still pointing into them (a view kept, a pointer stored) dangles
AGAIN = {'letmut': 'use(x)', 'assign': 'use(x)', 'assign_blank': 'use(x)', 'field': 'use(h.v)',
         'elem': 'use(xs[0])', 'structlit': 'use(h.v)', 'new': 'use(bx.v)'}
KILL = 'm.set("a", @MK@)\n    s.a = @MK@\n    '

# a function returning an owned T from a borrowed source
RET = '''
func give(s mut S, m mut map[string]T) T {
    LOCAL
    BODY
}
'''


def programs():
    for tn, (T, MK, USE) in TYPES.items():
        pre = PRE.replace('@USE@', USE)
        for sn, expr, tup, local, only in SRC:
            if only and tn not in only:
                continue
            sinks = list(SINK) + [('ret', '', '')]
            for kn, single, pair in sinks:
                extra = ''
                if kn == 'range':
                    if sn != 'first':
                        continue  # one source: the loop variable is the borrow
                    body = single
                elif kn == 'ret':
                    ret = 'return ' + expr if not tup else 'let r, _ = ' + expr + '\n    return r'
                    extra = RET.replace('LOCAL', local).replace('BODY', ret)
                    body = 'fmt.Println(use(give(mut s, mut m)))'
                else:
                    body = pair if tup else single
                    if body is None:
                        continue
                    body = body.replace('@P@', expr) if tup else body.replace('@X@', expr)
                again = ''
                if kn in AGAIN and sn != 'local':  # (a local borrow of s.a would be changed by the kill)
                    again = '\n    ' + KILL + 'fmt.Println(' + AGAIN[kn] + ')'
                head = '\nfunc main() {\n    ' + SETUP + '\n    ' + (local + '\n    ' if local and kn != 'ret' else '') + body
                texts = []
                for main in (head + again + '\n}\n', head + '\n}\n'):
                    text = (pre + extra + main).replace('@MK@', MK)
                    texts.append(re.sub(r'\bT\b', T, text))
                # the second, without the re-read: the one the Lean pass
                # judges (the re-read's own refusal would hide the first)
                yield f'{tn}_{sn}_{kn}', texts[0], texts[1]


def run(cmd, env=None):
    e = dict(os.environ)
    if env:
        e.update(env)
    return subprocess.run(cmd, capture_output=True, text=True, env=e, timeout=300)


faults, copies, gaps, refused, odd = [], [], [], [], []
def judge(p):
    name, text, plain = p
    d = os.path.join(W, name)
    os.makedirs(d)
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    open(os.path.join(d, 'main.hk'), 'w').write(text)
    r = run([HONK, 'check', d])
    if r.returncode != 0:
        refused.append(name)
        first = (r.stdout + r.stderr).strip().splitlines()[0]
        msg = first.split(': ', 1)[1] if ': ' in first else first
        if 'expected' in msg or 'undefined' in msg or 'has no' in msg:
            odd.append((name, msg))  # a mistake of the sweep itself
            return
        if lean:
            lp = os.path.join(d, 'lean')
            os.makedirs(lp)
            open(os.path.join(lp, 'honk.mod'), 'w').write('module main\n')
            open(os.path.join(lp, 'main.hk'), 'w').write(plain)
            r2 = run([HONK, 'check', lp])
            if r2.returncode == 0:
                return  # refused only for the re-read
            first = (r2.stdout + r2.stderr).strip().splitlines()[0]
            msg = first.split(': ', 1)[1] if ': ' in first else first
            b = run([HONK, 'build', '-o', os.path.join(lp, 'x'), lp], {'HONK_OWN_MUTATE': msg, 'HONK_VERIFIER': lean})
            out = b.stdout + b.stderr
            if b.returncode == 0:
                gaps.append((name, msg))
            elif 'verifier refused' not in out:
                pass  # another check still refuses it: fine
        return
    b = run([HONK, 'build', '-sanitize', 'address', '-o', os.path.join(d, 'x'), d])
    if b.returncode != 0:
        odd.append((name, 'accepted but did not build: ' + (b.stdout + b.stderr).strip()[:120]))
        return
    x = run([os.path.join(d, 'x')])
    if x.returncode != 0 or 'AddressSanitizer' in x.stderr:
        faults.append((name, x.stderr.strip().splitlines()[:2]))
    else:
        copies.append(name)


with ThreadPoolExecutor(max(1, os.cpu_count() // 2)) as ex:  # half: each build is parallel itself
    list(ex.map(judge, programs()))
for l in (refused, copies, faults, gaps, odd):
    l.sort()

total = len(refused) + len(copies) + len(faults)
print(f'flowsweep: {total} programs: {len(refused)} refused, {len(copies)} accepted and clean, {len(faults)} accepted and faulting')
for n, m in faults:
    print('  FAULT', n, m)
for n in copies:
    print('  copy', n)
for n, m in odd:
    print('  sweep mistake', n, m)
if lean:
    print(f'flowsweep: {len(gaps)} refusals the Lean verifier does not make by itself')
    for n, m in gaps:
        print('  lean gap', n, '|', m[:110])
sys.exit(1 if faults or odd else 0)
