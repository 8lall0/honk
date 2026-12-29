#!/usr/bin/env python3
"""gensweep.py HONK [N] [SEED]: the translation validator (check/gvalidate.hk)
on broken generated code. Real programs are compiled to LLVM IR, then one
instruction at a time is broken the way a backend bug would (a check left
out, a wrong index, length, size or element type, a value dropped twice or
kept after it moved, an instruction or a runtime call nobody taught the
validator): `honk validate` must refuse each. N places per kind (default
40), picked at random over the programs below.
Exit status 1 when one is accepted or a kind was never tried."""
import os, random, re, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

HONK = os.path.abspath(sys.argv[1])
N = int(sys.argv[2]) if len(sys.argv) > 2 else 40
rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
ROOT = os.environ.get('GS_ROOT') or os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PROGRAMS = ['examples/' + p for p in ('validate_copies', 'backend_gaps', 'chan_drop', 'closures', 'concurrency', 'rc',
                                      'borrow_tree', 'borrow_maps', 'borrow_results', 'borrow_structs')]
HUGE = '1099511627776'
SIZE = r'(?:%[\w.]+|ptrtoint \(ptr getelementptr \(.*?, ptr null, i64 1\) to i64\))'


def sub(pat, rep):
    """breaks one line: the pattern replaced"""
    p = re.compile(pat)
    return lambda f, i: p.sub(rep, f[i], count=1) if p.search(f[i]) else None


def gone(pat):
    p = re.compile(pat)
    return lambda f, i: '' if p.search(f[i]) else None


def live(f, i):
    """whether line i of f can run, by the drop flag its block is under (a
    value always moved by then has drop blocks that never run)"""
    top = max(k for k in range(i) if f[k].endswith(':'))
    m = re.match(r'(drop\.\d+):', f[top])
    if not m:
        return True
    test = next((k for k, l in enumerate(f) if f'label %{m[1]},' in l), None)
    flag = test and re.search(r'load i1, ptr (%[\w.]+)', f[test - 1])
    if not flag:
        return True
    # what the flag may be, block by block
    blocks, at = {}, 'entry'
    for l in f:
        if l.endswith(':') and l[0] != ' ':
            at = l[:-1]
        blocks.setdefault(at, []).append(l)
    seen, work = set(), [('entry', False)]
    while work:
        b, v = work.pop()
        if (b, v) in seen:
            continue
        seen.add((b, v))
        for l in blocks[b]:
            s = re.match(rf'  store i1 (true|false), ptr {re.escape(flag[1])}$', l)
            v = s[1] == 'true' if s else v
        to = re.findall(r'label %([\w.]+)', blocks[b][-1])
        if len(blocks[b]) > 1 and blocks[b][-2].endswith(f'load i1, ptr {flag[1]}') and len(to) == 2:
            to = to[:1] if v else to[1:]
        work += [(t, v) for t in to]
    return (m[1], True) in seen


def twice(pat):
    p = re.compile(pat)
    return lambda f, i: f[i] + '\n' + f[i] if p.search(f[i]) and live(f, i) else None


def before(pat, line):
    p = re.compile(pat)
    return lambda f, i: line + '\n' + f[i] if p.search(f[i]) else None


def unmoved(f, i):
    """the flag of a value moved away stays set: the store after its load"""
    if not re.match(r'  store i1 false, ptr %', f[i]):
        return None
    flag = f[i].rsplit(' ', 1)[1]
    # a drop's flag, no bool of the program's
    if not any(l.endswith('load i1, ptr ' + flag) and 'label %drop.' in f[k + 1] for k, l in enumerate(f[:-1])):
        return None
    # a constant's: no drop frees it
    k = max((k for k in range(i) if f[k] == '  store i1 true, ptr ' + flag), default=0)
    if re.match(r'  store \S+ (zeroinitializer|null|\{ ptr @\S+, i64 \d+, i64 0 \}), ptr ', f[k - 1]):
        return None
    # to a function value or an interface's method, whose call does not say
    # whether it takes the value (limits.md)
    if any(re.match(r'  (?:%[\w.]+ = )?call [^@]* %[\w.]+\(', l) for l in f[i:i + 22]):
        return None
    # lent to a buffer of this function's own (limits.md: uses of it are not followed)
    for l in f[i:i + 8]:
        m = re.search(r', ptr (%[\w.]+)$', l) if l.startswith('  store ') else None
        if m and any(re.search(rf'{re.escape(m[1])} = call ptr @honk_alloc(_raw)?\(', x) for x in f[i:i + 8]):
            return None
    # not the first: a flag starts false
    if not any(l == '  store i1 true, ptr ' + flag for l in f[:i]) or not live(f, i):
        return None
    return ''


def bounds(f, i):
    """an index's check, but of a constant in an array (never needed)"""
    m = re.match(r'  br i1 (%[\w.]+), label %oob[\w.]*, label (%[\w.]+)', f[i])
    if not m or any(re.match(rf'  {m[1]} = icmp uge i64 \d+, \d+$', l) for l in f[i - 1:i]):
        return None
    return '  br label ' + m[2]


def unchecked(f, i):
    """n * size of an allocation may wrap"""
    m = re.match(r'  br i1 (%[\w.]+), label %[\w.]+, label (%[\w.]+)', f[i])
    c = m and re.search(re.escape(m[1]) + r' = extractvalue \{ i64, i1 \} (%[\w.]+), 1', f[i - 1])
    if not c or not any(f'{c[1]} = call {{ i64, i1 }} @llvm.umul.' in l for l in f[max(0, i - 6):i]):
        return None
    x = [l.split(' = ')[0].strip() for l in f if f' = extractvalue {{ i64, i1 }} {c[1]}, 0' in l]
    if not x or not any(f'@honk_alloc(i64 {x[0]})' in l for l in f):
        return None
    return '  br label ' + m[2]


KINDS = {
    'bounds check left out': bounds,
    'element index': sub(r'(= getelementptr (?!i8,)[^()]*, ptr %[\w.]+, i64 )%[\w.]+$', r'\g<1>' + HUGE),
    'array index': sub(r'(= getelementptr \[\d+ x [^()]*\], ptr %[\w.]+, i64 0, i64 )\S+$', r'\g<1>' + HUGE),
    'view check left out': gone(r'^  call void @honk_(?:str_)?view_check\('),
    'view check bound': sub(r'^(  call void @honk_view_check\(i64 \S+, i64 \S+, i64 )[^,]+', r'\g<1>' + HUGE),
    'header length': sub(r'(= insertvalue %(?:slice|str) %[\w.]+, i64 )[^,]+, 1$', r'\g<1>' + HUGE + ', 1'),
    'header capacity': sub(r'(= insertvalue %slice %[\w.]+, i64 )[^,]+, 2$', r'\g<1>' + HUGE + ', 2'),
    'copy length': sub(r'^(  %[\w.]+ = mul i64 )[^,]+, (' + SIZE + ')$', r'\g<1>' + HUGE + r', \2'),
    'copy size': sub(r'^(  call void @llvm\.memmove\S+\(ptr [^,]+, ptr [^,]+, i64 )[^,]+', r'\g<1>' + HUGE),
    'allocation overflow unchecked': unchecked,
    'dropped twice': twice(r'^  call void @(?:"drop\.[^"]*"|honk_str_free|honk_err_free)\(ptr %'),
    'moved value kept': unmoved,
    'copy left out': sub(r'(= )call (?!i\d+ |\{[ i\d,]*\} )(\S+|\{.*?\}) @(?:"clone\.[^"]*"|honk_str_clone_at)\((ptr %[\w.]+)\)$', r'\1load \2, \3'),
    'unknown instruction': before(r'^  ret ', '  %zz = atomicrmw add ptr null, i64 1 seq_cst'),
    'unknown runtime call': before(r'^  ret ', '  call void @honk_new_thing(ptr null)'),
    'number made an address': before(r'^  ret ', '  store i8 0, ptr inttoptr (i64 8 to ptr)'),
    'address in an operand': before(r'^  ret ', '  store i8 0, ptr getelementptr (i8, ptr @honk_zero, i64 99999)'),
}


def functions(ll):
    """(start, end) of each function the validator judges"""
    out, i = [], 0
    while i < len(ll):
        if ll[i].startswith('define ') and ll[i].endswith('{'):
            j = ll.index('}', i)
            if '@"' in ll[i] and ll[i - 1] != '; native':
                out.append((i + 1, j))
            i = j
        i += 1
    return out


def refused(path, text):
    with open(path, 'w') as f:
        f.write(text)
    r = subprocess.run([HONK, 'validate', path], capture_output=True, text=True)
    os.remove(path)
    return r.returncode != 0


def main():
    work = tempfile.mkdtemp(prefix='gensweep-')
    sites = {k: [] for k in KINDS}
    texts = []
    for p in PROGRAMS:
        out = os.path.join(work, 'p.ll')
        r = subprocess.run([HONK, 'build', '-emit-llvm', '-o', out, os.path.join(ROOT, p)],
                           env=dict(os.environ, HONKROOT=ROOT, HONK_CACHE='off'), capture_output=True, text=True)
        if r.returncode:
            sys.exit(f'gensweep: {p}: {r.stdout}{r.stderr}')
        ll = [re.sub(r'(, !\w+ !\d+)+$', '', l) for l in open(out).read().split('\n')]
        if refused(out, '\n'.join(ll)):
            sys.exit(f'gensweep: {p}: refused unbroken')
        texts.append(ll)
        for a, b in functions(ll):
            f = ll[a:b]
            for k, brk in KINDS.items():
                for i in range(len(f)):
                    new = brk(f, i)
                    if new is not None:
                        sites[k].append((len(texts) - 1, a + i, new, ll[a - 1]))
    jobs = [(k, s) for k in KINDS for s in rnd.sample(sites[k], min(N, len(sites[k])))]

    def run(j):
        n, (k, (t, at, new, fn)) = j
        ll = texts[t]
        return refused(os.path.join(work, f'{n}.ll'), '\n'.join(ll[:at] + [new] + ll[at + 1:]))
    with ThreadPoolExecutor(int(os.environ.get('PYTHON_CPU_COUNT', os.cpu_count()))) as ex:
        res = list(ex.map(run, enumerate(jobs)))
    bad = 0
    for k in KINDS:
        mine = [(j[1], ok) for j, ok in zip(jobs, res) if j[0] == k]
        missed = [s for s, ok in mine if not ok]
        bad += len(missed) + (not mine)
        if missed or not mine:
            print(f'  {k}: {len(mine)} tried, {len(missed)} accepted')
        for t, at, new, fn in missed[:4]:
            print(f'    {PROGRAMS[t]} {re.search("@.[^(]*", fn).group()} line {at + 1}: {texts[t][at].strip()[:150]}')
    shutil.rmtree(work)
    print(f'gensweep: {len(KINDS)} kinds of broken code, {len(jobs)} tried, {bad} wrong')
    sys.exit(bad > 0)


main()
