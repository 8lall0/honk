"""One executable for many small test programs, for the sweeps: building
Honk's runtime under a sanitizer costs about 2 s, a program beside it little.
Each program is a module of its own and runs in a process of its own (its
number is the first argument), so one that faults hides no other."""
import os, subprocess


def build(honk, flags, programs, d, env={}):
    """programs: (name, source of a module main). Gives {name: command to run
    it}, or the compiler's message in place of the command. When they do not
    build together, each is built alone, to tell which one is at fault."""
    os.makedirs(d)
    if len(programs) == 1:
        name, text = programs[0]
        open(os.path.join(d, 'main.hk'), 'w').write(text)
    else:
        main = 'module main\n\nimport "os"\n' + ''.join('import "p%d"\n' % i for i in range(len(programs))) + '\nfunc main() {\n'
        for i, (name, text) in enumerate(programs):
            assert text.count('module main\n') == 1 and text.count('func main()') == 1, name
            m = os.path.join(d, 'p%d' % i)
            os.makedirs(m)
            open(os.path.join(m, 'p.hk'), 'w').write(text.replace('module main\n', 'module p%d\n' % i).replace('func main()', 'func Main()'))
            main += '    if os.Args()[1] == "%d" {\n        p%d.Main()\n    }\n' % (i, i)
        open(os.path.join(d, 'main.hk'), 'w').write(main + '}\n')
    open(os.path.join(d, 'honk.mod'), 'w').write('module main\n')
    x = os.path.join(d, 'x')
    r = subprocess.run([honk, 'build'] + flags + ['-o', x, d], capture_output=True, text=True, env={**os.environ, **env})
    if r.returncode == 0:
        return {name: [x, str(i)] for i, (name, _) in enumerate(programs)}
    if len(programs) == 1:
        return {programs[0][0]: r.stdout + r.stderr}
    res = {}
    for i, p in enumerate(programs):
        res.update(build(honk, flags, [p], os.path.join(d, 'alone%d' % i), env))
    return res


def groups(xs, n=12):
    return [xs[i:i + n] for i in range(0, len(xs), n)]
