#!/bin/sh
# interop.sh: Honk's TLS and HTTP against other implementations on this
# machine (no network): Honk's server against curl (HTTP/1.1, HTTP/2,
# HTTP/3, TLS 1.2), openssl s_client (TLS 1.2 and 1.3) and Go's client;
# Honk's client against Go's server and openssl s_server (TLS 1.2 and
# 1.3); each with the ECDSA and the RSA test certificate (interop/testdata,
# a test CA valid until 2036), h2spec against the HTTP/2 server, and the
# Wycheproof vectors against the crypto packages (interop/wycheproof). A
# peer that is not installed is skipped.
# Exit status 1 if a check failed. HONK: the compiler (default ./honk).
set -u
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
export HONKROOT="$ROOT"
cd "$ROOT"
T=$(mktemp -d /tmp/honk-interop.XXXXXX)
PIDS=""
cleanup() { for p in $PIDS; do kill "$p" 2>/dev/null; done; rm -rf "$T"; }
trap cleanup EXIT
D=$ROOT/interop/testdata
CA=$D/ca.pem
fails=0
check() { # name expected command...
    name=$1; want=$2; shift 2
    out=$("$@" 2>&1)
    if printf '%s' "$out" | grep -q -- "$want"; then
        echo "ok    $name"
    else
        echo "FAIL  $name: want '$want', got: $(printf '%s' "$out" | head -3 | tr '\n' ' ' | cut -c1-200)"
        fails=$((fails + 1))
    fi
}
skip() { echo "skip  $1 ($2 not installed)"; }
waitready() { # file
    for _ in $(seq 100); do grep -q ready "$1" 2>/dev/null && return 0; sleep 0.1; done
    return 1
}
port() { echo $(( 20000 + $(od -An -N2 -tu2 /dev/urandom) % 20000 )); }

"$HONK" build -o "$T/server" interop/server || exit 1
"$HONK" build -o "$T/client" interop/client || exit 1

# Wycheproof (decision 5: vectors fetched once by tools.sh, pinned)
if WP=$("$ROOT/scripts/tools.sh" wycheproof 2> /dev/null); then
    "$HONK" build -o "$T/wycheproof" interop/wycheproof || exit 1
    check "wycheproof -> honk crypto" " 0 failed" "$T/wycheproof" "$WP"
    check "wycheproof -> honk crypto (generic)" " 0 failed" env HONK_CRYPTO=generic "$T/wycheproof" "$WP"
else
    skip "wycheproof -> honk crypto" "Wycheproof vectors (scripts/tools.sh wycheproof)"
fi

for kind in ecdsa rsa; do
    P=$(port); U=$(port)
    "$T/server" "$P" "$U" "$kind" "$D" > "$T/server-$kind.log" 2>&1 &
    PIDS="$PIDS $!"
    waitready "$T/server-$kind.log" || { echo "FAIL  honk server ($kind) did not start"; cat "$T/server-$kind.log"; exit 1; }
    URL=https://localhost:$P/hello
    if command -v curl > /dev/null; then
        check "curl h1 -> honk ($kind)" "hello HTTP/1.1 tls1.3" curl -sS --cacert "$CA" --http1.1 "$URL"
        check "curl h2 -> honk ($kind)" "hello HTTP/2.0 tls1.3" curl -sS --cacert "$CA" --http2 "$URL"
        check "curl tls1.2 -> honk ($kind)" "hello HTTP/2.0 tls1.2" curl -sS --cacert "$CA" --tlsv1.2 --tls-max 1.2 "$URL"
        check "curl post -> honk ($kind)" "hello HTTP/2.0 tls1.3 100000" sh -c "head -c 100000 /dev/zero | curl -sS --cacert '$CA' --data-binary @- '$URL'"
        if curl --version | grep -q HTTP3; then
            check "curl h3 -> honk ($kind)" "hello HTTP/3.0 tls1.3" curl -sS --cacert "$CA" --http3-only "https://localhost:$U/hello"
        else
            skip "curl h3 -> honk ($kind)" "curl with HTTP/3"
        fi
    else
        skip "curl -> honk ($kind)" curl
    fi
    if command -v openssl > /dev/null; then
        for v in 1_2 1_3; do
            check "openssl s_client tls$v -> honk ($kind)" "hello HTTP/1.0" sh -c \
                "printf 'GET /hello HTTP/1.0\r\nHost: localhost\r\n\r\n' | openssl s_client -quiet -tls$v -CAfile '$CA' -servername localhost -verify_return_error -connect 127.0.0.1:$P 2>/dev/null"
        done
    else
        skip "openssl -> honk ($kind)" openssl
    fi
    if command -v go > /dev/null; then
        check "go h1 -> honk ($kind)" "HTTP/1.1 200 hello HTTP/1.1 tls1.3" go run interop/go/client.go "$URL" "$CA" h1
        check "go h2 -> honk ($kind)" "HTTP/2.0 200 hello HTTP/2.0 tls1.3" go run interop/go/client.go "$URL" "$CA" h2
        check "go tls1.2 -> honk ($kind)" "HTTP/2.0 200 hello HTTP/2.0 tls1.2" go run interop/go/client.go "$URL" "$CA" tls12
    else
        skip "go -> honk ($kind)" go
    fi
    check "honk h3 -> honk ($kind)" "HTTP/3.0 200 hello HTTP/3.0" "$T/client" "https://localhost:$U/hello" "$CA" h3
    # h2spec (decision 5: fetched once by tools.sh, pinned; skipped offline)
    if [ "$kind" = ecdsa ]; then
        if H2SPEC=$("$ROOT/scripts/tools.sh" h2spec 2> /dev/null); then
            check "h2spec -> honk" " 0 failed" "$H2SPEC" -h 127.0.0.1 -p "$P" -t -k -P /hello -o 3
        else
            skip "h2spec -> honk" "h2spec (scripts/tools.sh h2spec)"
        fi
    fi

    if command -v go > /dev/null; then
        for max in 12 13; do
            G=$(port)
            go run interop/go/server.go "$G" "$kind" "$D" "$max" > "$T/go-$kind-$max.log" 2>&1 &
            PIDS="$PIDS $!"
            waitready "$T/go-$kind-$max.log" && sleep 0.3
            # Go prints the version in hex: 303 (TLS 1.2), 304 (TLS 1.3)
            hv=30$((max - 9))
            check "honk h1 -> go tls1.$max ($kind)" "HTTP/1.1 200 hello HTTP/1.1 $hv" "$T/client" "https://localhost:$G/hello" "$CA" h1
            check "honk h2 -> go tls1.$max ($kind)" "HTTP/2.0 200 hello HTTP/2.0 $hv" "$T/client" "https://localhost:$G/hello" "$CA" h2
        done
    fi
    if command -v openssl > /dev/null; then
        for v in 1_2 1_3; do
            O=$(port)
            openssl s_server -quiet -www -accept "$O" -cert "$D/$kind.pem" -key "$D/$kind.key" "-tls$v" > "$T/openssl-$kind-$v.log" 2>&1 &
            PIDS="$PIDS $!"
            sleep 0.5
            check "honk -> openssl s_server tls$v ($kind)" "HTTP/1.0 200" "$T/client" "https://localhost:$O/" "$CA" h1
        done
    fi
done
echo "$fails failed"
[ "$fails" -eq 0 ]
