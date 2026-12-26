#!/usr/bin/env python3
"""Range sweep: a borrow taken through a range of a list (xs[1:3][0].v, a
let of the range, a range of a range, a returned borrow of it) or through a
box, then what it borrows changed while it is alive, also by a function or
a method given the box. An element of a range was written with an index too
many, and a box lent to a T without the step into it, so the change did not
reach the borrow and both checkers accepted the use after free (2026-12-26).

Every way to take the borrow x every change x every use. What each names is
known here, so a change of the borrowed list must be refused and a change of
its neighbour field must be accepted and run clean under ASan.

Usage: scripts/rangesweep.py HONK WORKDIR (WORKDIR is cleared)
"""
import sys
from casesweep import sweep

PRE = '''module main

import "fmt"
import "os"

struct P {
    v []string
    w []string
}

struct H {
    ps []P
}

func t(n i64) string {
    return "n" + str(n)
}

func mk() []P {
    return []P{P{ v: []string{t(1)}, w: []string{t(1)} }, P{ v: []string{t(2)}, w: []string{t(2)} }, P{ v: []string{t(3)}, w: []string{t(3)} }}
}

func fill(a mut []P) {
    a = mk()
}

func wipe(q mut P) {
    q.v = []string{t(7), t(7), t(7)}
}

func wipew(q mut P) {
    q.w = []string{t(7), t(7), t(7)}
}

func via(a mut []P) {
    wipe(mut a[0:2][1])
}

func viaw(a mut []P) {
    wipew(mut a[0:2][1])
}

func (q mut P) wipem() {
    q.v = []string{t(7), t(7), t(7)}
}

func (q mut P) wipewm() {
    q.w = []string{t(7), t(7), t(7)}
}

func (q P) vm() &[]string from q.v {
    return q.v
}

func vof(q P) &[]string from q.v {
    return q.v
}

func anyv(q P) &[]string {
    return q.v
}

interface Wiper {
    mut wipem()
}

func dyn(q mut Wiper) {
    q.wipem()
}

func each[T any](q mut T, f func(mut T)) {
    f(mut q)
}

struct B {
    b *P
}

func first(a []P) &[]string {
    return a[0].v
}

'''
LISTS = {
    'list': ('let mut c = mk()', 'c'),
    'box': ('let mut c *[]P\n    fill(mut c)', 'c'),
    'field': ('let mut h = H{ ps: mk() }', 'h.ps'),
}
# the borrow of element 1's v (X: the list): what comes before, the borrow
BORROW = {
    'const': ('', 'X[1:3][0].v'),
    'var': ('', 'X[1:3][i].v'),
    'nested': ('', 'X[0:3][1:3][0].v'),
    'let': ('let v = X[1:3]\n    ', 'v[0].v'),
    'letvar': ('let v = X[1:3]\n    ', 'v[i].v'),
    'letlet': ('let v = X[0:3]\n    let w = v[1:3]\n    ', 'w[0].v'),
    'elem': ('let e = X[1:3][0]\n    ', 'e.v'),
    'call': ('', 'first(X[1:3])'),
    'letcall': ('let v = X[1:3]\n    ', 'first(v)'),
}
CHANGE = {
    'set': 'X[1].v = []string{t(8), t(8), t(8)}',
    'setvar': 'X[j].v = []string{t(8), t(8), t(8)}',
    'lent': 'wipe(mut X[1])',
    'lentvar': 'wipe(mut X[j])',
    'lentrange': 'wipe(mut X[0:2][j])',
    'whole': 'via(mut X)',
    'part': 'via(mut X[0:2])',
    'loop': 'for e in mut X {\n        e.v = []string{t(8), t(8), t(8)}\n    }',
    'other': 'X[1].w = []string{t(8), t(8), t(8)}',
    'otherlent': 'wipew(mut X[j])',
    'otherrange': 'wipew(mut X[0:2][j])',
    'otherwhole': 'viaw(mut X)',
}
USE = {
    'let': 'let r = R\n    C\n    fmt.Println(r[0])',
    'loop': 'for q in R {\n        C\n        fmt.Println(q)\n    }',
    'held': 'let mut rs []&[]string\n    append(mut rs, R)\n    C\n    fmt.Println(rs[0][0])',
}


# a P in a box, one more box, a box in a struct, in a list, a box lent again
BOXES = {
    'onebox': ('let mut c *P', 'c'),
    'boxbox': ('let mut c **P', 'c'),
    'boxfield': ('let mut c B', 'c.b'),
    'boxelem': ('let mut c []*P\n    let none *P\n    append(mut c, none)', 'c[0]'),
}
BOXBORROW = {
    'place': ('', 'X.v'),
    'from': ('', 'vof(X)'),
    'method': ('', 'X.vm()'),
    'whole': ('', 'anyv(X)'),
}
BOXCHANGE = {
    'set': 'X.v = []string{t(8), t(8), t(8)}',
    'lent': 'wipe(mut X)',
    'method': 'X.wipem()',
    'iface': 'dyn(mut X)',
    'generic': 'each[P](mut X, wipe)',
    'local': 'if true {\n        let m = mut X\n        m.v = []string{t(8), t(8), t(8)}\n    }',
    'closure': 'let f = func() {\n        X.wipem()\n    }\n    f()',
    'other': 'X.w = []string{t(8), t(8), t(8)}',
    'otherlent': 'wipew(mut X)',
    'othermethod': 'X.wipewm()',
}


def source(n, l, b, c, u):
    if l in BOXES:
        (init, x), (pre, r), ch = BOXES[l], BOXBORROW[b], BOXCHANGE[c]
        init += '\n    X.v = []string{t(2)}\n    X.w = []string{t(2)}'
    else:
        (init, x), (pre, r), ch = LISTS[l], BORROW[b], CHANGE[c]
    text = pre + USE[u].replace('R\n', r + '\n').replace('R)', r + ')').replace('R {', r + ' {').replace('C\n', ch + '\n')
    lets = ''.join('    let %s = %d\n' % (v, k) for v, k in (('i', 0), ('j', 1)) if '[%s]' % v in text)
    return 'func case_%d() {\n    %s\n%s    %s\n}\n' % (n, init.replace('X', x), lets, text.replace('X', x))


# (a stored &[]string points at the list's place: the list replaced there in
# place is read as it is now, as by a loop over the place itself: only ASan
# judges these)
# (an element of a range is no &T to store: only what a call returns is)
keys = [(l, b, c, u) for l in LISTS for b in BORROW for c in CHANGE for u in USE if u != 'held' or 'call' in b] + \
    [(l, b, c, u) for l in BOXES for b in BOXBORROW for c in BOXCHANGE for u in USE]
# what a let of a range or an element, or a returned borrow, points at is
# all of the element: only the field's own places tell v from w
whole = ('let', 'letvar', 'letlet', 'elem', 'call', 'letcall', 'whole')
sweep('rangesweep', sys.argv[1], sys.argv[2], PRE, [(i, k, source(i, *k)) for i, k in enumerate(keys)],
      lambda k: k[2].startswith('other') and k[1] not in whole,
      lambda k, out: k[3] != 'held' and k[1:4:2] != ('place', 'loop') and not k[2].startswith('other') or k[2].startswith('other') and ('7' in out or '8' in out))
