#!/usr/bin/env python3
"""transdiff.py HONK [N] [SEED] [SIZE]: the translation into the ownership
IR, compared with its Lean definition (absolute memory safety plan A5).

proof's honkdiff (mode core) generates N random programs of the core
fragment (proof/HonkProof/Core.lean: i64, []i64, map[i64][]i64, a struct P of two slices and a
struct W with one []i64 field; let, let mut, local borrows, assignment, field assignment,
calls with read, mut and own arguments, a borrowed result and a
(&[]i64, bool) one bound by let, if/else, loops, match, calls of the
program's own functions, closures passed to a call, kept closures made, called, moved and replaced, strings made, copied and joined, generic functions at two types each, lists of borrows filled (by a call too), read and emptied, structs holding a borrow, return), printed as Honk, each
with the IR the Lean translation gives it (CoreTrans.lean). Each is run
through `honk check -verify-ir` and each function's IR (check/verify.hk's)
compared with Lean's, normalised: positions dropped, symbols renumbered
in order of first appearance (their kind kept), callee ids replaced by
the callees' names.
  differs  -> verify.hk and the Lean translation disagree: one of them is
              wrong (the proof covers the Lean one)
  refused  -> honk check refused the program (the generator wrote an
              ownership error): counted, not compared
Exit status 1 on any difference. HONK_VERIFY_MUTATE is passed through
(verify.sh plants a fault in verify.hk that must be found)."""
import difflib, itertools, os, re, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

HONK = os.path.abspath(sys.argv[1])
N = sys.argv[2] if len(sys.argv) > 2 else '100'
SEED = sys.argv[3] if len(sys.argv) > 3 else '1'
SIZE = sys.argv[4] if len(sys.argv) > 4 else '8'
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HD = os.path.join(ROOT, 'proof', '.lake', 'build', 'bin', 'honkdiff')

# a generator older than its source would leave the new forms untested
subprocess.run(['lake', 'build', 'honkdiff'], cwd=os.path.join(ROOT, 'proof'), stdout=subprocess.DEVNULL, check=True)
out = subprocess.run([HD, 'core', N, SEED, SIZE], capture_output=True, text=True, check=True).stdout
progs = []
for chunk in out.split('@@core\n')[1:]:
    ir, src = chunk.split('@@src\n', 1)
    progs.append((ir.strip().splitlines(), src))

SYM = re.compile(r'\b(\d+)([orcs])\b')


def norm(lines):
    """renumber each function's symbols by first appearance, keeping their kind"""
    ids, res, strs = {}, [], ()
    for l in lines:
        if l.startswith('strs'):
            strs = l.split()[1:]
            continue
        if l.startswith('fn '):
            ids.clear() # each function numbers its own
            strs = ()

        def sub(m):
            k = m.group(1)
            if k not in ids:
                ids[k] = str(len(ids))
            return ids[k] + ('s' if k in strs else m.group(2))
        # a part of a place (.?N): the Lean definition writes the place for a
        # borrow of one, .? for an argument. To honkverify N overlaps all
        # that those do (Verify.lean: apart, parted): it refuses no less
        l = re.sub(r'\.\?\d+', '', l) if l.startswith('borrow ') else re.sub(r'\.\?\d+', '.?', l)
        l = SYM.sub(sub, l)
        if l.startswith('holdp '):  # the parameters it may point into, bare
            p = l.split()
            l = ' '.join(p[:4] + [ids.get(x, x) for x in p[4:]])
        res.append(l)
    return res


def blocks(lines, alias):
    """each function's lines, by its name in the source"""
    res = {}
    for l in lines:
        p = l.split()
        if p[0] in ('fn', 'call') and p[1] in alias:
            l = f'{p[0]} {alias[p[1]]}'
        if p[0] == 'fn':
            cur = []
            res.setdefault(l[3:], []).append(cur)
        cur.append(l)
    return res


def pair(want, got, alias):
    """the two IRs in one order. A generic function's instances share its
    name: they are matched in whichever order agrees, if one does"""
    w, g = blocks(want, alias), blocks(got, {})
    ws, gs = [], []
    for name in sorted(set(w) | set(g)):
        a, bs = w.get(name, []), g.get(name, [])
        # one more over each calling generic's own T: the same lines again
        for b in list(bs):
            if len(bs) > len(a) and bs.count(b) > 1:
                bs.remove(b)
        best = None
        for perm in itertools.permutations(bs):
            y = sum(perm, [])
            x = take_strings(sum(a, []), y)
            if best is None or x == y:
                best = (x, y)
            if x == y:
                break
        ws += best[0]
        gs += best[1]
    return ws, gs


def take_strings(want, got):
    """want with each string written as got has it, where got may choose: a
    string's kind is o when it is moved somewhere and c when it is not, and
    a copy is counted (a use) or, at its last use, a move. The proof holds
    for every choice honkverify accepts (Ex.cpy's mv). Lean's lines name
    strings s, and every copy is a move there; nothing else may differ."""
    res = []
    for i, w in enumerate(want):
        g = got[i] if i < len(got) else ''
        kinds = [w] + [re.sub(r'\b(\d+)s\b', r'\1' + k, w) for k in 'oc']
        m = re.fullmatch(r'move (\d+)s - 1', w)
        if m:
            kinds = [f'move {m[1]}o - 1', f'use {m[1]}o -', f'use {m[1]}c -']
        res.append(g if g in kinds else kinds[0])
    # a local string counted as moved (kind o) has its move, or verify.hk
    # hid one: the backend moved where the IR says it copied
    fn = 0
    for i, w in enumerate(want):
        if w.startswith('fn '):
            fn = i
        m = re.fullmatch(r'let (\d+)s', w)
        if m and res[i] == f'let {m[1]}o':
            end = next((j for j in range(i, len(want)) if want[j].startswith('fn ')), len(want))
            if f'move {m[1]}o - 1' not in got[fn:end]:
                res[i] = f'let {m[1]}c'
    return res


def honk_fns(irpath):
    """the generated functions' lines (g0, g1.. and f) in honk's IR:
    positions dropped, callee ids named"""
    names, lines, inf = {}, [], False
    for l in open(irpath).read().splitlines():
        p = l.split()
        if p and p[0] == 'fn':
            names[p[1]] = p[-1]
    for l in open(irpath).read().splitlines():
        p = l.split()
        if p and p[0] == 'fn':
            inf = re.fullmatch(r'f|g\d+', p[-1]) is not None and re.search(r'(^|/)main\.hk:', p[2]) is not None
            if inf:
                lines.append('fn ' + p[-1])
            continue
        if not inf:
            continue
        if l == 'end':
            inf = False
            continue
        l = re.sub(r' (@[0-9:]+|#[0-9]+)(?= |$)', '', l)
        l = re.sub(r'^block #k\d+$', 'block #k', l)
        if l.startswith('call ') and l[5:] in names:
            l = 'call ' + names[l[5:]]
        lines.append(l)
        # an argument that is no place, beside a list: the tag is for VerifyLink
        if lines[-3:-1] == ['block #k', '{'] and l == '}':
            del lines[-3:]
    return lines


os.environ.setdefault('TMPDIR', '/var/tmp')  # work files on disk: /tmp is often RAM
W = tempfile.mkdtemp(prefix='transdiff-')


def one(i):
    ir, src = progs[i]
    d = os.path.join(W, str(i))
    os.makedirs(d)
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    open(os.path.join(d, 'main.hk'), 'w').write(src)
    x = os.path.join(d, 'x.ir')
    r = subprocess.run([HONK, 'check', '-verify-ir', x, d], capture_output=True, text=True)
    if r.returncode != 0 or not os.path.exists(x):
        return ('refused', i, (r.stdout + r.stderr).strip().splitlines()[:1])
    got = norm(honk_fns(x))
    want, got = pair(norm(ir), got, dict(re.findall(r'^// alias (\w+) (\w+)$', src, re.M)))
    if got != want:
        return ('differs', i, list(difflib.unified_diff(want, got, 'lean', 'verify.hk', lineterm='', n=2)))
    shutil.rmtree(d)  # 2000 programs are 1.4 GB
    return ('same', i, None)


with ThreadPoolExecutor(os.cpu_count()) as ex:
    res = list(ex.map(one, range(len(progs))))
same = [r for r in res if r[0] == 'same']
refused = [r for r in res if r[0] == 'refused']
differs = [r for r in res if r[0] == 'differs']
for _, i, d in differs[:5]:
    print(f'  differs {os.path.join(W, str(i))}')
    for l in d[:40]:
        print('    ' + l)
for _, i, m in refused[:3]:
    print(f'  refused {os.path.join(W, str(i))}: {m[0] if m else ""}')
print(f'transdiff: {len(progs)} programs: {len(same)} the same, {len(differs)} differ, {len(refused)} refused' + (f' (work dir {W})' if differs or refused else ''))
if not differs and not refused:
    os.rmdir(W)
sys.exit(1 if differs else 0)
