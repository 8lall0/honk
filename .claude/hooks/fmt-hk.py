#!/usr/bin/env python3
"""PostToolUse hook (Edit|Write|MultiEdit): honk fmt -w on an edited .hk
file, so formatting never fails the test suite. Silent: a file that does
not parse yet (an edit in several steps) is left alone, and the build
reports it. The must-fail examples (examples/errors/) are not formatted."""
import json, os, subprocess, sys

ev = json.load(sys.stdin)
path = (ev.get('tool_input') or {}).get('file_path', '')
root = os.environ.get('CLAUDE_PROJECT_DIR', '.')
honk = os.path.join(root, 'honk')
if path.endswith('.hk') and '/examples/errors/' not in path and os.path.exists(path) and os.access(honk, os.X_OK):
    subprocess.run([honk, 'fmt', '-w', path], capture_output=True, timeout=30)
