#!/usr/bin/env python3
"""transdiff.py HONK [N] [SEED] [SIZE]: the translation into the ownership
IR, compared with its Lean definition (absolute memory safety plan A5).

proof's honkdiff (mode core) generates N random programs of the core
fragment (proof/HonkProof/Core.lean: i64, []i64, map[i64][]i64, a struct P of two slices and a
struct W with one []i64 field; let, let mut, local borrows, assignment, field assignment,
calls with read, mut and own arguments, a borrowed result and a
(&[]i64, bool) one bound by let, if/else, loops, match, calls of the
program's own functions, closures passed to a call, kept closures made, called, moved and replaced, return), printed as Honk, each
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
import difflib, os, re, shutil, subprocess, sys, tempfile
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

SYM = re.compile(r'\b(\d+)([orc])\b')


def norm(lines):
    """renumber each function's symbols by first appearance, keeping their kind"""
    ids, res = {}, []
    for l in lines:
        if l.startswith('fn '):
            ids.clear() # each function numbers its own

        def sub(m):
            k = m.group(1)
            if k not in ids:
                ids[k] = str(len(ids))
            return ids[k] + m.group(2)
        res.append(SYM.sub(sub, l))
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
        if l.startswith('call ') and l[5:] in names:
            l = 'call ' + names[l[5:]]
        lines.append(l)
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
    got, want = norm(honk_fns(x)), norm(ir)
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
