#!/usr/bin/env python3
"""PreToolUse hook (Bash): stop the git commands that would commit local-
only work (editors/jetbrains/, packaging/, .idea/, their README/CLAUDE.md
hunks). Exit 2 blocks the command and tells Claude why; .claude/tools/
commit.py is the way to commit."""
import json, os, re, subprocess, sys

cmd = (json.load(sys.stdin).get('tool_input') or {}).get('command', '')
# only the command's own words: heredoc bodies and quoted text (commit
# messages that mention git add -A...) are dropped; a quoted path still
# meets the --check-index test at commit time
cmd = re.sub(r"<<-?\s*['\"]?(\w+)['\"]?.*?\n.*?^\s*\1\s*$", '', cmd, flags=re.S | re.M)
cmd = re.sub(r'"(?:[^"\\]|\\.)*"|\'[^\']*\'', '""', cmd)
def block(why):
    print(f'blocked: {why}. Commit with .claude/tools/commit.py -m MSG PATHS... '
          '(it stages README.md/CLAUDE.md without the local-only hunks).', file=sys.stderr)
    sys.exit(2)

for m in re.finditer(r'\bgit\s+(?:-C\s+\S+\s+)?(add|commit|stash)\b([^;&|\n]*)', cmd):
    verb, args = m.group(1), ' ' + m.group(2) + ' '
    if verb == 'commit' and re.search(r'\s(-a|--all|-\w*a\w*)\s', args) and not re.search(r'--amend\s', args):
        block('git commit -a stages every modified file')
    if verb == 'add':
        if re.search(r'\s(-A|--all|-u|--update|\.|:/|\*)\s', args):
            block('git add of everything')
        if re.search(r'(^|\s|/)(editors/jetbrains|packaging|\.idea)(/|\s)', args):
            block('editors/jetbrains, packaging and .idea are local-only')
        if re.search(r'\s(\./)?(README|CLAUDE)\.md\s', args):
            block('README.md/CLAUDE.md carry local-only hunks: stage them with commit.py')
    if verb == 'commit':
        root = os.environ.get('CLAUDE_PROJECT_DIR', '.')
        r = subprocess.run([sys.executable, os.path.join(root, '.claude/tools/commit.py'), '--check-index'],
                           capture_output=True, text=True, cwd=root)
        if r.returncode != 0:
            block(r.stderr.strip())
