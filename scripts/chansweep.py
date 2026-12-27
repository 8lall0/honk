#!/usr/bin/env python3
"""Channel sweep: what the runtime does against what its models allow.

Random small programs (2 to 4 processes, each up to 3 operations on two
channels of capacity 0 to 2: send, recv, close, select with and without an
else) run many times, each process a goroutine on a pool of 1 to 3
threads, an OS thread, or main itself, started a little apart each time.
A reference model of the operations (as proof/tla/ChanFull.tla: an
operation completes at once or waits in the channels' queues, in order)
lists every outcome a program can have: what each receive got, which arm
each select took, what is left in the channels. An outcome outside the
list, a hang or a crash is a bug in the runtime (exit 1). Programs that
can block for ever or panic (send on a closed channel) are not written.
Sixteen copies of a program run side by side on one pool, so its queues
fill, goroutines are stolen, and main runs some while it waits.
The values are heap strings, so one freed early or twice shows too.

Usage: scripts/chansweep.py [-plant] HONK [N] [SEED]
HONK_OS=wasm: the program built for WebAssembly and run in Node (one thread).
-plant: the runtime's IR broken in known ways, which the sweep must notice.
"""
import collections, os, random, re, shutil, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor

plant = '-plant' in sys.argv
args = [a for a in sys.argv[1:] if a != '-plant']
HONK = os.path.abspath(args[0])
N = int(args[1]) if len(args) > 1 else 120
SEED = int(args[2]) if len(args) > 2 else 1
TURNS, SAME = 40, 16  # turns of 16 copies side by side on one pool

# an operation: (arms, has else); an arm: ('s', ch, value) | ('r', ch); or ('close', ch)


def outcomes(caps, prog, limit=60000):
    """every outcome, or None (it can block, panic, or is too large)"""
    n = len(prog)
    # state: buffers, queues of waiting processes, closed, pc, waiting, results
    start = (((), ()), ((), ()), (False, False), (0,) * n, (False,) * n, ((),) * n)
    seen, todo, out = {start}, [start], set()

    def put(t, i, v):
        return t[:i] + (v,) + t[i + 1:]

    while todo:
        buf, q, closed, pc, wait, res = todo.pop()
        nexts = []
        run = [p for p in range(n) if pc[p] < len(prog[p]) and not wait[p]]
        if not run:
            if any(pc[p] < len(prog[p]) for p in range(n)):
                return None
            out.add((res, buf))
            continue

        def finish(q, pc, wait, res, p, r):
            """p's operation is done with r: it leaves every queue"""
            q = tuple(tuple(w for w in x if w[0] != p) for x in q)
            return q, put(pc, p, pc[p] + 1), put(wait, p, False), put(res, p, res[p] + (r,))

        for p in run:
            op = prog[p][pc[p]]
            if op[0] == 'close':
                c = op[1]
                if closed[c] or any(w[1] == 's' for w in q[c]):
                    return None
                st = (q, pc, wait, res)
                for w in q[c]:
                    if any(x[0] == w[0] for x in st[0][c]):
                        st = finish(*st, w[0], (w[2], None))
                st = finish(*st, p, 'c')
                nexts.append((buf, st[0], put(closed, c, True)) + st[1:])
                continue
            arms, els = op
            ready = False
            for k, a in enumerate(arms):
                c = a[1]
                if a[0] == 's':
                    if closed[c]:
                        return None
                    w = next((w for w in q[c] if w[1] == 'r'), None)
                    if w:
                        st = finish(q, pc, wait, res, w[0], (w[2], a[2]))
                        st = finish(*st, p, k)
                        nexts.append((buf, st[0], closed) + st[1:])
                    elif len(buf[c]) < caps[c]:
                        st = finish(q, pc, wait, res, p, k)
                        nexts.append((put(buf, c, buf[c] + (a[2],)), st[0], closed) + st[1:])
                    else:
                        continue
                else:
                    w = next((w for w in q[c] if w[1] == 's'), None)
                    if buf[c]:
                        b, v = buf[c][1:], buf[c][0]
                        st = (q, pc, wait, res)
                        if w:
                            b += (w[3],)
                            st = finish(*st, w[0], w[2])
                        st = finish(*st, p, (k, v))
                        nexts.append((put(buf, c, b), st[0], closed) + st[1:])
                    elif w:
                        st = finish(q, pc, wait, res, w[0], w[2])
                        st = finish(*st, p, (k, w[3]))
                        nexts.append((buf, st[0], closed) + st[1:])
                    elif closed[c]:
                        st = finish(q, pc, wait, res, p, (k, None))
                        nexts.append((buf, st[0], closed) + st[1:])
                    else:
                        continue
                ready = True
            if ready:
                continue
            if els:
                st = finish(q, pc, wait, res, p, 'e')
                nexts.append((buf, st[0], closed) + st[1:])
            else:
                q2 = q
                for k, a in enumerate(arms):
                    q2 = put(q2, a[1], q2[a[1]] + ((p,) + (('s', k, a[2]) if a[0] == 's' else ('r', k)),))
                nexts.append((buf, q2, closed, pc, put(wait, p, True), res))
        for s in nexts:
            if s not in seen:
                seen.add(s)
                todo.append(s)
        if len(seen) > limit:
            return None
    return out


def text(o):
    """an outcome as the program prints it"""
    res, buf = o
    one = lambda r: str(r) if not isinstance(r, tuple) else f"{r[0]}={'-' if r[1] is None else r[1]}"
    return '|'.join(','.join(one(r) for r in p) for p in res) + '|' + '|'.join(','.join(map(str, b)) for b in buf)


def program(rnd):
    val = [0]

    def arm(send):
        c = rnd.randrange(2)
        if not send:
            return ('r', c)
        val[0] += 1
        return ('s', c, val[0])

    def op():
        r = rnd.random()
        if r < 0.08:
            return ('close', rnd.randrange(2))
        if r < 0.55:
            return ((arm(rnd.random() < 0.5),), False)
        return (tuple(arm(rnd.random() < 0.5) for _ in range(rnd.choice([1, 2, 2, 2, 3]))), rnd.random() < 0.3)
    return (rnd.choice([0, 0, 0, 1, 2]), rnd.choice([0, 0, 1])), [[op() for _ in range(rnd.randint(1, 3))] for _ in range(rnd.choice([2, 3, 3, 4]))]


def pick(rnd):
    """a program with several outcomes in which processes meet"""
    while True:
        caps, prog = program(rnd)
        # a select on a process's own two ends of a channel is fine: it never meets itself
        for p in prog:
            for o in p:
                if o[0] != 'close' and len({a[1] for a in o[0] if a[0] == 's'} & {a[1] for a in o[0] if a[0] == 'r'}):
                    break
            else:
                continue
            break
        else:
            out = outcomes(caps, prog)
            if out and len(out) > 1:
                return caps, prog, out


def one(*arms, els=False):
    return (arms, els)


# the models' own scenarios, always run, ten times as often
SHAPES = [
    # a select's arm looks ready through a waiter another channel claims (scenario 4)
    ((0, 0), [[one(('s', 0, 1))], [one(('r', 0), ('r', 1)), one(('r', 0), ('r', 1))], [one(('s', 1, 2))]]),
    ((0, 0), [[one(('s', 0, 1), ('s', 1, 2)), one(('s', 0, 3), ('s', 1, 4))], [one(('r', 0), ('r', 1))], [one(('r', 1), ('r', 0))]]),
    # a close under several receivers (scenarios 1 and 5)
    ((0, 0), [[('close', 0)], [one(('r', 0))], [one(('r', 0))], [one(('r', 0), ('r', 1))]]),
    ((1, 0), [[one(('s', 0, 1)), ('close', 0)], [one(('r', 0)), one(('r', 0))], [one(('r', 0))]]),
    # back and forth: each waits for the other (Park.tla)
    ((0, 0), [[one(('s', 0, 1)), one(('r', 1)), one(('s', 0, 2)), one(('r', 1))], [one(('r', 0)), one(('s', 1, 3)), one(('r', 0)), one(('s', 1, 4))]]),
]


def honk(cases):
    out = ['module main', '', 'import "fmt"', 'import "thread"', '',
           '// late spins a while, so that the processes start apart',
           'func late(n i64) string {', '    let mut x = n + 1', '    for _ in 0..n {',
           '        x = wrapAdd(wrapMul(x, 6364136223846793005), 1442695040888963407)', '    }',
           '    if x == 12345 {', '        return "?"', '    }', '    return ""', '}', '',
           'func got(k i64, v string, ok bool) string {', '    if ok {', '        return fmt.Sprintf("%d=%s", k, v)', '    }',
           '    return fmt.Sprintf("%d=-", k)', '}', '',
           'func rest(c chan string) string {', '    let mut s = ""', '    for {', '        select {',
           '            let v, ok = recv(c) {', '                if !ok {', '                    return s', '                }',
           '                if len(s) > 0 {', '                    s += ","', '                }', '                s += v', '            }',
           '            else {', '                return s', '            }', '        }', '    }', '    return s', '}', '']
    for i, (caps, prog, kinds, pool) in enumerate(cases):
        for p, ops in enumerate(prog):
            b = [f'func c{i}p{p}(ch0 chan string, ch1 chan string, out chan string, n i64) {{', '    let mut s = late(n)']
            for j, o in enumerate(ops):
                if j:
                    b.append('    s += ","')
                if o[0] == 'close':
                    b += [f'    close(ch{o[1]})', '    s += "c"']
                    continue
                arms, els = o
                if len(arms) == 1 and not els and (i + j) % 3:
                    a = arms[0]
                    if a[0] == 's':
                        b += [f'    send(ch{a[1]}, fmt.Sprint({a[2]}))', '    s += "0"']
                    else:
                        b += [f'    let v{j}, ok{j} = recv(ch{a[1]})', f'    s += got(0, v{j}, ok{j})']
                    continue
                b.append('    select {')
                for k, a in enumerate(arms):
                    if a[0] == 's':
                        b += [f'        send(ch{a[1]}, fmt.Sprint({a[2]})) {{', f'            s += "{k}"', '        }']
                    else:
                        b += [f'        let v, ok = recv(ch{a[1]}) {{', f'            s += got({k}, v, ok)', '        }']
                if els:
                    b += ['        else {', '            s += "e"', '        }']
                b.append('    }')
            out += b + ['    send(out, s)', '}', '']
        order = sorted(range(len(prog)), key=lambda p: kinds[p] == 'main')
        b = [f'func case{i}() {{', f'    let p = thread.NewPool({pool})', '    let mut seen map[string]i64',
             f'    for t in 0..{TURNS * (10 if i < len(SHAPES) else 1)} {{', '        let mut ch0 []chan string', '        let mut ch1 []chan string']
        b += [f'        let mut o{p} []chan string' for p in order]
        b += [f'        for _ in 0..{SAME} {{', f'            append(mut ch0, make(chan string, {caps[0]}))', f'            append(mut ch1, make(chan string, {caps[1]}))']
        b += [f'            append(mut o{p}, make(chan string, 1))' for p in order]
        b.append('        }')
        for p in order:
            call = f'c{i}p{p}(ch0[j], ch1[j], o{p}[j], (t + j) * {[7, 13, 29, 31][p]} % 97 * (t % 5) * 8)'
            b += [f'        for j in 0..{SAME} {{', '            ' + {'pool': f'p.Go({call})', 'thread': f'thread.Spawn({call})', 'main': call}[kinds[p]], '        }']
        b += [f'        for j in 0..{SAME} {{', '            let mut s = ""']
        for p in range(len(prog)):
            b += [f'            let r{p}, _ = recv(o{p}[j])', f'            s += r{p} + "|"']
        b += ['            s += rest(ch0[j]) + "|" + rest(ch1[j])', '            let k, _ = seen.getClone(s)', '            seen.set(s, k + 1)', '        }', '    }',
              '    for k in seen.keys() {', f'        fmt.Println("{i}", k)', '    }', '    if p.IsZero() {', '        fmt.Println("no pool")', '    }', '}', '']
        out += b
    out += ['func main() error {']
    for i in range(len(cases)):
        out += [f'    fmt.Println("start {i}")', f'    case{i}()']
    return '\n'.join(out + ['    fmt.Println("end")', '    return error.No', '}', ''])


def judge(exe, allowed, stress, limit=120):
    """the wrong outcomes, how many right ones were seen"""
    env = dict(os.environ, **({'HONK_STRESS': '1'} if stress else {}))
    try:
        cmd = ['node', W + '/honk.js', exe] if os.environ.get('HONK_OS') == 'wasm' else [exe]
        r = subprocess.run(cmd, capture_output=True, text=True, timeout=limit, env=env)
        out, end = r.stdout, '' if r.returncode == 0 else f'exit {r.returncode}: {r.stderr.strip()[:300]}'
    except subprocess.TimeoutExpired as e:
        out, end = (e.stdout or b'').decode(), 'hung'
    bad, seen, at = [], set(), '?'
    for l in out.splitlines():
        w = l.split(' ', 1)
        if w[0] == 'start':
            at = w[1]
        elif w[0].isdigit():
            if w[1] in allowed[int(w[0])]:
                seen.add(l)
            else:
                bad.append((int(w[0]), 'not allowed: ' + w[1]))
    if end or 'end' not in out.splitlines():
        bad.append((int(at) if at.isdigit() else 0, end or 'cut short'))
    return bad, seen


# known mistakes: (name, runtime function, text, its replacement)
PLANTS = [
    ('a waiter claimed twice', 'honk_q_pop', '%cx = cmpxchg ptr %st, i64 0, i64 1 acq_rel monotonic',
     '%cx0 = atomicrmw xchg ptr %st, i64 1 acq_rel\n  %cx = insertvalue { i64, i1 } undef, i1 true, 1'),
    ('a waiting sender\'s value lost on refill', 'honk_try_recv', 'store i64 %n, ptr %np', 'store i64 %n1, ptr %np'),
    ('a select that does not look again', 'honk_select', 'br i1 %sent, label %sentok, label %again', 'br label %sentok'),
    ('a select woken for the wrong arm', 'honk_wake', 'store i64 %arm, ptr %sa', 'store i64 0, ptr %sa'),
    ('else taken over a waiting sender', 'honk_arm_ready', '%c2 = or i1 %c1, %sw', '%c2 = or i1 %c1, false'),
    ('a closed channel\'s receive reported as a value', 'honk_chan_close', 'call void @honk_wake(ptr %r, i64 0, i64 0)', 'call void @honk_wake(ptr %r, i64 1, i64 0)'),
    ('close waking one receiver only', 'honk_chan_close', 'call void @honk_wake(ptr %r, i64 0, i64 0)\n  br label %recvs', 'call void @honk_wake(ptr %r, i64 0, i64 0)\n  br label %sends'),
    ('a channel released before its goroutine parks', 'honk_park_rel', 'store atomic i64 5, ptr %stp seq_cst, align 8',
     'call void @honk_rel_run()\n  store atomic i64 5, ptr %stp seq_cst, align 8'),
    ('a queued goroutine stolen by two', 'honk_lrq_grab', '%c = cmpxchg ptr %hp, i64 %h, i64 %hn seq_cst seq_cst, align 8',
     'store atomic i64 %hn, ptr %hp seq_cst, align 8\n  %c = insertvalue { i64, i1 } undef, i1 true, 1'),
    ('main sleeping without looking again', 'honk_park_rel', 'br i1 %mwoke, label %mup, label %mwait', 'br label %mwait'),
]


def planted(ir, fn, old, new):
    """the IR with old replaced in fn (debug locations left out)"""
    i = re.search(r'^define [^\n]*@' + fn + r'\(', ir, re.M).start()
    j = ir.index('\n}', i)
    assert ir.count(old, i, j) == 1, (fn, old)
    k = ir.index(old, i, j)
    return ir[:k] + new + ir[k + len(old):]


rnd = random.Random(SEED)
W = tempfile.mkdtemp(prefix='chansweep.', dir=os.environ.get('TMPDIR', '/var/tmp'))
fail = 0
try:
    cases, allowed = [], []
    while len(cases) < N:
        caps, prog, out = pick(rnd) if len(cases) >= len(SHAPES) else (*SHAPES[len(cases)], outcomes(*SHAPES[len(cases)]))
        kinds = [rnd.choice(['pool', 'pool', 'pool', 'thread']) for _ in prog]
        if rnd.random() < 0.3:
            kinds[rnd.randrange(len(prog))] = 'main'
        cases.append((caps, prog, kinds, rnd.randint(1, 3) if len(cases) >= len(SHAPES) else 3))
        allowed.append({text(o) for o in out})
    d = os.path.join(W, 'p')
    os.mkdir(d)
    open(d + '/honk.mod', 'w').write('module main\n')
    open(d + '/main.hk', 'w').write(honk(cases))
    r = subprocess.run([HONK, 'build', '-o', W + '/x', d], capture_output=True, text=True)
    if r.returncode:
        print(r.stdout[:1500], r.stderr[:1500])
        sys.exit(1)
    if plant:
        subprocess.run([HONK, 'build', '-emit-llvm', '-o', W + '/x.ll', d], check=True)
        ir = re.sub(r',? !dbg !\d+( \{)?$', r'\1', open(W + '/x.ll').read(), flags=re.M)

        def build(p):
            k, (name, fn, old, new) = p
            open(f'{W}/{k}.ll', 'w').write(planted(ir, fn, old, new))
            subprocess.run(['clang', '-O1', '-pthread', '-Wno-override-module', f'{W}/{k}.ll', '-o', f'{W}/{k}', '-lm'], check=True)
        with ThreadPoolExecutor(4) as ex:
            list(ex.map(build, enumerate(PLANTS)))
        for k, p in enumerate(PLANTS):
            bad = judge(f'{W}/{k}', allowed, False, 30)[0] or judge(f'{W}/{k}', allowed, True, 30)[0]
            print(f'  {p[0]}: {"noticed, " + bad[0][1].splitlines()[0][:90] if bad else "MISSED"}')
            fail += not bad
        print(f'chansweep: {len(PLANTS)} planted faults, {fail} missed')
        sys.exit(1 if fail else 0)
    seen = set()
    for stress in (False, True):
        bad, s = judge(W + '/x', allowed, stress)
        seen |= s
        for i, why in bad[:20]:
            print(f'  {why}\n    caps {cases[i][0]} on {cases[i][2]} pool of {cases[i][3]}: {cases[i][1]}')
        fail += len(bad)
    print(f'chansweep: {N} programs x {2 * TURNS * SAME} runs, {len(seen)} of {sum(map(len, allowed))} allowed outcomes seen, {fail} wrong')
finally:
    shutil.rmtree(W, ignore_errors=True)
sys.exit(1 if fail else 0)
