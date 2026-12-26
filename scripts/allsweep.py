#!/usr/bin/env python3
"""p.All sweep: calls that run at once and borrow the caller's variables.
Hand-written pairs of calls (CASES), each with what must happen, then every
type of TYPES used by two calls at once: read by both, and read by one while
the other changes it. A program is refused, or runs clean under ASan and
under ThreadSanitizer, or panics as said. With the calls' borrows not lent
together (HONK_OWN_MUTATE silences own.hk's refusal), honkverify must refuse
by itself; and with both off, TSan must see the race (the net itself).

Usage: scripts/allsweep.py HONK WORKDIR (WORKDIR is cleared)
"""
import os, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
from batch import build, groups

HONK, W = os.path.abspath(sys.argv[1]), sys.argv[2]
shutil.rmtree(W, ignore_errors=True)
os.makedirs(W)

PRE = '''module main

import "fmt"
import "thread"

struct P {
    a []i64
    b []i64
    s string
}

func sum(xs []i64) i64 {
    let mut n = 0
    for _ in 0..200 {
        for x in xs {
            n += x
        }
    }
    return n
}

func bump(xs mut []i64) {
    for i in 0..300 {
        append(mut xs, i)
    }
}

func fill(xs mut []i64) {
    for k in 0..200 {
        for i in 0..len(xs) {
            xs[i] = k
        }
    }
}

func eat(xs own []i64) i64 {
    return len(xs)
}

func slen(s string) i64 {
    let mut n = 0
    for _ in 0..300 {
        n += len(clone(s))
    }
    return n
}

func sset(s mut string) {
    for i in 0..300 {
        s = "v" + str(i)
    }
}

func pset(p mut P) {
    for i in 0..300 {
        p.s = "v" + str(i)
    }
}

func run(f func()) {
    f()
}

func hold(hs mut []&[]i64, xs &[]i64) {
    append(mut hs, xs)
}

func first(xs &[]i64) &i64 {
    return xs[0]
}

func boom(n i64) i64 {
    if n > 0 {
        panic("boom " + str(n))
    }
    return n
}

func main() {
    let p = thread.NewPool(3)
    let mut xs = []i64{1, 2, 3, 4}
    let mut q = P{ a: []i64{1}, b: []i64{2}, s: "s" + str(1) }
    let mut s = "t" + str(2)
    let k = 2
    BODY
    fmt.Println(len(xs), len(q.a), len(q.b), len(q.s), len(s), k)
}
'''

# name, main's body, what must happen: ok, refused, panic
CASES = [
    ('readread','let a, b = p.All(sum(xs), sum(xs))\n    fmt.Println(a, b)','ok'),
    ('readmut','let a = p.All(sum(xs), bump(mut xs))\n    fmt.Println(a)','refused'),
    ('mutread','let a = p.All(bump(mut xs), sum(xs))\n    fmt.Println(a)','refused'),
    ('mutmut','p.All(bump(mut xs), bump(mut xs))','refused'),
    ('fields','p.All(bump(mut q.a), bump(mut q.b))','ok'),
    ('fieldwhole','p.All(bump(mut q.a), pset(mut q))','refused'),
    ('fieldread','let a = p.All(sum(q.a), pset(mut q))\n    fmt.Println(a)','refused'),
    ('halves','p.All(fill(mut xs[:k]), fill(mut xs[k:]))','ok'),
    ('overlap','p.All(fill(mut xs[:k]), fill(mut xs[k - 1:]))','panic'),
    ('three','p.All(fill(mut xs[:1]), fill(mut xs[1:k]), fill(mut xs[k:]))','ok'),
    ('halfread','let a = p.All(fill(mut xs[:k]), sum(xs[k:]))\n    fmt.Println(a)','ok'),
    ('halfgrow','let a = p.All(bump(mut xs), sum(xs[k:]))\n    fmt.Println(a)','refused'),
    ('eatread','let a, b = p.All(eat(xs), sum(xs))\n    fmt.Println(a, b)','refused'),
    ('readeat','let a, b = p.All(sum(xs), eat(xs))\n    fmt.Println(a, b)','refused'),
    ('eateat','let a, b = p.All(eat(xs), eat(xs))\n    fmt.Println(a, b)','refused'),
    ('string','let a = p.All(slen(s), sset(mut s))\n    fmt.Println(a)','ok'),
    ('stringrev','let a = p.All(sset(mut s), slen(s))\n    fmt.Println(a)','ok'),
    ('stringfield','let a = p.All(slen(q.s), pset(mut q))\n    fmt.Println(a)','ok'),
    ('closclos','p.All(run(func() {\n        bump(mut xs)\n    }), run(func() {\n        bump(mut xs)\n    }))','refused'),
    ('closread','let a = p.All(sum(xs), run(func() {\n        bump(mut xs)\n    }))\n    fmt.Println(a)','refused'),
    ('closok','p.All(run(func() {\n        bump(mut xs)\n    }), run(func() {\n        bump(mut q.a)\n    }))','ok'),
    ('closvar','let f = func() {\n        bump(mut xs)\n    }\n    p.All(f(), f())','refused'),
    ('closlit','p.All(func() {\n        bump(mut xs)\n    }(), func() {\n        bump(mut q.a)\n    }())','ok'),
    ('closlit2','p.All(func() {\n        bump(mut xs)\n    }(), func() {\n        xs = []i64{}\n    }())','refused'),
    ('live','let t = xs[1:]\n    p.All(bump(mut xs), bump(mut q.a))\n    fmt.Println(len(t))','refused'),
    ('holder','let mut hs []&[]i64\n    p.All(hold(mut hs, q.a), bump(mut q.b))\n    q = P{}\n    fmt.Println(len(hs[0]))','refused'),
    ('holdclash','let mut hs []&[]i64\n    append(mut hs, xs)\n    p.All(hold(mut hs, q.a), bump(mut xs))\n    fmt.Println(len(hs))','refused'),
    ('borrowres','let a, b = p.All(first(xs), sum(xs))\n    fmt.Println(a, b)','refused'),
    ('panicstarted','let a, b = p.All(boom(1), sum(xs))\n    fmt.Println(a, b)','panic'),
    ('panicown','let a, b = p.All(sum(xs), boom(1))\n    fmt.Println(a, b)','panic'),
    ('argcall','let a, b = p.All(sum(xs), boom(len(xs) - 4))\n    fmt.Println(a, b)','ok'),
    ('argchange','let mut c = func() i64 {\n        bump(mut xs)\n        return 0\n    }\n    let a, b = p.All(sum(xs), boom(c()))\n    fmt.Println(a, b)','refused'),
    ('one','let a = p.All(sum(xs))\n    fmt.Println(a)','refused'),
    ('notcall','let a, b = p.All(sum(xs), 3)\n    fmt.Println(a, b)','refused'),
    ('builtin','let a, b = p.All(sum(xs), len(xs))\n    fmt.Println(a, b)','refused'),
    ('goborrow','p.Go(fill(mut xs))','refused'),
    ('variadic','p.All(fmt.Print("a", s, xs), sset(mut s))','ok'),
]

# type: (T, a value, a read of x (an i64), a change of x, read while changed:
# ok when a read argument is a copy)
TYPES = {
    'slice': ('[]string', '[]string{"a" + str(1), "b"}', 'len(x[0])', 'x[0] = "c" + str(i)', 'refused'),
    'string': ('string', '"a" + str(1)', 'len(clone(x))', 'x = "c" + str(i)', 'ok'),
    'map': ('map[string]string', 'mkMap()', 'mapLen(x)', 'x.set("k" + str(i & 7), "v" + str(i))', 'refused'),
    'box': ('*N', 'new(N{ s: "a" + str(1) })', 'len(x.s)', 'x.s = "c" + str(i)', 'refused'),
    'struct': ('N', 'N{ s: "a" + str(1) }', 'len(x.s)', 'x.s = "c" + str(i)', None),
    'enum': ('E', 'E.A("a" + str(1))', 'enumLen(x)', 'x = E.A("c" + str(i))', None),
    'array': ('[3]string', '[3]string{"a" + str(1), "b", "c"}', 'len(x[0])', 'x[0] = "c" + str(i)', None),
    'rc': ('rc N', 'rc(N{ s: "a" + str(1) })', 'rcLen(x)', 'x = rc(N{ s: "c" + str(i) })', 'ok'),
    'weak': ('Wk', 'mkWeak()', 'weakLen(x)', 'x = mkWeak()', None),
    'chan': ('chan i64', 'make(chan i64, 2)', 'len(x)', 'x = make(chan i64, 1)', 'ok'),
    'func': ('func() i64', 'mkFunc()', 'x()', 'x = mkFunc()', None),
    'iface': ('Lener', 'mkLener()', 'x.Len()', None, None),
    'error': ('error', 'errors.New("a" + str(1))', 'len(fmt.Sprint(x))', 'x = errors.New("c" + str(i))', None),
    'refs': ('[]&N', None, 'len(x[0].s)', None, None),
}
TPRE = '''module main

import "errors"
import "fmt"
import "thread"

struct N {
    s string
}

enum E {
    A(string)
    B
}

struct Wk {
    r rc N
    w weak N
}

interface Lener {
    Len() i64
}

func (n N) Len() i64 {
    return len(clone(n.s))
}

func mkLener() Lener {
    return N{ s: "l" + str(1) }
}

func mkMap() map[string]string {
    let mut m map[string]string
    m.set("k1", "v" + str(1))
    return m
}

func mapLen(m map[string]string) i64 {
    let v, ok = m.get("k1")
    if ok {
        return len(v)
    }
    return 0
}

func enumLen(x E) i64 {
    if x is E.A(s) {
        return len(s)
    }
    return 0
}

func rcLen(x rc N) i64 {
    let mut n = 0
    x.read(func(v N) {
        n = len(clone(v.s))
    })
    return n
}

func mkWeak() Wk {
    let r = rc(N{ s: "w" + str(1) })
    let w = r.weak()
    return Wk{ r: r, w: w }
}

func weakLen(x Wk) i64 {
    let r, ok = x.w.upgrade()
    if ok {
        return rcLen(r)
    }
    return 0
}

func mkFunc() func() i64 {
    let s = "f" + str(1)
    return func() i64 {
        return len(clone(s))
    }
}

func reads(x T) i64 {
    let mut n = 0
    for _ in 0..1000 {
        n += READ
    }
    return n
}
'''
CHANGE = '''
func changes(x mut T) {
    for i in 0..1000 {
        let _ = i
        CHANGE
    }
}
'''


def programs():
    for n, body, want in CASES:
        yield n, PRE.replace('BODY', body), want
    for tn, (t, mk, read, change, mixed) in TYPES.items():
        pre = TPRE
        if change:
            pre += CHANGE.replace('CHANGE', change)
        if tn not in ('error', 'refs'):
            pre = pre.replace('import "errors"\n', '')
        elif tn == 'refs':
            pre = pre.replace('import "errors"\n', '')
        pre = pre.replace('READ', read).replace('x T)', 'x %s)' % t).replace('x mut T)', 'x mut %s)' % t)
        make = 'let mut v = ' + str(mk)
        if tn == 'refs':
            make = 'let n = N{ s: "r" + str(1) }\n    let v = []&N{n}'
        body = '\nfunc main() {\n    let p = thread.NewPool(3)\n    ' + make + '\n    %s\n    fmt.Println(a)\n}\n'
        yield tn + '_both', pre.replace('let mut v', 'let v') + body.replace('let mut v', 'let v') % 'let a, b = p.All(reads(v), reads(v))\n    fmt.Println(b)', 'ok'
        if change:
            yield tn + '_rw', pre + body % 'let a = p.All(reads(v), changes(mut v))', mixed
            yield tn + '_wr', pre + body % 'let a = p.All(changes(mut v), reads(v))', mixed


def run(cmd, env={}):
    try:
        r = subprocess.run(cmd, capture_output=True, text=True, env={**os.environ, **env}, timeout=60)
        return r.returncode, (r.stdout + r.stderr).strip()
    except subprocess.TimeoutExpired:
        return -1, 'hangs'


MISTAKE = ('expected', 'undefined', 'has no', 'unused', 'never used', 'mismatched', 'cannot use')


def judge(prog):
    name, text, want = prog
    d = os.path.join(W, name)
    os.makedirs(d)
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    open(os.path.join(d, 'main.hk'), 'w').write(text)
    rc, o = run([HONK, 'check', d])
    if rc:
        first = o.splitlines()[0]
        if want in ('ok', 'panic') or any(m in first for m in MISTAKE):
            return name, 'refused', first, False
        # own.hk silenced: the Lean verifier refuses what clashes by itself
        gap = False
        if 'borrowed in the same call' in first and len(o.splitlines()) == 1:
            b, _ = run([HONK, 'build', '-o', d + '/x', d], {'HONK_OWN_MUTATE': first.split(': ', 1)[1]})
            gap = b == 0
        return name, 'refused', '', gap
    if want == 'refused':
        return name, 'accepted', 'must be refused', False
    return name, 'accepted', None, text


def execute(name, want, cmds):
    seen = set()
    for cmd in cmds:
        if isinstance(cmd, str):
            return name, 'does not build', cmd[:200], False
        for _ in range(2):
            x, o = run(cmd)
            if 'Sanitizer' in o or x < 0:
                return name, 'faults', o[:300], False
            seen.add('panic' if x else 'ok')
    if want is None:
        return name, 'accepted', '', False
    return name, 'accepted', '' if seen == {want} else f'{seen}, want {want}', False


with ThreadPoolExecutor(max(1, os.cpu_count() // 2)) as ex:
    progs = list(programs())
    want = {p[0]: p[2] for p in progs}
    res = list(ex.map(judge, progs))
    ok = [(r[0], r[3]) for r in res if r[2] is None]
    built = {}
    for cmds in ex.map(lambda g: build(HONK, ['-sanitize', g[1]], g[2], os.path.join(W, 'batch%d%s' % g[:2])),
                       [(i, san, g) for i, g in enumerate(groups(ok)) for san in ('address', 'thread')]):
        for name, cmd in cmds.items():
            built.setdefault(name, []).append(cmd)
    res = [r for r in res if r[2] is not None] + list(ex.map(lambda n: execute(n, want[n], built[n]), built))

# the net: a clash with own.hk's refusal silenced and the verifier off races
d = os.path.join(W, 'slice_rw')
_, o = run([HONK, 'check', d])
b, _ = run([HONK, 'build', '-sanitize', 'thread', '-o', d + '/planted', d],
           {'HONK_OWN_MUTATE': o.splitlines()[0].split(': ', 1)[1], 'HONK_VERIFY': '0', 'HONK_CACHE': 'off'})
caught = b == 0 and any('ThreadSanitizer' in run([d + '/planted'])[1] for _ in range(5))

wrong = [r for r in res if r[2]]
gaps = [r[0] for r in res if r[3]]
print(f"allsweep: {len(res)} programs: {sum(r[1] == 'refused' for r in res)} refused, {sum(r[1] == 'accepted' for r in res)} accepted, "
      f"{len(wrong)} wrong; {len(gaps)} refusals the Lean verifier does not make by itself; planted race {'caught' if caught else 'MISSED'}")
for r in wrong:
    print('  WRONG', r[0], r[1], '|', r[2])
for g in gaps:
    print('  lean gap', g)
sys.exit(1 if wrong or gaps or not caught else 0)
