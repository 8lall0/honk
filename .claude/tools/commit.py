#!/usr/bin/env python3
"""commit.py: stage and commit only what belongs in the repository.

  commit.py [-n] -m MESSAGE PATHS...   stage PATHS, check, commit
  commit.py --check-index              exit 2 if the index holds local-only work

Local-only work (never committed, the user's call): editors/jetbrains/,
packaging/, .idea/, and the hunks of README.md / CLAUDE.md that describe
them. For those two files only the other hunks are staged (git apply
--cached), so the local rows stay in the working tree. Other paths are
added as given; there is no "all" mode. The Co-Authored-By trailer is
added when the message lacks it. -n stages and shows the index, no commit."""
import argparse, re, subprocess, sys

LOCAL_DIRS = ('editors/jetbrains', 'packaging', '.idea')
LOCAL_WORDS = re.compile(r'jetbrains|JetBrains|PKGBUILD|packaging/|Arch Linux|makepkg|\.idea')
SPLIT_FILES = ('README.md', 'CLAUDE.md')
TRAILER = 'Co-Authored-By: Claude Opus 5.6 <noreply@anthropic.com>'

def git(*args, inp=None, check=True):
    r = subprocess.run(['git', *args], input=inp, capture_output=True, text=True)
    if check and r.returncode != 0:
        sys.exit(f'git {" ".join(args)}: {r.stderr.strip()}')
    return r.stdout

def local_path(p):
    p = p.lstrip('./')
    return any(p == d or p.startswith(d + '/') for d in LOCAL_DIRS)

def hunks(diff):
    """header, [hunk text...] of a one-file diff"""
    parts = re.split(r'(?m)^(?=@@ )', diff)
    return parts[0], parts[1:]

def local_hunk(h):
    return any(LOCAL_WORDS.search(l) for l in h.splitlines()[1:] if l[:1] in '+-')

def stage_split(path):
    head, hs = hunks(git('diff', '--', path))
    keep = [h for h in hs if not local_hunk(h)]
    dropped = len(hs) - len(keep)
    if keep:
        git('apply', '--cached', '-', inp=head + ''.join(keep))
    print(f'{path}: staged {len(keep)} hunks, kept {dropped} local-only hunks out')

def check_index():
    bad = [f for f in git('diff', '--cached', '--name-only').split() if local_path(f)]
    for f in SPLIT_FILES:
        _, hs = hunks(git('diff', '--cached', '--', f))
        if any(local_hunk(h) for h in hs):
            bad.append(f + ' (a hunk about jetbrains/packaging)')
    return bad

def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('-m')
    ap.add_argument('-n', action='store_true')
    ap.add_argument('--check-index', action='store_true')
    ap.add_argument('paths', nargs='*')
    a = ap.parse_args()
    if a.check_index:
        bad = check_index()
        if bad:
            print('local-only work is staged (never commit it; git restore --staged it):\n  ' + '\n  '.join(bad), file=sys.stderr)
            sys.exit(2)
        return
    if not a.paths or (not a.m and not a.n):
        ap.error('PATHS and -m MESSAGE are needed')
    for p in a.paths:
        if local_path(p):
            sys.exit(f'{p} is local-only: not staged')
    for p in a.paths:
        if p.lstrip('./') in SPLIT_FILES:
            stage_split(p.lstrip('./'))
        else:
            git('add', '--', p)
    bad = check_index()
    if bad:
        sys.exit('refusing, local-only work in the index:\n  ' + '\n  '.join(bad))
    print(git('diff', '--cached', '--stat').rstrip())
    if a.n:
        return
    msg = a.m if TRAILER in a.m else a.m.rstrip() + '\n\n' + TRAILER + '\n'
    git('commit', '-q', '-F', '-', inp=msg)
    print(git('log', '--oneline', '-1').strip()[:100])
    left = [l for l in git('status', '--short').splitlines() if not l.startswith('??')]
    if left:
        print('still modified (not committed):\n  ' + '\n  '.join(left))

if __name__ == '__main__':
    main()
