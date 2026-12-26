#!/usr/bin/env python3
"""Alias sweep: one call reads a value and changes it at once. Every type
(string, small, large and array copy types, slices, structs owning one) in
every place (variable, field, element) x every way to read it (T, &T, any,
...T, a receiver, an operand) x every way the call changes it (mut, &mut, a
struct holding a &mut, a closure, a later argument, the slice around it).

ASan is the judge, as own.hk and check/verify.hk may share a wrong rule
(b184609): a program is refused, or runs without a fault; a copy read must
print the value it had when passed. The verifier refusing alone is a
failure too: own.hk missed it. The way of calling (function, function
value, interface method) and the arguments' order rotate; -all crosses
them as well.

Usage: scripts/aliassweep.py [-all] HONK WORKDIR (WORKDIR is cleared)
"""
import itertools, os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from batch import build, groups

args = sys.argv[1:]
ALL = args[:1] == ['-all']
if ALL:
    args = args[1:]
HONK, W = os.path.abspath(args[0]), args[1]
shutil.rmtree(W, ignore_errors=True)
os.makedirs(W)
VERIFIER = os.environ.get('HONK_VERIFIER') or os.path.join(os.path.dirname(HONK), 'honkverify')

# T, a fresh value, what is printed of y, how x changes, copy type
TYPES = {
    'string': ('string', 'old()', '{}', '{} = other()', True),
    'small': ('C', 'C{ s: old(), n: 1 }', '{}.s', '{}.s = other()', True),
    'large': ('B', 'B{ s: old(), t: old(), u: old(), n: 1 }', '{}.s', '{}.s = other()', True),
    'array': ('[2]string', '[2]string{old(), old()}', '{}[0]', '{}[0] = other()', True),
    'slice': ('[]string', '[]string{old()}', '{}[0]', '{}[0] = other()', False),
    'owner': ('V', 'V{ a: []string{old()} }', '{}.a[0]', '{}.a = []string{other()}', False),
}
# the declaration of p, the place of the value in it
PLACES = {'var': ('T', '{}', 'p'), 'field': ('H', 'H{{ v: {}, k: 1 }}', 'p.v'), 'elem': ('[]T', '[]T{{{}}}', 'p[0]')}
READS = ['copy', 'borrow', 'any', 'variadic', 'recv', 'operand']
CHANGES = ['mut', 'refmut', 'holder', 'closure', 'later', 'root']
CALLS = ['func', 'value', 'iface']

PRE = '''module main

import "fmt"

struct C {
    s string
    n i64
}

struct B {
    s string
    t string
    u string
    n i64
}

struct V {
    a []string
}

struct R {
    v T
}

struct H {
    v T
    k i64
}

struct M {
    c &mut T
}

struct K {
    n i64
}

func old() string {
    return fmt.Sprint(1234567890123, "old")
}

func other() string {
    return fmt.Sprint(987654, "changed and longer")
}

func chg(x mut T) i64 {
    CHANGE(x)
    return 1
}

func root(x mut ROOT) i64 {
    x = MKROOT
    return 1
}
'''


def fill(pattern, x):
    return pattern.replace('{}', x)


def program(ty, place, read, change, call, first):
    t, mk, show, chg, copy = TYPES[ty]
    rt, rmk, at = PLACES[place]
    rt, rmk = rt.replace('T', t), rmk.replace('T', t)
    if read == 'recv' and (t in ('string',) or t.startswith('[')):
        return None  # no methods
    if change == 'refmut' and t == 'string' or change == 'holder' and t == 'string':
        return None  # nothing assigns through a &mut string
    if change == 'root' and place == 'var' or read == 'any' and not copy:
        return None
    if read == 'operand' and (change not in ('later', 'root') or call != 'func'):
        return None
    if read == 'recv' and call != 'func':
        return None
    s = PRE.replace('CHANGE(x)', fill(chg, 'x')).replace('MKROOT', rmk.format(mk.replace('old', 'other'))).replace('ROOT', rt)
    s = s.replace('v T', 'v ' + t).replace('&mut T', '&mut ' + t).replace('mut T', 'mut ' + t)
    # what the callee gets and does to change it
    cp, ca, do = {
        'mut': ('x mut ' + t, 'mut ' + at, fill(chg, 'x')),
        'refmut': ('x &mut ' + t, at, fill(chg, 'x')),
        'holder': ('x M', 'M{ c: %s }' % at, fill(chg, 'x.c')),
        'closure': ('x func()', 'func() {\n        %s\n    }' % fill(chg, at), 'x()'),
        'later': ('x i64', 'chg(mut %s)' % at, 'fmt.Print(x, " ")'),
        'root': ('x i64', 'root(mut p)', 'fmt.Print(x, " ")'),
    }[change]
    out = 'fmt.Println(%s)' % fill(show, 'y')
    rp, use = {'copy': ('y ' + t, out), 'borrow': ('y &' + t, out), 'recv': ('', out), 'operand': ('', ''),
               'any': ('', ''),
               'variadic': ('ys ...' + t, 'for y in ys {\n        %s\n    }' % out)}[read]
    if read == 'any':
        # changed while z borrows what y holds
        rp, use = 'y any', 'if y is %s(z) {\n        %s\n        fmt.Println(%s)\n    }' % (t, do, fill(show, 'z'))
        do = ''
    if read == 'variadic' or change in ('later', 'root'):
        if read == 'variadic' and change in ('later', 'root'):
            return None  # nothing comes after the variadic arguments
        first = read != 'variadic'  # a later argument comes after what it changes
    m = 'let mut p = %s\n    ' % rmk.format(mk)
    if read == 'operand':
        m += 'fmt.Println(%s + str(%s))' % (fill(show, at), ca)
        return s + '\nfunc main() {\n    %s\n}\n' % m
    if read == 'recv':
        s += '\nfunc (y %s) f(%s) {\n    %s\n    %s\n}\n' % (t, cp, do, use)
        return s + '\nfunc main() {\n    %s%s.f(%s)\n}\n' % (m, at, ca)
    ps, xs = ', '.join([rp, cp] if first else [cp, rp]), ', '.join([at, ca] if first else [ca, at])
    body = '(%s) {\n    %s\n    %s\n}\n' % (ps, do, use)
    if call == 'func':
        s += '\nfunc f' + body
        m += 'f(%s)' % xs
    elif call == 'value':
        s += '\nfunc f' + body
        m += 'let g = f\n    g(%s)' % xs
    else:
        s += '\ninterface I {\n    f(%s)\n}\n\nfunc (k K) f%s\nfunc via(i I) {\n    %si.f(%s)\n}\n' % (ps, body, m, xs)
        m = 'via(K{ n: 1 })'
    return s + '\nfunc main() {\n    %s\n}\n' % m


def judge(job):
    i, key, src = job
    d = os.path.join(W, '-'.join(key[:-1]) + ('' if key[-1] else '-last'))
    os.makedirs(d)
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    open(os.path.join(d, 'main.hk'), 'w').write(src)
    ir = os.path.join(d, 'ir')
    r = subprocess.run([HONK, 'check', '-verify-ir', ir, d], capture_output=True, text=True)
    err = r.stdout + r.stderr
    if r.returncode:
        ok = 'borrow' in err or 'changes it' in err or 'was changed' in err
        return key, 'refused' if ok else 'INVALID', err
    r = subprocess.run([VERIFIER, ir], capture_output=True, text=True)
    os.remove(ir)
    return key, 'MISSED' if r.returncode else 'accepted', r.stdout


def execute(key, cmd):
    if isinstance(cmd, str):
        return key, 'BUILD', cmd
    r = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
    if r.returncode:
        return key, 'FAULT', r.stderr
    # a copy keeps its value; a borrow of a variable or field may see the new one
    copied = TYPES[key[0]][4] and key[2] != 'borrow'
    return key, 'clean' if '1234567890123old' in r.stdout or not copied else 'STALE', r.stdout


jobs = []
for i, (ty, pl, rd, ch) in enumerate(itertools.product(TYPES, PLACES, READS, CHANGES)):
    ways = list(itertools.product(CALLS, (True, False)))
    done = set()
    for k in range(len(ways)):
        call, first = ways[(i * 5 + i // 6 + k) % len(ways)]
        src = program(ty, pl, rd, ch, call, first)
        if src is None or src in done:
            continue
        done.add(src)
        jobs.append((len(jobs), (ty, pl, rd, ch, call, first), src))
        if not ALL:
            break
count = {}
with ThreadPoolExecutor(int(os.environ.get('PYTHON_CPU_COUNT', 4))) as ex:
    src = {key: s for _, key, s in jobs}
    res = list(ex.map(judge, jobs))
    ok = [(r[0], src[r[0]]) for r in res if r[1] == 'accepted']
    for cmds in ex.map(lambda g: build(HONK, ['-sanitize', 'address'], g[1], os.path.join(W, 'batch%d' % g[0])), enumerate(groups(ok))):
        res += ex.map(execute, cmds, cmds.values())
    for key, verdict, text in res:
        if verdict == 'accepted':
            continue
        count[verdict] = count.get(verdict, 0) + 1
        if verdict not in ('refused', 'clean'):
            print('%s %s: %s' % (verdict, ' '.join(map(str, key)), ' | '.join(text.strip().split('\n')[:2])[:230]))
bad = sum(v for k, v in count.items() if k not in ('refused', 'clean'))
print('aliassweep: %d programs: %d refused, %d accepted and clean, %d wrong' % (len(jobs), count.get('refused', 0), count.get('clean', 0), bad))
sys.exit(1 if bad else 0)
