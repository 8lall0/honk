#!/usr/bin/env python3
"""Live-borrow sweep: a value is bound out of a place (let, a &T, a view, a
borrowing call, a holder, is, match, a range loop, a map's get, a kept
closure...), the place changes in a later statement, and the binding is used
again. Every type x place x binding x change x way the change is reached
(direct, a mut call, a &mut call, a closure, a method, a branch, a loop's
next turn, inside a closure, inside a generic function).

ASan is the judge (scripts/aliassweep.py says why): a program is refused, or
runs without a fault, and a binding that is a copy keeps its value. The
two checkers must agree too: MISSED is refused by honkverify alone, UNSEEN
by own.hk alone.

A binding with no change at all (control) must be accepted, so that a
refusal means the change. The cases are functions of a few programs; each
accepted one runs in a process of its own.

-generic writes the same cases over a type parameter T, in generic functions
over generic structs and enums, and runs each with all the types.

Usage: scripts/livesweep.py [-generic] [-only TEXT] HONK WORKDIR (WORKDIR is cleared)
"""
import itertools, re, sys
from casesweep import sweep

args = sys.argv[1:]
only, generic = '', args[:1] == ['-generic']
if generic:
    args = args[1:]
if args[:1] == ['-only']:
    only, args = args[1], args[2:]
HONK, W = args[0], args[1]

# name: T, a value holding %s, what is printed of ~, copy type
TYPES = {
    'string': ('string', '%s', '~', True),
    'small': ('C', 'C{ s: %s, n: 1 }', '~.s', True),
    'slice': ('[]string', '[]string{%s}', '~[0]', False),
    'owner': ('V', 'V{ a: []string{%s} }', '~.a[0]', False),
    'boxed': ('*V', 'new(V{ a: []string{%s} })', '~.a[0]', False),
}
# name: the root's type, a root holding the value @, the place, its changes
PLACES = {
    'var': ('T', '@', 'p', {'assign': 'p = @'}),
    'field': ('H_T', 'H_T{ v: @, k: 1 }', 'p.v', {'assign': 'p.v = @', 'whole': 'p = H_T{ v: @, k: 2 }'}),
    'elem': ('[]T', '[]T{@}', 'p[0]', {'assign': 'p[0] = @', 'whole': 'p = []T{@}', 'shrink': 'truncate(mut p, 0)\n    append(mut p, @)',
                                       'grow': 'for _ in 0..50 {\n        append(mut p, @)\n    }'}),
    'box': ('*H_T', 'new(H_T{ v: @, k: 1 })', 'p.v', {'assign': 'p.v = @', 'whole': 'p = new(H_T{ v: @, k: 2 })'}),
    'enum': ('E_T', 'E_T.A(@)', '', {'whole': 'p = E_T.A(@)', 'none': 'p = E_T.B'}),
    'map': ('map[string]T', 'map[string]T{"a": @}', '', {'set': 'p.set("a", @)', 'del': 'p.del("a")', 'whole': 'p = map[string]T{"b": @}'}),
}
# name: (opening lines, how the value is named, closing lines, a copy when T is)
BINDS = {
    'let': ('let b = PLACE', 'b', '', True),
    'letmut': ('let mut b = PLACE', 'b', '', True),
    'ref': ('let b &T = PLACE', 'b', '', False),
    'mutref': ('let b = mut PLACE', 'b', '', False),
    'call': ('let b = id_N(PLACE)', 'b', '', False),
    'holder': ('let b = R_N{ v: PLACE }', 'b.v', '', False),
    'refs': ('let b = []&T{PLACE}', 'b[0]', '', False),
    'closure': ('let q = PLACE\nlet f = func() string {\n    return clone(SHOW(q))\n}', '!f()', '', True),
    'kept': ('let f = keep_N(PLACE)', '!f()', '', True),
    'any': ('let q any = COPIED\nif q is T(b) {', 'b', '}', True),
    'lit': ('let c = L_N{ v: COPIED, k: 1 }\nlet b = c', 'b.v', '', True),
    'chan': ('let c = make(chan T, 1)\nsend(c, COPIED)\nlet b, _ = recv(c)', 'b', '', True),
    'tuple': ('let b, _ = two_N(PLACE)', 'b', '', False),
    'nested': ('let c = R_N{ v: PLACE }\nlet d = []R_N{c}', 'd[0].v', '', False),
    'opt': ('if O_N.A(PLACE) is O_N.A(b) {', 'b', '}', False),
    'optvar': ('let o = O_N.A(PLACE)\nif o is O_N.A(b) {', 'b', '}', False),
    'optvarmatch': ('let o = O_N.A(PLACE)\nmatch o {\n    O_N.A(b) {', 'b', '}\n    O_N.B {\n    }\n}', False),
    'inholder': ('let mut rs = []R_N{R_N{ v: PLACE }}\nlet b = mut rs[0]', 'b.v', '', False),
    'optmatch': ('match O_N.A(PLACE) {\n    O_N.A(b) {', 'b', '}\n    O_N.B {\n    }\n}', False),
    'optcall': ('if opt_N(PLACE) is O_N.A(b) {', 'b', '}', False),
    'optin': ('if W_N.A(R_N{ v: PLACE }) is W_N.A(b) {', 'b.v', '}', False),
    'fieldlit': ('let b = R_N{ v: PLACE }.v', 'b', '', False),
    'fieldcall': ('let b = hold_N(PLACE).v', 'b', '', False),
    'elemlit': ('let b = []&T{PLACE}[0]', 'b', '', False),
    'rangelit': ('for b in []&T{PLACE} {', 'b', '}', False),
    'rangelit2': ('for d in []R_N{R_N{ v: PLACE }} {', 'd.v', '}', False),
    'view': ('let b &string = STR[0:5]', '"" + b', '', False),
    'viewcall': ('let b = id_string(STR)[1:6]', '"" + b', '', False),
    'range': ('for b in ROOT {', 'b', '}', False),
    'rangefn': ('for b in all_N(ROOT) {', 'b', '}', False),
    'is': ('if ROOT is E_T.A(b) {', 'b', '}', False),
    'match': ('match ROOT {\n    E_T.A(b) {', 'b', '}\n    E_T.B {\n    }\n}', False),
    'get': ('let b, ok = ROOT.get("a")\n    if ok {', 'b', '}', False),
    'getclone': ('let b, _ = ROOT.getClone("a")', 'b', '', True),
    'rangemap': ('for _, b in ROOT {', 'b', '}', False),
}
VIAS = ['direct', 'mut', 'refmut', 'holder', 'closure', 'method', 'branch', 'loop', 'inside', 'generic', 'selfcall']


def decls(name):
    t = TYPES[name][0]
    c = 'clone(%s)' % '~' if not TYPES[name][3] else '~'
    s = '''
struct H_T {
    v T
    k i64
}

enum E_T {
    A(T)
    B
}

struct R_N {
    v &T
}

func id_N(x &T) &T {
    return x
}

func two_N(x &T) (&T, bool) from x {
    return x, true
}

struct L_N {
    v T
    k i64
}

enum O_N {
    A(&T)
    B
}

enum W_N {
    A(R_N)
    B
}

func opt_N(x &T) O_N from x {
    return O_N.A(x)
}

func hold_N(x &T) R_N from x {
    return R_N{ v: x }
}

func eat_N(x own T) {
    let _y = x
}

func keep_N(x T) func() string {
    let q = COPY
    return func() string {
        return clone(SHOW)
    }
}

func all_N(xs []T) &func(func(&T) bool) from xs {
    return func(yield func(&T) bool) {
        for x in xs {
            if !yield(x) {
                return
            }
        }
    }
}
'''
    s = s.replace('COPY', c.replace('~', 'x')).replace('SHOW', TYPES[name][2].replace('~', 'q'))
    return names(s, name)


def names(s, name):
    s = s.replace('H_T', 'H_' + name).replace('E_T', 'E_' + name).replace('L_N', 'L_' + name).replace('W_N', 'W_' + name).replace('_N', '_' + name)
    return re.sub(r'\bT\b', TYPES[name][0], s)


PRE = '''module main

import "fmt"
import "os"

struct C {
    s string
    n i64
}

struct V {
    a []string
}

func old() string {
    return fmt.Sprint(1234567890123, "old")
}

func other() string {
    return fmt.Sprint(987654, "changed and longer")
}
'''


def indent(s, n):
    return '\n'.join('    ' * n + l if l.strip() else l for l in s.split('\n'))


def case(i, ty, pl, bi, ch, via):
    t, mk, show, copy = TYPES[ty]
    rt, rmk, place, changes = PLACES[pl]
    opening, val, closing, _ = BINDS[bi]
    if re.search('PLACE|COPIED|STR', opening) and not place or not place and 'ROOT' not in opening or ch not in ('control', 'move', 'take') and ch not in changes:
        return None
    if ch == 'control' and via != 'direct':
        return None
    if bi == 'any' and ty == 'boxed':
        return None  # an is test names no *T
    if bi == 'letmut' and not copy:
        return None  # let mut of a non-copy place: refused by its form
    if bi in ('range', 'rangefn') and pl != 'elem' or bi in ('is', 'match') and pl != 'enum' or bi in ('get', 'getclone', 'rangemap') and pl != 'map':
        return None
    new, change = mk % 'other()', changes.get(ch, '')
    if ch == 'move':  # the whole root goes: a copy type is copied, nothing changes
        if copy and pl == 'var' or via not in ('direct', 'branch'):
            return None
        change = 'let _z = p'
    if ch == 'take':
        if via not in ('direct', 'closure', 'branch', 'mut'):
            return None
        change = 'let _z = take(mut p)'
    if via in ('refmut', 'holder', 'method') and (pl != 'field' or ch != 'assign'):
        return None  # what a &mut T can assign: a field
    top, pre = '', ''
    do = change
    if via == 'mut':
        top = 'func chg_#(p mut ROOTT) {\n%s\n}\n' % indent(change, 1)
        do = 'chg_#(mut p)'
    elif via == 'refmut':
        top = 'func chg_#(p &mut ROOTT) {\n%s\n}\n' % indent(change, 1)
        do = 'chg_#(p)'
    elif via == 'holder':
        top = 'struct M_# {\n    c &mut ROOTT\n}\n\nfunc chg_#(h M_#) {\n    h.c.v = @\n}\n'
        do = 'chg_#(M_#{ c: p })'
    elif via == 'method':
        top = 'struct Z_# {\n    v T\n}\n\nfunc (z mut Z_#) chg() {\n    z.v = @\n}\n'
        rt, rmk, do = 'Z_#', 'Z_#{ v: @ }', 'p.chg()'
    elif via == 'closure':
        pre, do = 'let g = func() {\n%s\n}' % indent(change, 1), 'g()'
    elif via == 'branch':
        do = 'if len(os.Args()) > 0 {\n%s\n}' % indent(change, 1)
    elif via == 'inside':
        do = 'let g = func() {\n%s\n}\ng()' % indent(change, 1)
    opening = opening.replace('COPIED', place if copy else 'clone(%s)' % place)
    opening = opening.replace('STR', show.replace('~', place))
    if bi in ('view', 'viewcall'):
        show = '~'
    use = 'fmt.Println(%s)' % (val[1:] if val[0] == '!' else show.replace('~', val))
    if via == 'loop':
        do = 'for _ in 0..2 {\n%s\n%s\n}' % (indent(use, 1), indent(change, 1))
    body = '\n'.join(x for x in (opening.replace('SHOW(q)', show.replace('~', 'q')), do, use) if x)
    if closing:
        body = opening + '\n' + indent(do + '\n' + use, 1) + '\n' + closing
    head = 'let mut p = %s' % rmk.replace('@', mk % 'old()')
    if via == 'selfcall':  # the change is in the use's own expression
        if val[0] == '!' or '\n' in change or closing:
            return None
        top = 'func chg_#(p mut ROOTT) string {\n%s\n    return "."\n}\n' % indent(change, 1)
        body = opening + '\nfmt.Println(%s + chg_#(mut p))' % show.replace('~', val)
    if via == 'generic':
        # T is the function's own parameter: nothing is known to be a copy
        if val[0] == '!' or pl not in ('var', 'elem') or bi not in ('ref', 'mutref', 'refs', 'range'):
            return None
        s = 'func gen_#[T any](p mut %s, n own T, m own T) {\n%s\n}\n' % (PLACES[pl][0], indent(
            body.replace(new, 'n').replace('@', 'n').replace('fmt.Println(%s)' % show.replace('~', val), 'fmt.Println(%s)' % val), 1))
        if change.count('@') and 'for ' in change:
            return None
        s = s.replace('own T, m own T', 'own T')
        s += '\nfunc case_#() {\n    %s\n    gen_#(mut p, @)\n}\n' % head
    else:
        s = top + '\nfunc case_#() {\n%s\n}\n' % indent('\n'.join(x for x in (head, pre, body) if x), 1)
    s = s.replace('PLACE', place or 'p').replace('ROOTT', rt).replace('ROOT', 'p').replace('@', new)
    if via == 'generic':
        a, b = s.split('\nfunc case_')
        s = a.replace('%s' % new, 'n') + '\nfunc case_' + names(b, ty)
    else:
        s = names(s, ty)
    return s.replace('#', str(i))


def copied(key):
    ty, pl, bi, ch, via = key
    return BINDS[bi][3] and (TYPES[ty][3] or bi in ('kept', 'getclone', 'any', 'lit', 'chan'))


REAL = {n: t for n, t in TYPES.items() if n != 'boxed'}  # a &T is no T argument when T is a box (limits.md)
if generic:
    TYPES = {'g': ('T', 'mk(%s)', 'show(~)', False)}
    for b in ('view', 'viewcall', 'any'):
        del BINDS[b]  # of a string; of a type an is test can name
    VIAS.remove('generic')


def over(src):
    """src, written for a type named T, as generic code: its structs, enums
    and functions take T, what makes and shows a T is passed (mk, show)"""
    src = re.sub(r'\b(struct|enum) ([A-Z]_\w+) \{', r'\1 \2[T any] {', src)
    src = re.sub(r'(?<!struct )(?<!enum )\b([A-Z]_\w+)\b(?![.\[])', r'\1[T]', src)
    src = re.sub(r'func (\w+_g)\(', r'func \1[T clonable](', src)
    src = src.replace('(x T) func() string {', '(x T, show own func(T) string) func() string {')
    src = re.sub(r'(= keep_g\(.*)\)', r'\1, clone(show))', src)
    src = re.sub(r'func (chg_\d+)\((.*?)\)', r'func \1[T clonable](\2, mk func(string) T)', src)
    src = re.sub(r'(?<!func )\b(chg_\d+\((?:mut p|p|M_\d+\[T\]\{ c: p \}))\)', r'\1, mk)', src)
    # T is not inferred from a place given to a &T
    src = re.sub(r'(?<!func )\b([a-z]+_g)\(', r'\1[T](', src)
    src = re.sub(r'\b([A-Z]_g)\.A\((?!b\)|&?T\))', r'\1.A[T](', src)
    src = src.replace(') chg()', ') chg(mk func(string) T)').replace('.chg()', '.chg(mk)')
    runs = ''.join('    gen_\\1(mk_%s, show_%s)\n' % (t, t) for t in REAL)
    return re.sub(r'(?s)func case_(\d+)\(\) \{(.*)\Z', r'func gen_\1[T clonable](mk func(string) T, show own func(T) string) {\2\nfunc case_\1() {\n' + runs + '}\n', src)


def makers():
    return ''.join('\nfunc mk_%s(s string) %s {\n    return %s\n}\n\nfunc show_%s(x %s) string {\n    return clone(%s)\n}\n' %
                   (n, t, mk % 's', n, t, show.replace('~', 'x')) for n, (t, mk, show, _) in REAL.items())


jobs = []
for key in itertools.product(TYPES, PLACES, BINDS, ('control', 'assign', 'whole', 'shrink', 'grow', 'none', 'set', 'del', 'move', 'take'), VIAS):
    src = case(len(jobs), *key)
    if src and only in ' '.join(key):
        jobs.append((len(jobs), key, src))
if only:
    jobs = [(i, k, case(i, *k)) for i, (_, k, _) in enumerate(jobs)]


pre = PRE + ''.join(decls(t) for t in TYPES)
if generic:
    pre = over(pre) + makers()
    jobs = [(i, k, over(s)) for i, k, s in jobs]
sweep('livesweep' + ' -generic' * generic, HONK, W, pre, jobs, lambda k: k[3] == 'control',
      lambda k, out: copied(k) and 'changed' in out)
