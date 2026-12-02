#!/usr/bin/env python3
"""migrate.py: rewrite Honk sources by regex, only in code (never inside
strings, runes, raw strings or comments), dry run first.

  migrate.py -r 'PATTERN=>REPLACEMENT' [-r ...] [-f RULES] [--write] PATHS...

PATHS are .hk files or directories (searched for .hk). A rules file holds
one PATTERN=>REPLACEMENT per line (# comments). Python re syntax; the
replacement may use \\1 or \\g<name>.

Dry run (default): per rule, how many matches in how many files, and the
first --show (default 8) changes as before/after lines. --write applies
them and prints the changed files, one per line (pipe into honk fmt -l or
git diff). A match whose text spans a string or comment is rewritten only
if the rule also matches the real text there.

Check before --write: look at the sample. A rule that is too broad (< for
<=, a bound that is a compound condition, a name also used as a field)
shows up there."""
import argparse, os, re, sys

def mask(src):
    """src with the insides of strings, runes, raw strings and comments
    replaced by \\x00 (same length, newlines kept), so code regexes never
    match there."""
    out, i, n = list(src), 0, len(src)
    def blank(a, b):
        for k in range(a, b):
            if out[k] != '\n':
                out[k] = '\x00'
    while i < n:
        c = src[i]
        if c == '/' and src.startswith('//', i):
            j = src.find('\n', i)
            j = n if j < 0 else j
            blank(i, j); i = j
        elif c == '`':
            j = src.find('`', i + 1)
            j = n - 1 if j < 0 else j
            blank(i + 1, j); i = j + 1
        elif c in '"\'':
            j = i + 1
            while j < n and src[j] != c and src[j] != '\n':
                j += 2 if src[j] == '\\' else 1
            blank(i + 1, min(j, n)); i = j + 1
        else:
            i += 1
    return ''.join(out)

def files_of(paths):
    for p in paths:
        if os.path.isdir(p):
            for root, dirs, fs in os.walk(p):
                dirs[:] = [d for d in dirs if not d.startswith('.')]
                for f in sorted(fs):
                    if f.endswith('.hk'):
                        yield os.path.join(root, f)
        elif p.endswith('.hk'):
            yield p

def rewrite(src, rules, stats, samples, path, show):
    for k, (pat, rep) in enumerate(rules):
        masked = mask(src)
        parts, last = [], 0
        for m in pat.finditer(masked):
            real = src[m.start():m.end()]
            rm = pat.fullmatch(real)
            if not rm:
                continue
            new = rm.expand(rep)
            if new == real:
                continue
            parts.append(src[last:m.start()]); parts.append(new); last = m.end()
            stats[k][0] += 1
            stats[k][1].add(path)
            if len(samples[k]) < show:
                ls = src.rfind('\n', 0, m.start()) + 1
                le = src.find('\n', m.end()); le = len(src) if le < 0 else le
                line = src.count('\n', 0, m.start()) + 1
                before = src[ls:le]
                after = src[ls:m.start()] + new + src[m.end():le]
                samples[k].append(f'  {path}:{line}\n    - {before.strip()}\n    + {after.strip()}')
        parts.append(src[last:])
        src = ''.join(parts)
    return src

def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('-r', action='append', default=[], help="PATTERN=>REPLACEMENT")
    ap.add_argument('-f', help='rules file')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--show', type=int, default=8)
    ap.add_argument('paths', nargs='+')
    a = ap.parse_args()
    specs = list(a.r)
    if a.f:
        specs += [l.rstrip('\n') for l in open(a.f) if l.strip() and not l.lstrip().startswith('#')]
    rules = []
    for s in specs:
        if '=>' not in s:
            sys.exit(f'rule without =>: {s}')
        pat, rep = s.split('=>', 1)
        rules.append((re.compile(pat, re.M), rep))
    if not rules:
        sys.exit('no rules')
    stats = [[0, set()] for _ in rules]
    samples = [[] for _ in rules]
    changed = []
    for f in files_of(a.paths):
        src = open(f, encoding='utf-8').read()
        new = rewrite(src, rules, stats, samples, f, a.show)
        if new != src:
            changed.append(f)
            if a.write:
                open(f, 'w', encoding='utf-8').write(new)
    for k, s in enumerate(specs):
        print(f'rule {k + 1}: {s}\n  {stats[k][0]} changes in {len(stats[k][1])} files')
        for x in samples[k]:
            print(x)
    if a.write:
        print(f'wrote {len(changed)} files:')
        print('\n'.join(changed))
    else:
        print(f'dry run: {len(changed)} files would change (--write to apply)')

if __name__ == '__main__':
    main()
