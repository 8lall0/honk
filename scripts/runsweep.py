#!/usr/bin/env python3
"""Code that runs while its owner changes: a closure or a method whose
value lives in a place (KINDS x HOMES), reached in some way (NAMES), and
the place replaced, emptied or grown while it runs (HOWS): by the code
itself through a mut argument, by a callback, by another argument of the
same call, or by the caller once the code runs on another thread or on a
pool. The code then reads its captures (or its receiver): freed memory if
the change dropped them.

Each case must be refused by own.hk and honkverify alike, or run clean
under ASan and print what the code captured; with no change (control) it
must be accepted. Run by scripts/verify.sh, by scripts/casesweep.py.
Usage: scripts/runsweep.py [-only TEXT] HONK WORKDIR (WORKDIR is cleared)
"""
import itertools, sys
from casesweep import sweep

args = sys.argv[1:]
only = ''
if args[:1] == ['-only']:
    only, args = args[1], args[2:]

PRE = '''module main

import "fmt"
import "os"
import "thread"

struct Ends {
    a chan string
    b chan string
}

func mk(s string) string {
    return fmt.Sprint(s, 1234567890, "abcdefghijklmnopqrstuvwxyz")
}

'''
# K_#: the code's type. mk_#(v) makes one that runs BODY, then reads v;
# nop_#() one that does nothing. CALL is how it is called
FUNC = '''func mk_#(v own string, xs own []string) func(PT) string {
    return func(t PT) string {
BODY
        return v + xs[0]
    }
}

func nop_#() func(PT) string {
    return func(_ PT) string {
        return "nop"
    }
}
'''
METH = '''struct W_# {
    v  string
    xs []string
}

func (w W_#) Do(t PT) string {
BODY
    return w.v + w.xs[0]
}
'''
KINDS = {
    'closure': ('func(PT) string', FUNC, 'mk_#(mk("old"), []string{mk("old")})', 'nop_#()', ''),
    'iface': ('D_#', 'interface D_# {\n    Do(t PT) string\n}\n\n' + METH, 'W_#{ v: mk("old"), xs: []string{mk("old")} }', 'W_#{ v: "n", xs: []string{"n"} }', '.Do'),
    'struct': ('W_#', METH, 'W_#{ v: mk("old"), xs: []string{mk("old")} }', 'W_#{ v: "n", xs: []string{"n"} }', '.Do'),
    'box': ('*W_#', METH, 'new(W_#{ v: mk("old"), xs: []string{mk("old")} })', 'new(W_#{ v: "n", xs: []string{"n"} })', '.Do'),
}
# where it lives: S_#'s field and declarations, its value, the place, changes of root ~
HOMES = {
    'field': ('c K', '', 'c: @', 's.c', {'assign': '~.c = NOP', 'whole': '~ = S_#{ c: NOP }', 'take': 'let _y = take(mut ~.c)'}),
    'elem': ('c []K', '', 'c: []K{@}', 's.c[0]', {'assign': '~.c[0] = NOP', 'whole': '~.c = []K{NOP}', 'empty': 'truncate(mut ~.c, 0)',
                                                'grow': 'for _ in 0..50 {\n    append(mut ~.c, NOP)\n}'}),
    'box': ('c *L_#', 'struct L_# {\n    k K\n}\n', 'c: new(L_#{ k: @ })', 's.c.k', {'assign': '~.c.k = NOP', 'whole': '~.c = new(L_#{ k: NOP })'}),
    'map': ('c map[string]K', '', 'c: map[string]K{"a": @}', '', {'assign': '~.c.set("a", NOP)', 'del': '~.c.del("a")', 'whole': '~.c = map[string]K{"b": NOP}'}),
    'enum': ('c E_#', 'enum E_# {\n    A(K)\n    B\n}\n', 'c: E_#.A(@)', '', {'assign': '~.c = E_#.B'}),
}
# how it is reached: homes, opening, name, closing
PLACED = ('field', 'elem', 'box')
NAMES = {
    'direct': (PLACED, '', 'PLACE', ''),
    'let': (PLACED, 'let g = PLACE', 'g', ''),
    'letmut': (PLACED, 'let g = mut PLACE', 'g', ''),
    'call': (PLACED, '', 'pick_#(PLACE)', ''),
    'holder': (PLACED, 'let h = R_#{ k: PLACE }', 'h.k', ''),
    'range': (('elem',), 'for g in s.c {', 'g', '}'),
    'rangemap': (('map',), 'for _, g in s.c {', 'g', '}'),
    'get': (('map',), 'let g, _ = s.c.get("a")', 'g', ''),
    'getmut': (('map',), 'let g, _ = s.c.getMut("a")', 'g', ''),
    'is': (('enum',), 'if s.c is E_#.A(g) {', 'g', '}'),
    'match': (('enum',), 'match s.c {\n    E_#.A(g) {', 'g', '}\n    E_#.B {\n    }\n}'),
}
LIT = 'func() {\n    send(out, CALL)\n}()'
POOL = 'let p = thread.NewPool(1)\np.Go(RUN)'
THREADS = {
    'spawn': ('thread.Spawn(RUN)', 'CALL'),
    'spawnlit': ('thread.Spawn(RUN)', LIT),
    'pool': (POOL, 'CALL'),
    'poollit': (POOL, LIT),
}
HOWS = ('mut', 'refmut', 'callback', 'named', 'nested', 'passed', *THREADS)


def indent(s, n):
    return '\n'.join('    ' * n + l if l else l for l in s.split('\n'))


def case(i, kind, home, name, how, ch):
    K, decl, old, nop, meth = KINDS[kind]
    field, hdecl, val, place, changes = HOMES[home]
    homes, opening, g, closing = NAMES[name]
    if home not in homes or ch != 'control' and ch not in changes:
        return None
    if kind == 'closure' and name in ('call', 'holder'):
        return None  # &func is a borrowing iterator, not a borrow of a function value
    if kind == 'box' and how == 'passed' and name in ('call', 'holder', 'getmut'):
        return None  # a &*W is not a *W
    if ch == 'control' and how in ('mut', 'refmut', 'passed'):
        return None  # refused by its form: the code could change its owner
    change = changes.get(ch, '')
    PT, body, pre, arg = 'i64', '', '', '1'
    top = ''
    if how in ('mut', 'refmut', 'passed'):
        PT = 'mut S_#' if how != 'refmut' else '&mut S_#'
        body, arg = change.replace('~', 't'), 'mut s' if how != 'refmut' else 's'
        if how == 'refmut' and ch == 'whole' and home == 'field':
            return None  # nothing assigns through a &mut S itself
    elif how in ('callback', 'named'):
        PT, body = 'func()', 't()'
        lit = 'func() {\n%s\n}' % indent(change.replace('~', 's') or 'fmt.Print("")', 1)
        arg = lit
        if how == 'named':
            pre, arg = 'let f = ' + lit, 'f'
    elif how == 'nested':
        body = 'fmt.Print(t)'
        if change:
            top = 'func chg_#(t mut S_#) i64 {\n%s\n    return 1\n}\n' % indent(change.replace('~', 't'), 1)
            arg = 'chg_#(mut s)'
    do = 'fmt.Println(%s)' % (g + meth + '(' + arg + ')')
    call = '(c)'
    if how == 'passed':
        top = 'func run_#(k K, s mut S_#) string {\n    return k%s(mut s)\n}\n' % meth
        do = 'fmt.Println(run_#(%s, mut s))' % g
    if how in THREADS:
        PT, body = 'chan string', 'let _, _ = recv(t)'  # it waits until the change is made
        start, run = THREADS[how]
        if run == 'CALL':  # a function started so returns nothing: the code sends what it read
            PT, body, call = 'Ends', 'let _, _ = recv(t.a)', '(Ends{ a: c, b: out })'
        do = ('let c = make(chan string, 1)\nlet out = make(chan string, 1)\n' + start.replace('RUN', run.replace('CALL', g + meth + call)) + '\n' +
              (change.replace('~', 's') + '\n' if change else '') + 'send(c, "")\nlet r, _ = recv(out)\nfmt.Println(r)')
    if name == 'call':
        top += 'func pick_#(k &K) &K {\n    return k\n}\n'
    if name == 'holder':
        top += 'struct R_# {\n    k &K\n}\n'
    lines = 'let mut s = S_#{ %s }' % val.replace('@', old)
    inner = '\n'.join(x for x in (pre, do) if x)
    if closing:
        inner = opening + '\n' + indent(inner, 1) + '\n' + closing
    elif opening:
        inner = opening + '\n' + inner
    s = decl + '\n' + hdecl + '\nstruct S_# {\n    ' + field + '\n}\n\n' + top + '\nfunc case_#() {\n%s\n}\n' % indent(lines + '\n' + inner, 1)
    s = s.replace('BODY', indent(body, 2 if kind == 'closure' else 1)).replace('PLACE', place).replace('NOP', nop)
    s = s.replace('[]K', '[]' + K).replace(']K', ']' + K)
    for a in ('c K', 'k K', '(K)', '&K'):
        s = s.replace(a, a.replace('K', K))
    if PT == 'Ends':
        s = s.replace('(PT) string', '(PT)').replace('(t PT) string', '(t PT)').replace('(_ PT) string', '(_ PT)').replace('        return "nop"\n', '')
        s = s.replace('return v + xs[0]', 'send(t.b, v + xs[0])').replace('return w.v + w.xs[0]', 'send(t.b, w.v + w.xs[0])')
    return s.replace('PT', PT).replace('#', str(i))


jobs = []
for key in itertools.product(KINDS, HOMES, NAMES, HOWS, ('control', 'assign', 'whole', 'take', 'empty', 'grow', 'del')):
    src = case(len(jobs), *key)
    if src and only in ' '.join(key):
        jobs.append((len(jobs), key, src))
sweep('runsweep', args[0], args[1], PRE, jobs, lambda k: k[4] == 'control',
      lambda k, out: k[3] != 'nested' and 'old' not in out and 'range' not in k[2])
