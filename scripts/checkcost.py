#!/usr/bin/env python3
"""Which checks (bounds, overflow, conversions) clang leaves in a program, and how
often each runs: what to prove, or to write so that clang can prove it.

    scripts/checkcost.py [-n 40] [-honk ./honk] dir [args...]

Builds dir as honk build does (-O2), puts a counter at each check still there,
runs the program, and prints the busiest: how many millions, what is tested,
file:line. The program's own output goes to stderr."""
import os, re, subprocess, sys, tempfile

def main():
    a = sys.argv[1:]; n = 40; honk = './honk'
    while a and a[0] in ('-n', '-honk'):
        if a[0] == '-n': n = int(a[1])
        else: honk = a[1]
        a = a[2:]
    with tempfile.TemporaryDirectory(dir=os.environ.get('TMPDIR', '/var/tmp')) as t:
        subprocess.run([honk, 'build', '-emit-llvm', '-o', t + '/a.ll', a[0]], check=True)
        subprocess.run(['clang', '-O2', '-Wno-override-module', '-S', '-emit-llvm', t + '/a.ll', '-o', t + '/b.ll'], check=True)
        text = open(t + '/b.ll').read()
        meta = dict(re.findall(r'^(!\d+) = (.*)$', text, re.M))
        def place(ref):
            m = meta.get(ref, ''); line = re.search(r'line: (\d+)', m)
            scope = re.search(r'scope: (!\d+)', m)
            s = scope and scope[1]; f = None; name = None
            while s and not (f and name):
                x = meta.get(s, '')
                if 'DISubprogram' in x: name = name or re.search(r'name: "([^"]*)', x)[1]
                g = re.search(r'file: (!\d+)', x)
                if g and not f: f = re.search(r'filename: "([^"]*)', meta.get(g[1], 'filename: "?"'))[1]
                p = re.search(r'scope: (!\d+)', x); s = p and p[1]
            return f'{f}:{line[1] if line else "?"} {name}'
        out, sites, defs, func = [], [], {}, ''
        for l in text.split('\n'):
            if l.startswith('define '): defs = {}; func = re.search(r'@"?([^"(]+)', l)[1]
            d = re.match(r'  (%[\w.]+) = (.*)', l)
            if d: defs[d[1]] = d[2]
            b = re.match(r'  br i1 (%[\w.]+), label (%[\w.]+), label (%[\w.]+)', l)
            if b and any(re.match(r'%(chk\.panic|panic|oob)', x) for x in b.groups()[1:]):
                c = re.sub(r', ![\w.]+ .*', '', defs.get(b[1], b[1]))
                e = re.match(r'extractvalue .* (%[\w.]+), 1', c)
                if e: c = re.sub(r', ![\w.]+ .*', '', defs.get(e[1], c)); c = re.sub(r'.*@llvm\.', '', c)
                g = re.search(r'!dbg (!\d+)', l)
                k = len(sites); sites.append((c, place(g[1]) if g else '?', func))
                out.append(f'  %cc{k} = load i64, ptr getelementptr (i64, ptr @check_counts, i64 {k})\n  %cd{k} = add i64 %cc{k}, 1\n  store i64 %cd{k}, ptr getelementptr (i64, ptr @check_counts, i64 {k})')
            out.append(l)
        out.append(f'@check_counts = global [{len(sites) + 1} x i64] zeroinitializer')
        open(t + '/c.ll', 'w').write('\n'.join(out))
        open(t + '/d.c', 'w').write('#include <stdio.h>\n#include <stdlib.h>\nextern long check_counts[];\n__attribute__((destructor)) static void dump(void){FILE*f=fopen(getenv("CHECK_COUNTS"),"w");for(long i=0;i<%d;i++)fprintf(f,"%%ld\\n",check_counts[i]);fclose(f);}' % len(sites))
        subprocess.run(['clang', '-O1', '-Wno-override-module', '-pthread', t + '/c.ll', t + '/d.c', '-o', t + '/x', '-lm'], check=True)
        subprocess.run([t + '/x'] + a[1:], stdout=sys.stderr, env=dict(os.environ, CHECK_COUNTS=t + '/n'))
        counts = [int(x) for x in open(t + '/n')]
        rows = sorted(zip(counts, sites), reverse=True)
        print(f'{sum(counts) / 1e6:.0f} million checks run, {len(sites)} places')
        for c, (what, where, f) in rows[:n]:
            print(f'{c / 1e6:9.1f}M  {where}  [{what[:90]}]')
main()
