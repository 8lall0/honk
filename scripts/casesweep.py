"""The runner scripts/livesweep.py and scripts/runsweep.py share: cases are
functions case_N of a few programs. Each is judged by own.hk and by
honkverify; the ones both accept are built with -sanitize address and run,
each in a process of its own (cases that fault cannot hide others)."""
import os, re, shutil, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

CPUS = int(os.environ.get('PYTHON_CPU_COUNT', 4))
# what own.hk says of a borrow or a move (any other error is the sweep's own)
OWNERSHIP = ('changed at|is borrowed|also borrowed|changes it|holds borrows|cannot move|moved value|have been moved|is moved here|'
             'would lose that change|ends with its block|may end before|may keep a borrow of|a borrow of itself|would borrow from itself')
# refused by its form, before the ownership pass (which then judges nothing)
FORM = 'outlives the call; take it own|is a borrowed function|this closure is kept'


def sweep(name, honk, W, pre, jobs, control, stale):
    """jobs: (number, key, source); control(key): the case must be accepted;
    stale(key, out): the output is wrong. Exits 1 when a case is wrong:
      INVALID  refused, but not for ownership (or a control refused)
      MISSED   refused by honkverify alone; UNSEEN by own.hk alone
      BUILD, FAULT (ASan), PANIC, STALE  accepted, then this"""
    honk = os.path.abspath(honk)
    verifier = os.environ.get('HONK_VERIFIER') or os.path.join(os.path.dirname(honk), 'honkverify')
    shutil.rmtree(W, ignore_errors=True)
    os.makedirs(W)

    def program(js, d):
        s, starts = pre, []
        for j in js:
            starts.append(s.count('\n') + 1)
            s += j[2] + '\n'
        arms = ''.join('    if os.Args()[1] == "%d" {\n        case_%d()\n    }\n' % (j[0], j[0]) for j in js)
        os.makedirs(d)
        open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
        open(os.path.join(d, 'main.hk'), 'w').write(s + 'func main() {\n' + arms + '}\n')
        return starts

    def check(n):
        """own.hk's verdict on each case of a group, and the verifier's"""
        js, d = jobs[n::checks], os.path.join(W, 'c%d' % n)
        res = judge(js, d)
        formed = [x[0] for x in res if x[1] == 'form']
        if formed:  # the others again, without them
            res = [(j, 'refused', '') for j in formed] + judge([j for j in js if j not in formed], d + 'b')
        return res

    def judge(js, d):
        starts = program(js, d)
        ir = os.path.join(d, 'ir')
        r = subprocess.run([honk, 'check', '-verify-ir', ir, d], capture_output=True, text=True)
        owner = lambda line: js[max(k for k, l in enumerate(starts) if l <= line)] if line >= starts[0] else None
        own, lean = {}, {}
        for m in re.finditer(r'main\.hk:(\d+):\d+: (.*)', r.stdout + r.stderr):
            own.setdefault(owner(int(m[1])), m[2])
        if not os.path.exists(ir):
            return [(j, 'form' if re.search(FORM, own[j]) else 'INVALID', own[j]) for j in js if j in own] or [(js[0], 'INVALID', r.stderr[:200])]
        out = subprocess.run([verifier, ir], capture_output=True, text=True).stdout
        for m in re.finditer(r'main\.hk:(\d+) .*: refused\n +(.*)', out):
            lean.setdefault(owner(int(m[1])), m[2])
        res = []
        for j in js:
            if j in own:
                if re.search(FORM, own[j]):
                    v = 'refused'
                elif control(j[1]) or not re.search(OWNERSHIP, own[j]):
                    v = 'INVALID'
                else:
                    v = 'refused' if j in lean else 'UNSEEN'
                res.append((j, v, own[j]))
            else:
                res.append((j, 'MISSED', lean[j]) if j in lean else (j, 'accepted', ''))
        return res

    def batch(n):
        js = accepted[n::groups]
        d = os.path.join(W, 'b%d' % n)
        program(js, d)
        x = os.path.join(d, 'x')
        r = subprocess.run([honk, 'build', '-sanitize', 'address', '-o', x, d], capture_output=True, text=True)
        if r.returncode:
            return [(js[0], 'BUILD', r.stdout + r.stderr)]
        out = []
        for j in js:
            r = subprocess.run([x, str(j[0])], capture_output=True, text=True, timeout=60)
            v = 'clean'
            if 'Sanitizer' in r.stderr:
                v = 'FAULT'
            elif r.returncode and 'index out of range' not in r.stderr:
                v = 'PANIC'
            elif stale(j[1], r.stdout):
                v = 'STALE'
            out.append((j, v, r.stderr if r.returncode or v == 'FAULT' else r.stdout))
        return out

    count, accepted = {}, []

    def note(j, verdict, text):
        count[verdict] = count.get(verdict, 0) + 1
        if verdict not in ('refused', 'clean'):
            lines = text.strip().split('\n')
            if verdict == 'FAULT':
                lines = [l for l in lines if 'ERROR' in l] or lines # a sanitizer that stops by itself writes no ERROR
            print('%s c%d %s: %s' % (verdict, j[0], ' '.join(j[1]), ' | '.join(lines)[:600]))

    checks = min(len(jobs), 4 * CPUS)
    with ThreadPoolExecutor(CPUS) as ex:
        for rs in ex.map(check, range(checks)):
            for j, v, text in rs:
                if v == 'accepted':
                    accepted.append(j)
                else:
                    note(j, v, text)
        groups = min(len(accepted), 4 * CPUS)
        for rs in ex.map(batch, range(groups)):
            for r in rs:
                note(*r)
    bad = sum(v for k, v in count.items() if k not in ('refused', 'clean'))
    print(name + ': %d programs: %d refused, %d accepted and clean, %d wrong' % (len(jobs), count.get('refused', 0), count.get('clean', 0), bad))
    sys.exit(1 if bad else 0)
