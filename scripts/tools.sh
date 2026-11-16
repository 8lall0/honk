#!/bin/sh
# tools.sh <name>: fetch an outside conformance tool (decision 5, dev only:
# nothing here is needed to build Honk) into ~/.cache/honk/tools, pinned by
# version and checked by sha256, and print the path to use.
#   h2spec       the HTTP/2 conformance tester (binary)
#   wycheproof   the C2SP Wycheproof test vectors (directory testvectors_v1)
#   tla2tools    the TLA+ tools (tla2tools.jar: TLC, SANY; needs java)
set -eu
CACHE=${HONK_TOOLS:-$HOME/.cache/honk/tools}
mkdir -p "$CACHE"

fetch() { # url sha256 file
    if [ -f "$3" ] && echo "$2  $3" | sha256sum -c --status; then
        return
    fi
    tmp="$3.part"
    curl -sSfL -o "$tmp" "$1"
    if ! echo "$2  $tmp" | sha256sum -c --status; then
        rm -f "$tmp"
        echo "tools.sh: $1: checksum mismatch" >&2
        exit 1
    fi
    mv "$tmp" "$3"
}

case "${1:-}" in
h2spec)
    d=$CACHE/h2spec-2.6.0
    if [ ! -x "$d/h2spec" ]; then
        mkdir -p "$d"
        fetch https://github.com/summerwind/h2spec/releases/download/v2.6.0/h2spec_linux_amd64.tar.gz \
            157ee0de702e01ad40e752dbf074b366027e550c8e7504f9450da2809e279318 "$d/h2spec.tgz"
        tar xzf "$d/h2spec.tgz" -C "$d" h2spec
    fi
    echo "$d/h2spec"
    ;;
wycheproof)
    c=65ca494727a52944c204441c860b039e6786b99b
    d=$CACHE/wycheproof-$c
    if [ ! -d "$d/testvectors_v1" ]; then
        fetch https://codeload.github.com/C2SP/wycheproof/tar.gz/$c \
            bba183a427cdfcd8494de25862a179f8a5e946711496f5dd424c585cc01fada3 "$CACHE/wycheproof-$c.tgz"
        tar xzf "$CACHE/wycheproof-$c.tgz" -C "$CACHE"
    fi
    echo "$d/testvectors_v1"
    ;;
tla2tools)
    f=$CACHE/tla2tools-1.8.0.jar
    fetch https://github.com/tlaplus/tlaplus/releases/download/v1.8.0/tla2tools.jar \
        7e53aa636dac8a3cb0533f343115c0548e03fc0ce5edc7739becf58d3d0fb84f "$f"
    echo "$f"
    ;;
*)
    echo "usage: tools.sh h2spec|wycheproof|tla2tools" >&2
    exit 2
    ;;
esac
