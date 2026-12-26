#!/usr/bin/env python3
"""Hold sweep: a borrow is put in a holder (a []&T, a struct with a &T, a
map of them) by a call, a closure or a method, what it points into is then
changed, moved or ends, and the holder is read. And: a call is given a
holder and, mut, what the holder points into, changes it and reads the
holder. Every way in x every kind of source x every way to end it.

ASan is the judge, reading the text itself (a &string's length is kept
beside its pointer: len() alone touches nothing freed): own.hk and
check/verify.hk shared the wrong rule (2026-12-25, four holes). A program is
refused by both checkers, or runs without a fault and prints
the text it borrowed; the ones that change nothing must run.

Usage: scripts/holdsweep.py HONK WORKDIR [FORM] (WORKDIR is cleared; FORM: the
ways in whose name starts so)
"""
import re, sys
from casesweep import sweep

PRE = '''module main

import "fmt"

struct Ref {
    it   &string
    note string
}

struct Two {
    ls []&[]&string
}

struct Three {
    ts []&Two
}

func puttwo(t mut Two, rs []&string) {
    append(mut t.ls, rs)
}

func showtwo(t Two) {
    fmt.Println("[" + t.ls[0][0] + "]")
}

func takeout(ys mut []&string, t Two) {
    append(mut ys, t.ls[0][0])
}

struct Bag {
    rs []Ref
    n  i64
}

struct Rec {
    s string
    n i64
}

struct Wrap {
    r Rec
}

func (b mut Bag) add(XP) {
    append(mut b.rs, Ref{ it: XE, note: "n" })
}

func fill(rs mut []&string, XP) {
    append(mut rs, XE)
}

func fillr(rs mut []Ref, XP) {
    append(mut rs, Ref{ it: XE, note: "n" })
}

func fillbag(b mut Bag, XP) {
    append(mut b.rs, Ref{ it: XE, note: "n" })
}

func fillmap(m mut map[string]Ref, XP) {
    m.set("k", Ref{ it: XE, note: "n" })
}

func fill2(rs mut []&string, XP) {
    fill(mut rs, x)
}

func fillgen[T any](rs mut []&T, x []T) {
    append(mut rs, x[0])
}

func setone(r mut Ref, XP) {
    r.it = XE
}

func from1(XP) Ref from x {
    return Ref{ it: XE, note: "n" }
}

func copyrefs(rs mut []Ref, q []Ref) {
    append(mut rs, Ref{ it: q[0].it, note: "c" })
}

interface Filler {
    put(rs mut []&string, XP)
}

struct K {
    n i64
}

func (k K) put(rs mut []&string, XP) {
    append(mut rs, XE)
}

func viaiface(rs mut []&string, XP, g Filler) {
    g.put(mut rs, x)
}

func runit(f func()) {
    f()
}

func withtmp(f func(XT)) {
    let tmp = XN
    f(tmp)
}

func show(m map[string]Ref) {
    for _, r in m {
        fmt.Println("[" + r.it + "]")
    }
}

func either(XP, y XT) &string from x, y {
    if y.LEN > 100 {
        return YE
    }
    return XE
}

func chg(r own Ref, x mut XT) {
    XB
    fmt.Println("[" + r.it + "]")
}

func chgread(r Ref, x mut XT) {
    XB
    fmt.Println("[" + r.it + "]")
}

func chgafter(x mut XT, r own Ref) {
    XB
    fmt.Println("[" + r.it + "]")
}

func chglist(r own []&string, x mut XT) {
    XB
    fmt.Println("[" + r[0] + "]")
}

func chgmut(r mut []&string, x mut XT) {
    XB
    fmt.Println("[" + r[0] + "]")
}

func chgtwo(r Two, x mut XT) {
    XB
    fmt.Println("[" + r.ls[0][0] + "]")
}

func chgtwomut(r mut Two, x mut XT) {
    XB
    fmt.Println("[" + r.ls[0][0] + "]")
}

func eatmut(r mut []&string, x own XT) {
    gone(x)
    fmt.Println("[" + r[0] + "]")
}

func eatfirst(x own XT, r mut []&string) {
    gone(x)
    fmt.Println("[" + r[0] + "]")
}

func (r own Ref) chgm(x mut XT) {
    XB
    fmt.Println("[" + r.it + "]")
}

'''

# source: a parameter of it, the text in it, a fresh one, how it changes
S = {
'slice':('x []string','x[0]','[]string{"t" + str(1), "u"}',{'reassign':'x = NEW','append':'append(mut x, "m" + str(3))','trunc':'truncate(mut x, 0)','elem':'x[0] = "e" + str(4)'}),
'string':('x string','x','"t" + str(1)',{'reassign':'x = NEW'}),
'rec':('x Rec','x.s','Rec{ s: "t" + str(1), n: 1 }',{'reassign':'x = NEW','field':'x.s = "f" + str(5)'}),
'recs':('x []Rec','x[0].s','[]Rec{Rec{ s: "t" + str(1), n: 1 }}',{'reassign':'x = NEW','field':'x[0].s = "f" + str(5)','append':'append(mut x, Rec{ s: "q", n: 2 })'}),
'wrap':('x Wrap','x.r.s','Wrap{ r: Rec{ s: "t" + str(1), n: 1 } }',{'reassign':'x = NEW','field':'x.r = Rec{ s: "f" + str(5), n: 3 }'}),
'box':('x *Rec','x.s','new(Rec{ s: "t" + str(1), n: 1 })',{'reassign':'x = NEW','field':'x.s = "f" + str(5)'})}
H = {
'fill':('let mut rs []&string','fill(mut rs, x)','fmt.Println("[" + rs[0] + "]")'),
'fillr':('let mut rs []Ref','fillr(mut rs, x)','fmt.Println("[" + rs[0].it + "]")'),
'fillbag':('let mut b Bag','fillbag(mut b, x)','fmt.Println("[" + b.rs[0].it + "]")'),
'bagfield':('let mut b Bag','fillr(mut b.rs, x)','fmt.Println("[" + b.rs[0].it + "]")'),
'method':('let mut b Bag','b.add(x)','fmt.Println("[" + b.rs[0].it + "]")'),
'map':('let mut m map[string]Ref','fillmap(mut m, x)','show(m)'),
'nested':('let mut rs []&string','fill2(mut rs, x)','fmt.Println("[" + rs[0] + "]")'),
'setone':('let base = "b" + str(8)\n    let mut r = Ref{ it: base, note: "n" }','setone(mut r, x)','fmt.Println("[" + r.it + "]")'),
'from':('','let r = from1(x)','fmt.Println("[" + r.it + "]")'),
'twostep':('let mut rs []Ref\n    let mut q []Ref','fillr(mut q, x)\n    copyrefs(mut rs, q)','fmt.Println("[" + rs[0].it + "]")'),
'funcval':('let mut rs []&string\n    let g = fill','g(mut rs, x)','fmt.Println("[" + rs[0] + "]")'),
'direct':('let mut rs []Ref','append(mut rs, Ref{ it: XE, note: "n" })','fmt.Println("[" + rs[0].it + "]")'),
# a borrow with several sources, kept without a let: each is held
'either':('let y = XN','let r = Ref{ it: either(y, x), note: "n" }','fmt.Println("[" + r.it + "]")'),
'eitherfirst':('let y = XN','let r = Ref{ it: either(x, y), note: "n" }','fmt.Println("[" + r.it + "]")'),
'eitherlist':('let y = XN\n    let mut rs []&string','append(mut rs, either(y, x))','fmt.Println("[" + rs[0] + "]")'),
'eitherset':('let y = XN\n    let base = "b" + str(8)\n    let mut r = Ref{ it: base, note: "n" }','r.it = either(y, x)','fmt.Println("[" + r.it + "]")'),
'eithermap':('let y = XN\n    let mut m map[string]Ref','m.set("k", Ref{ it: either(y, x), note: "n" })','show(m)'),
'eithervalue':('let y = XN\n    let g = either','let r = Ref{ it: g(y, x), note: "n" }','fmt.Println("[" + r.it + "]")'),
'iface':('let mut rs []&string\n    let g = K{ n: 1 }','viaiface(mut rs, x, g)','fmt.Println("[" + rs[0] + "]")'),
'lent':('let mut rs []&string','if true {\n        let w = mut rs\n        fill(mut w, x)\n    }','fmt.Println("[" + rs[0] + "]")'),
'lentmethod':('let mut b Bag','if true {\n        let w = mut b\n        w.add(x)\n    }','fmt.Println("[" + b.rs[0].it + "]")'),
'lentfield':('let mut b Bag','if true {\n        let w = mut b\n        append(mut w.rs, Ref{ it: XE, note: "n" })\n    }','fmt.Println("[" + b.rs[0].it + "]")'),
'lenttwice':('let mut b Bag','if true {\n        let w = mut b\n        let v = mut w.rs\n        fillr(mut v, x)\n    }','fmt.Println("[" + b.rs[0].it + "]")'),
'twoappends':('let o = "o" + str(9)\n    let mut rs []&string','append(mut rs, XE)\n    append(mut rs, o)','fmt.Println("[" + rs[0] + "]")'),
'twofills':('let o = "o" + str(9)\n    let mut rs []Ref','append(mut rs, Ref{ it: XE, note: "n" })\n    append(mut rs, Ref{ it: o, note: "n" })','fmt.Println("[" + rs[0].it + "]")'),
'twosets':('let o = "o" + str(9)\n    let mut m map[string]Ref','m.set("k", Ref{ it: XE, note: "n" })\n    m.set("l", Ref{ it: o, note: "n" })','show(m)'),
'deep':('let mut rs []&string\n    let mut t Two','append(mut rs, XE)\n    append(mut t.ls, rs)','fmt.Println("[" + t.ls[0][0] + "]")'),
'deeplate':('let mut rs []&string\n    let mut t Two','append(mut t.ls, rs)\n    append(mut rs, XE)','fmt.Println("[" + t.ls[0][0] + "]")'),
'deeper':('let mut rs []&string\n    let mut t Two\n    let mut h Three','append(mut rs, XE)\n    append(mut t.ls, rs)\n    append(mut h.ts, t)','fmt.Println("[" + h.ts[0].ls[0][0] + "]")'),
'deepcall':('let mut rs []&string\n    let mut t Two','fill(mut rs, x)\n    puttwo(mut t, rs)','showtwo(t)'),
'deepout':('let mut rs []&string\n    let mut t Two\n    let mut ys []&string','append(mut rs, XE)\n    append(mut t.ls, rs)\n    takeout(mut ys, t)','fmt.Println("[" + ys[0] + "]")'),
'loop':('let mut rs []&string','for i in 0..2 {\n        if i == 1 {\n            CHG\n        }\n        if i == 0 {\n            append(mut rs, XE)\n        }\n    }','fmt.Println("[" + rs[0] + "]")'),
'loopcall':('let mut rs []&string','for i in 0..2 {\n        if i == 1 {\n            CHG\n        }\n        if i == 0 {\n            fill(mut rs, x)\n        }\n    }','fmt.Println("[" + rs[0] + "]")'),
'closarg':('let mut rs []Ref\n    let f = func(XP) {\n        fillr(mut rs, x)\n    }','f(x)','fmt.Println("[" + rs[0].it + "]")'),
'temp':('let mut rs []&string','fill(mut rs, XN)','fmt.Println("[" + rs[0] + "]")'),
'tempref':('let base = "b" + str(8)\n    let mut r = Ref{ it: base, note: "n" }','setone(mut r, XN)','fmt.Println("[" + r.it + "]")'),
'closparam':('let mut rs []Ref','withtmp(func(XP) {\n        fillr(mut rs, x)\n    })','fmt.Println("[" + rs[0].it + "]")'),
'closparamset':('let base = "b" + str(8)\n    let mut r = Ref{ it: base, note: "n" }','withtmp(func(XP) {\n        r.it = XE\n    })','fmt.Println("[" + r.it + "]")'),
'closepass':('let mut rs []&string','runit(func() {\n        fill(mut rs, x)\n    })','fmt.Println("[" + rs[0] + "]")'),
# a closure that calls the one that stores, directly, passed on, twice removed
'closnest':('let mut rs []Ref\n    let f = func() {\n        fillr(mut rs, x)\n    }\n    let h = func() {\n        f()\n    }','h()','fmt.Println("[" + rs[0].it + "]")'),
'closnestrun':('let mut rs []Ref\n    let f = func() {\n        rs = []Ref{Ref{ it: XE, note: "n" }}\n    }','runit(func() {\n        f()\n    })','fmt.Println("[" + rs[0].it + "]")'),
'closnestpass':('let mut rs []&string\n    let f = func() {\n        append(mut rs, XE)\n    }\n    let h = func() {\n        runit(f)\n    }\n    let k = func() {\n        h()\n    }','k()','fmt.Println("[" + rs[0] + "]")'),
'closure':('let mut rs []Ref\n    let f = func() {\n        fillr(mut rs, x)\n    }','f()','fmt.Println("[" + rs[0].it + "]")'),
}

# never right: a closure storing a borrow of its own parameter, as who runs it
# may drop it at once; a borrow of an argument made for the call
PARAM = ('closarg', 'closparam', 'closparamset', 'temp', 'tempref')

# a call that changes what a holder it is given points into
C = {
    'own': 'chg(Ref{ it: XE, note: "n" + str(6) }, mut x)',
    'ownvar': 'let r = Ref{ it: XE, note: "n" + str(6) }\n    chg(r, mut x)',
    'ownvalue': 'let g = chg\n    g(Ref{ it: XE, note: "n" + str(6) }, mut x)',
    'read': 'chgread(Ref{ it: XE, note: "n" + str(6) }, mut x)',
    'after': 'chgafter(mut x, Ref{ it: XE, note: "n" + str(6) })',
    'list': 'chglist([]&string{XE}, mut x)',
    'mutheld': 'let mut rs []&string\n    append(mut rs, XE)\n    chgmut(mut rs, mut x)',
    'deep': 'let mut rs []&string\n    append(mut rs, XE)\n    let mut t Two\n    append(mut t.ls, rs)\n    chgtwo(t, mut x)',
    'eatmut': 'let mut rs []&string\n    append(mut rs, XE)\n    eatmut(mut rs, x)',
    'eatfirst': 'let mut rs []&string\n    append(mut rs, XE)\n    eatfirst(x, mut rs)',
    'deepmut': 'let mut rs []&string\n    append(mut rs, XE)\n    let mut t Two\n    append(mut t.ls, rs)\n    chgtwomut(mut t, mut x)',
    'method': 'Ref{ it: XE, note: "n" + str(6) }.chgm(mut x)',
}
TAIL = 'func gone(XO) {\n    touch(x)\n}\n\nfunc touch(XP) {\n    fmt.Println(len(XE))\n}\n\nfunc main() {\n    '


def prog(h, s, b):
    xp, xe, new, br = S[s]
    other = new.replace('"t"', '"zz"')
    change = br[b].replace('NEW', other) if b in br else 'touch(x)'
    text = PRE + TAIL
    if h.startswith('chg'):
        body = ['let mut x = ' + new, C[h[3:]], 'x = ' + other, 'touch(x)']
        if b == 'ok':  # another variable changes
            body[1:2] = ['let mut y = ' + other, C[h[3:]].replace('mut x', 'mut y').replace(', x)', ', y)').replace('(x, ', '(y, '), 'y = ' + other, 'touch(y)']
    else:
        pre, do, use = H[h]
        body = [('let mut x = ' if b in br else 'let x = ') + new, pre, do]
        if h in PARAM[1:]:
            body.append('touch(x)')
        if b == 'scope':
            body = [pre, 'if true {\n    let x = ' + new + '\n    ' + do.replace('let r = ', 'r = ') + '\n    }']
            if h in ('from', 'either', 'eitherfirst', 'eithervalue'):
                body[0] = pre + '\n    let base = "b" + str(8)\n    let mut r = Ref{ it: base, note: "n" }'
        elif b == 'move':
            body.append('gone(x)')
        elif b in br and 'CHG' not in do:
            body.append(change)
        body.append(use)
        if b in br:
            body.append('touch(x)')
    text += '\n    '.join(l for l in body if l) + '\n}\n'
    for k, v in (('CHG', change), ('XB', change), ('XO', xp.replace('x ', 'x own ', 1)), ('XT', xp[2:]), ('XP', xp), ('YE', 'y' + xe[1:]), ('y.LEN', 'len(%s)' % ('y' + xe[1:])), ('XE', xe), ('XN', new)):
        text = text.replace(k, v)
    return text


def case(i, text):
    """The program as declarations of its own, main being case_i."""
    text = text.split('import "fmt"\n', 1)[1]
    for n in re.findall(r'^(?:func|struct|interface) (\w+)', text, re.M):
        text = re.sub(r'\b%s\b' % n, 'case_%d' % i if n == 'main' else '%s_%d' % (n, i), text)
    return text


keys = [(h, s, b) for h in H for s in S for b in ['ok', 'scope', 'move'] + list(S[s][3])
        if not ((h in ('closure', 'closarg') or h.startswith('closnest')) and b == 'scope' or h in PARAM[1:] and b != 'ok')]
keys += [('chg' + h, s, b) for h in C for s in S for b in ['ok'] + list(S[s][3])]
if len(sys.argv) > 3:  # -only by form
    keys = [k for k in keys if k[0].startswith(sys.argv[3])]
jobs = [(i, k, case(i, prog(*k))) for i, k in enumerate(keys)]
sweep('holdsweep', sys.argv[1], sys.argv[2], 'module main\n\nimport "fmt"\nimport "os"\n', jobs, lambda k: k[2] == 'ok' and k[0] not in PARAM,
      lambda k, out: '[t1]' not in out)
