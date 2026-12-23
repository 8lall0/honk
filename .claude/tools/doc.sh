#!/usr/bin/env bash
# doc.sh DOC [HEADING]: one section of a big doc instead of the whole file.
#   DOC: decisions | implementation | limits | spec | a path
#   no HEADING: the headings, with line numbers
#   HEADING: a case-insensitive substring; every matching section is
#            printed, up to the next heading of the same or a higher level
cd "$(git rev-parse --show-toplevel)" || exit 1
case "${1:-}" in
decisions) f=docs/decisions.md ;;
implementation) f=docs/implementation.md ;;
limits) f=docs/limits.md ;;
spec) f="docs/Language Core Spec v0.1.md" ;;
"") sed -n '2,6p' "$0"; exit 2 ;;
*) f=$1 ;;
esac
[ -f "$f" ] || { echo "doc.sh: no $f"; exit 1; }
if [ -z "${2:-}" ]; then
    grep -n '^#' "$f"
    exit 0
fi
awk -v want="$(printf '%s' "$2" | tr '[:upper:]' '[:lower:]')" '
/^#+ / {
    lvl = index($0, " ") - 1
    if (on && lvl <= onlvl) on = 0
    if (!on && index(tolower($0), want)) { on = 1; onlvl = lvl; found = 1 }
}
on { print }
END { if (!found) { print "doc.sh: no heading matches"; exit 1 } }
' "$f"
