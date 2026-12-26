#!/usr/bin/env python3
"""Race sweep (absolute memory safety plan A2b): every way a value reaches
another thread, or a goroutine on a pool (a call's read or own argument, a
captured variable of a closure the thread runs, a send to it, a holder of borrows
([]&T, map[string]&T) captured) crossed with every borrowing source (as
scripts/flowsweep.py: map get/getMut/entry, &T and &mut T results, (&T,
bool) results, local borrows, views, and the place itself) and six value
types. The main thread overwrites the source while the other thread reads
what it was given: a program that shares it must be refused.

An accepted program is built with -sanitize thread (ThreadSanitizer) and
run: clean means it copied or moved (listed); a report or a crash is a
hole (exit 1). The control group shares an rc T between the threads
(read and update): accepted, and clean under TSan. A closure that changes
what it captured, reached through an rc by both threads, runs or is cloned
in one at a time (a panic says so): never a race. With -lean, each
refusal is tried again with that exact message silenced (HONK_OWN_MUTATE)
and honkverify judging the build: what the Lean verifier does not refuse
by itself is listed (A3 of the plan empties it; not a failure yet).

Usage: scripts/racesweep.py [-lean VERIFIER] HONK WORKDIR (WORKDIR is cleared)
"""
import os, re, shutil, subprocess, sys
import threading
from concurrent.futures import ThreadPoolExecutor
from batch import build, groups

args = sys.argv[1:]
lean = None
if args[:1] == ['-lean']:
    lean = args[1]; args = args[2:]
HONK, W = os.path.abspath(args[0]), args[1]
shutil.rmtree(W, ignore_errors=True)
os.makedirs(W)

# T: the value type, MK: a fresh value, USE: a read of x (use(x T) i64)
TYPES = {
    'slice': ('[]i64', '[]i64{1, 2, 3}', 'return len(x) + x[0]'),
    'string': ('string', '"ab" + "cd"', 'return len(x)'),
    'map': ('map[string]i64', 'mkMap()', 'return len(x)'),
    'box': ('*N', 'new(N{ n: 7 })', 'return x.n'),
    'struct': ('W', 'W{ s: []i64{1, 2} }', 'return len(x.s) + x.s[0]'),
    'enum': ('E', 'E.A([]i64{1, 2})', 'if x is E.A(xs) {\n        return len(xs) + xs[0]\n    }\n    return 0'),
}

PRE = '''module main

import "fmt"
import "thread"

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
    a T
}

func mkMap() map[string]i64 {
    let mut m map[string]i64
    m.set("k", 1)
    return m
}

func use(x T) i64 {
    @USE@
}

// many reads, so the overwrite in main meets them
func reads(x T) i64 {
    let mut n = 0
    for _i in 0..2000 {
        n += use(x)
    }
    return n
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

func work(x T, done chan i64) {
    send(done, reads(x))
}

func workOwn(x own T, done chan i64) {
    send(done, reads(x))
}

func recvWork(ch chan T, done chan i64) {
    let v, _ = recv(ch)
    send(done, reads(v))
}
'''

SETUP = 'let mut s = S{ a: @MK@ }\n    let mut m map[string]T\n    m.set("a", @MK@)'
# (name, expression, a tuple result?, a local line first, only for these types)
SRC = [
    ('place', 's.a', False, '', None),
    ('mapget', 'm.get("a")', True, '', None),
    ('mapgetmut', 'm.getMut("a")', True, '', None),
    ('entry', 'm.entry("a")', False, '', None),
    ('first', 's.First()', False, '', None),
    ('firstmut', 's.FirstMut()', False, '', None),
    ('find', 's.Find()', True, '', None),
    ('local', 'b', False, 'let b = s.a', None),
    ('localmut', 'b', False, 'let b = mut s.a', None),
    ('view', 's.a[0:2]', False, '', ('slice', 'string')),
]
# handoffs: statements giving @X@ to a new thread, which sends on done
HAND = [
    ('arg', 'thread.Spawn(work(@X@, done))'),
    ('ownarg', 'thread.Spawn(workOwn(@X@, done))'),
    ('capture', 'let v = @X@\n    thread.Spawn(func() {\n        send(done, reads(v))\n    }())'),
    ('send', 'let ch = make(chan T, 1)\n    send(ch, @X@)\n    thread.Spawn(recvWork(ch, done))'),
    ('slicehold', 'let hs = []&T{@X@}\n    thread.Spawn(func() {\n        send(done, reads(hs[0]))\n    }())'),
    ('maphold', 'let mut hm map[string]&T\n    hm.set("h", @X@)\n    thread.Spawn(func() {\n        let h, _ = hm.get("h")\n        send(done, reads(h))\n    }())'),
]
# main overwrites the sources while the thread reads, then waits for it
KILL = 'for _k in 0..200 {\n        s.a = @MK@\n        m.set("a", @MK@)\n    }'
TAIL = 'let r, _ = recv(done)\n    fmt.Println(r > 0)'

# the control group: an rc T read by one thread, updated by the other
RC = '''
func readRc(a rc T, done chan i64) {
    let mut n = 0
    for _i in 0..2000 {
        a.read(func(x T) {
            n += use(x)
        })
    }
    send(done, n)
}

func main() {
    let a = rc(@MK@)
    let done = make(chan i64, 1)
    thread.Spawn(readRc(a, done))
    for _k in 0..200 {
        a.update(func(x mut T) {
            x = @MK@
        })
    }
    let r, _ = recv(done)
    fmt.Println(r > 0)
}
'''


# a closure that changes its captures in an rc: held how (its type, made of
# f, called as), and what the two threads do with it
CHOLD = {
    'func': ('func() i64', 'f', 'k()'),
    'struct': ('C', 'C{ f: f }', 'k.f()'),
    'list': ('[]func() i64', 'fs', 'k[0]()'),
    'enum': ('G', 'G.F(f)', 'callg(k)'),
    'iface': ('Caller', 'C{ f: f }', 'k.Call()'),
}
CUSE = {
    'read': 'a.read(func(k K) {\n            n += CALL\n        })',
    'clone': 'if side {\n            let k = a.get()\n            n += CALL\n        } else {\n            a.read(func(k K) {\n                n += CALL\n            })\n        }',
}
CLOS = '''module main

import "fmt"
import "thread"

struct C {
    f func() i64
}

func (c C) Call() i64 {
    return c.f()
}

interface Caller {
    Call() i64
}

enum G {
    F(func() i64)
    None
}

func callg(g G) i64 {
    if g is G.F(f) {
        return f()
    }
    return 0
}

func mk() func() i64 {
    let mut xs = []string{"a" + str(1)}
    return func() i64 {
        for x in xs {
            if len(x) > 3 {
                break
            }
        }
        xs = []string{"b" + str(len(xs)), "c"}
        return len(xs)
    }
}

func work(a rc K, side bool, done chan i64) {
    let mut n = 0
    for _i in 0..20000 {
        USE
    }
    if side {
        send(done, n)
    }
}

func main() {
    let f = mk()
    LIST
    let a = rc(MAKE)
    let done = make(chan i64, 1)
    thread.Spawn(work(a, true, done))
    work(a, false, done)
    let r, _ = recv(done)
    fmt.Println(r > 0)
}
'''


def closures():
    for hn, (k, make, call) in CHOLD.items():
        for un, use in CUSE.items():
            if hn == 'iface':
                if un == 'clone':
                    continue  # an interface value has no clone
                make = 'mkc(f)'
            t = CLOS.replace('USE', use).replace('CALL', call).replace('MAKE', make)
            t = t.replace('LIST', 'let mut fs []func() i64\n    append(mut fs, f)' if hn == 'list' else 'fmt.Print("")')
            if hn == 'iface':
                t = t.replace('func work(', 'func mkc(f own func() i64) Caller {\n    return C{ f: f }\n}\n\nfunc work(')
            yield 'closure_%s_%s' % (hn, un), re.sub(r'\bK\b', k, t), True


def programs():
    """each program with an OS thread, then with a goroutine on a pool"""
    for name, text, control in list(threaded()) + list(closures()):
        yield name, text, control
        head = 'func main() {\n'
        yield name + '_pool', text.replace(head, head + '    let gp = thread.NewPool(2)\n').replace('thread.Spawn(', 'gp.Go('), control


def threaded():
    for tn, (T, MK, USE) in TYPES.items():
        pre = PRE.replace('@USE@', USE)
        for hn, hand in HAND:
            for sn, expr, tup, local, only in SRC:
                if only and tn not in only:
                    continue
                if tn == 'box' and hn == 'slicehold':
                    continue  # hs[0] is a &*N, not a *N: refused as a type error, not for sharing
                give = expr
                lead = local + '\n    ' if local else ''
                if tup:
                    lead += 'let g, _ = ' + expr + '\n    '
                    give = 'g'
                body = ('\nfunc main() {\n    ' + SETUP + '\n    let done = make(chan i64, 1)\n    ' + lead +
                        hand.replace('@X@', give) + '\n    ' + KILL + '\n    ' + TAIL + '\n}\n')
                text = (pre + body).replace('@MK@', MK)
                yield f'{tn}_{hn}_{sn}', re.sub(r'\bT\b', T, text), False
        yield f'{tn}_rc', re.sub(r'\bT\b', T, (pre + RC).replace('@MK@', MK)), True


def run(cmd, env=None):
    e = dict(os.environ)
    if env:
        e.update(env)
    return subprocess.run(cmd, capture_output=True, text=True, env=e, timeout=300)


def firstMsg(r):
    first = (r.stdout + r.stderr).strip().splitlines()[0]
    return first.split(': ', 1)[1] if ': ' in first else first


faults, clean, gaps, refused, odd, accepted = [], [], [], [], [], []
# TSan runs four at a time: a loaded machine could hide a race, but each
# sleeps most of its second (TSan's wait at the exit)
alone = threading.Semaphore(4)


def judge(p):
    name, text, control = p
    d = os.path.join(W, name)
    os.makedirs(d)
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    open(os.path.join(d, 'main.hk'), 'w').write(text)
    r = run([HONK, 'check', d])
    if r.returncode != 0:
        msg = firstMsg(r)
        if control or 'expected' in msg or 'undefined' in msg or 'has no' in msg or 'unused' in msg:
            odd.append((name, msg))  # a mistake of the sweep itself
            return
        refused.append(name)
        if lean:
            b = run([HONK, 'build', '-o', os.path.join(d, 'x'), d], {'HONK_OWN_MUTATE': msg, 'HONK_VERIFIER': lean})
            if b.returncode == 0:
                gaps.append((name, msg))
        return
    accepted.append((name, text))


def execute(name, cmd):
    if isinstance(cmd, str):
        odd.append((name, 'accepted but did not build: ' + cmd.strip()[:120]))
        return
    with alone:
        x = run(cmd)
    # an rc conflict panics by design (the spec's defined outcomes): the
    # rc control group meets one when the update and a read overlap
    defined = 'rc value is being updated' in x.stderr or 'rc value is borrowed' in x.stderr or 'a closure that changes what it captured' in x.stderr
    if 'ThreadSanitizer' in x.stderr or (x.returncode != 0 and not defined):
        rep = [l for l in x.stderr.splitlines() if 'WARNING' in l or 'SUMMARY' in l][:2]
        faults.append((name, rep or [f'exit {x.returncode}']))
    else:
        clean.append(name)


with ThreadPoolExecutor(max(1, os.cpu_count() // 2)) as ex:  # half: each build is parallel itself
    list(ex.map(judge, programs()))
    accepted.sort()
    # programs with and without a pool apart: a pool brings its runtime along
    gs = groups([p for p in accepted if 'NewPool' in p[1]]) + groups([p for p in accepted if 'NewPool' not in p[1]])
    built = ex.map(lambda g: build(HONK, ['-sanitize', 'thread'], g[1], os.path.join(W, 'batch%d' % g[0])), enumerate(gs))
    for cmds in built:
        list(ex.map(execute, cmds, cmds.values()))
for l in (refused, clean, faults, gaps, odd):
    l.sort()

# the net itself: a racing program (a borrow captured by the thread) built
# with its refusal silenced, the verifier and the validator off, must be reported by TSan
caught = True
for name in ('slice_capture_local', 'slice_capture_local_pool'):
    plant = os.path.join(W, name)
    pm = firstMsg(run([HONK, 'check', plant]))
    # beside a clean program, as the others are built
    pb = build(HONK, ['-sanitize', 'thread'], [accepted[0], (name, open(os.path.join(plant, 'main.hk')).read())], os.path.join(plant, 'planted'),
               {'HONK_OWN_MUTATE': pm, 'HONK_VERIFY': '0', 'HONK_VALIDATE': '0', 'HONK_CACHE': 'off'})[name]
    # TSan sees the race when the two accesses' histories meet: up to 5 runs
    if isinstance(pb, str) or not any('ThreadSanitizer: data race' in run(pb).stderr for _ in range(5)):
        caught = False
        odd.append((name, 'the planted race was not reported by TSan'))

total = len(refused) + len(clean) + len(faults)
print(f'racesweep: {total} programs: {len(refused)} refused, {len(clean)} accepted and clean under TSan, {len(faults)} accepted and racing; planted races {"caught" if caught else "MISSED"}')
for n, m in faults:
    print('  RACE', n, m)
for n in clean:
    print('  clean', n)
for n, m in odd:
    print('  sweep mistake', n, m)
if lean:
    print(f'racesweep: {len(gaps)} refusals the Lean verifier does not make by itself')
    for n, m in gaps:
        print('  lean gap', n, '|', m[:110])
sys.exit(1 if faults or odd else 0)
