#!/usr/bin/env python3
"""Self sweep: a value is made to hold a borrow of itself, directly or
through another value, and is then lent mut, moved, changed or only read.
Whoever is lent a value takes what it holds and what it owns for apart, so
changing one while reading the other was a use after free both checkers
accepted (2026-12-26). Every way to make the borrow x every use of it.

A program is refused by both checkers, or runs under ASan without a fault;
the ones that only read must run and print the text.

Usage: scripts/selfsweep.py HONK WORKDIR (WORKDIR is cleared)
"""
import re, sys
from casesweep import sweep

PRE = '''
struct In {
    s  string
    ss []string
}

struct T {
    a  []string
    s  string
    in In
    rs []&string
    ns []&T
    m  map[string]&string
}

interface Ch {
    ch(t mut T)
}

struct K {
    n i64
}

struct Out {
    t T
    n i64
}

func mk(s string) T {
    return T{ a: []string{s + str(1), "u"}, s: s + str(1), in: In{ s: s + str(1), ss: []string{s + str(1)} }, rs: []&string{}, ns: []&T{} }
}

func burn() i64 {
    let mut a []string
    for i in 0..64 {
        append(mut a, "burn" + str(i))
    }
    return len(a)
}

func show(t T) {
    let n = burn()
    if len(t.rs) > 0 {
        fmt.Println("[" + t.rs[0] + "]", n)
    }
    for _, r in t.m {
        fmt.Println("[" + r + "]")
    }
    if len(t.ns) > 0 {
        if len(t.ns[0].rs) > 0 {
            fmt.Println("[" + t.ns[0].rs[0] + "]")
        }
        fmt.Println("[" + t.ns[0].a[0] + "]")
    }
}

func hit(t mut T) {
    t.a = []string{"n" + str(2), "v"}
    t.s = "n" + str(2)
    t.in = In{ s: "n" + str(2), ss: []string{"n" + str(2)} }
    show(t)
}

func (t mut T) hitm() {
    hit(mut t)
}

func (k K) ch(t mut T) {
    t.a = []string{"n" + str(k.n), "v"}
    t.s = "n" + str(2)
    t.in = In{ s: "n" + str(2), ss: []string{"n" + str(2)} }
    show(t)
}

func via(t mut T, k Ch) {
    k.ch(mut t)
}

func eat(t own T) {
    t.a = []string{"n" + str(2), "v"}
    t.s = "n" + str(2)
    t.in = In{ s: "n" + str(2), ss: []string{"n" + str(2)} }
    show(t)
}

func hito(o mut Out) {
    hit(mut o.t)
}

func hits(ts mut []T) {
    hit(mut ts[0])
}

func run(f func()) {
    f()
}

func put(rs mut []&string, x &string) {
    append(mut rs, x)
}

func link(t mut T, u &T) {
    append(mut t.ns, u)
}

func self1(t mut T) {
    SELF1
}
'''
# how t comes to hold a borrow of itself (or, 'none', of another value)
MAKE = {
    'none': 'append(mut t.rs, o)',
    'elem': 'append(mut t.rs, t.a[0])',
    'field': 'append(mut t.rs, t.s)',
    'nested': 'append(mut t.rs, t.in.ss[0])',
    'view': 'append(mut t.rs, t.a[0][0:2])',
    'name': 'let r = t.a[0]\n    append(mut t.rs, r)',
    'set': 't.rs = []&string{t.a[0]}',
    'map': 't.m.set("k", t.a[0])',
    'second': 'append(mut t.rs, t.a[0])\n    append(mut t.rs, o)',
    'call': 'put(mut t.rs, t.a[0])',
    'lent': 'if true {\n        let w = mut t\n        append(mut w.rs, w.a[0])\n    }',
    'branch': 'if burn() > 1 {\n        append(mut t.rs, t.a[0])\n    }',
    'closure': 'let mf = func() {\n        append(mut t.rs, t.a[0])\n    }\n    mf()',
    'inside': 'self1(mut t)',
    'mutual': 'append(mut u.ns, t)\n    append(mut t.ns, u)',
    'mutualcall': 'link(mut u, t)\n    link(mut t, u)',
    'through': 'append(mut u.rs, t.a[0])\n    append(mut t.ns, u)',
}
# what is then done with it
USE = {
    'ok': 'show(t)',
    'call': 'hit(mut t)',
    'method': 't.hitm()',
    'value': 'let g = hit\n    g(mut t)',
    'iface': 'via(mut t, K{ n: 2 })',
    'closure': 'let f = func() {\n        hit(mut t)\n    }\n    f()',
    'passed': 'run(func() {\n        hit(mut t)\n    })',
    'body': 'run(func() {\n        t.a = []string{"n" + str(2)}\n        show(t)\n    })',
    'lentmut': 'if true {\n        let w = mut t\n        hit(mut w)\n    }',
    'own': 'eat(t)',
    'move': 'let mut v = t\n    v.a = []string{"n" + str(2)}\n    show(v)',
    'moved': 'let mut v = t\n    hit(mut v)',
    'list': 'let mut ts []T\n    append(mut ts, t)\n    hits(mut ts)',
    'outer': 'let mut q = Out{ t: t, n: 1 }\n    hito(mut q)',
    'assign': 't.a = []string{"n" + str(2)}\n    show(t)',
    'loop': 'for i in 0..2 {\n        if i > 0 {\n            hit(mut t)\n        }\n    }',
}


def body(m, u):
    muts = 'let mut u = mk("w")\n    ' if m in ('mutual', 'mutualcall', 'through') else ''
    o = 'let o = "t" + str(1)\n    ' if ' o)' in MAKE[m] else ''
    return PRE.replace('SELF1', 'append(mut t.rs, t.a[0])' if m == 'inside' else 'hit(mut t)') + \
        'func main() {\n    let mut t = mk("t")\n    ' + o + muts + MAKE[m] + '\n    ' + USE[u] + '\n}\n'


def case(i, text):
    for n in re.findall(r'^(?:func|struct|interface) (\w+)', text, re.M):
        text = re.sub(r'(?<![.\w])%s\b' % n, 'case_%d' % i if n == 'main' else '%s_%d' % (n, i), text)
    return text


keys = [(m, u) for m in MAKE for u in USE]
jobs = [(i, k, case(i, body(*k))) for i, k in enumerate(keys)]
# reading what borrows from itself is fine; making a parameter or a captured
# variable such is not, nor is changing t while u, which borrows it, is read
sweep('selfsweep', sys.argv[1], sys.argv[2], 'module main\n\nimport "fmt"\nimport "os"\n', jobs,
      lambda k: k[0] == 'none' or k[1] == 'ok' and k[0] not in ('inside', 'mutualcall', 'closure'),
      lambda k, out: k[1] == 'ok' and '1]' not in out)
