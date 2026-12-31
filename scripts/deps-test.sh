#!/bin/sh
# deps-test.sh: modules from elsewhere, end to end, without the network:
# git repositories made here and fetched through HONK_GITBASE=file://, a
# module cache of its own. honk get (versions, minimal version selection,
# indirect requirements, @latest), building from the cache, honk mod
# verify/vendor, and the errors (missing sums, unrequired imports, a
# dependency needing more than honk.mod selects, a moved tag). Exit status
# 1 if a check failed.
set -u
ROOT=$(cd "$(dirname "$0")/.." && pwd)
HONK=${HONK:-$ROOT/honk}
export HONKROOT="$ROOT"
T=$(mktemp -d /tmp/honk-deps.XXXXXX)
trap 'rm -rf "$T"' EXIT
export HONK_GITBASE="file://$T/repos/"
export HONK_MODCACHE="$T/cache"
export GIT_CONFIG_GLOBAL=/dev/null GIT_AUTHOR_NAME=t GIT_AUTHOR_EMAIL=t@t GIT_COMMITTER_NAME=t GIT_COMMITTER_EMAIL=t@t
fails=0
check() { # name expected command...
    name=$1; want=$2; shift 2
    out=$("$@" 2>&1)
    if printf '%s' "$out" | grep -q -- "$want"; then
        echo "ok    $name"
    else
        echo "FAIL  $name: want '$want', got: $(printf '%s' "$out" | head -5 | tr '\n' ' ' | cut -c1-300)"
        fails=$((fails + 1))
    fi
}
succeeds() { # name command...
    name=$1; shift
    if out=$("$@" 2>&1); then
        echo "ok    $name"
    else
        echo "FAIL  $name: $(printf '%s' "$out" | head -5 | tr '\n' ' ' | cut -c1-300)"
        fails=$((fails + 1))
    fi
}
commit() { # dir tag
    (cd "$1" && git add -A && git commit -q -m "$2" && git tag "$2")
}

# example.org/units: v1.0.0, v1.1.0, v1.2.0
U=$T/repos/example.org/units
mkdir -p "$U"
(cd "$U" && git init -q)
printf 'module units\n' > "$U/honk.mod"
for v in 0 1 2; do
    printf 'module units\n\n// Version is the release.\nfunc Version() string {\n    return "1.%s"\n}\n' "$v" > "$U/units.hk"
    commit "$U" "v1.$v.0"
done

# example.org/geo v1.0.0: requires units v1.1.0; a subdirectory module
# (shapes) and an internal one imported by a plain path
G=$T/repos/example.org/geo
mkdir -p "$G/shapes" "$G/internal/calc"
(cd "$G" && git init -q)
printf 'module geo\n\nrequire example.org/units v1.1.0\n' > "$G/honk.mod"
cat > "$G/geo.hk" <<'EOF'
module geo

import "example.org/units"
import "internal/calc"

// Area is a w by h rectangle's area.
func Area(w i64, h i64) i64 {
    return calc.Mul(w, h)
}

// Units is the units module's release.
func Units() string {
    return units.Version()
}
EOF
cat > "$G/internal/calc/calc.hk" <<'EOF'
module calc

func Mul(a i64, b i64) i64 {
    return a * b
}
EOF
cat > "$G/shapes/shapes.hk" <<'EOF'
module shapes

import "example.org/geo"

// Square is a side by side square's area.
func Square(side i64) i64 {
    return geo.Area(side, side)
}
EOF
commit "$G" v1.0.0

# the project
A=$T/app
mkdir -p "$A"
printf 'module app\n' > "$A/honk.mod"
cat > "$A/main.hk" <<'EOF'
module main

import "example.org/geo"
import "example.org/geo/shapes"
import "fmt"

func main() {
    fmt.Println("area", geo.Area(3, 4), "square", shapes.Square(5), "units", geo.Units())
}
EOF
cd "$A"
check "get: direct and indirect" "example.org/units v1.1.0" "$HONK" get example.org/geo@v1.0.0
check "honk.mod: indirect marked" "require example.org/units v1.1.0 // indirect" cat honk.mod
check "honk.sum: both modules" "example.org/units v1.1.0 h1:" cat honk.sum
check "run from the cache" "area 12 square 25 units 1.1" "$HONK" run .
check "symbols: dependency directories" "depmod	example.org/geo/shapes	example.org/geo@v1.0.0" "$HONK" symbols .
check "get @latest" "example.org/units v1.2.0" "$HONK" get example.org/units
check "upgraded by selection" "units 1.2" "$HONK" run .
check "honk.mod: units direct now" "require example.org/units v1.2.0$" cat honk.mod
check "verify" "all modules verified" "$HONK" mod verify

# vendor: builds without the cache
succeeds "vendor" "$HONK" mod vendor
check "vendor/modules.txt" "example.org/geo v1.0.0" cat vendor/modules.txt
check "run from vendor, no cache" "area 12 square 25 units 1.2" env HONK_MODCACHE="$T/nocache" "$HONK" run .
rm -rf vendor

# the cache altered: verify sees it
chmod -R u+w "$HONK_MODCACHE"
echo "// altered" >> "$HONK_MODCACHE/example.org/geo@v1.0.0/geo.hk"
check "verify: altered cache" "honk.sum h1:" "$HONK" mod verify
rm -rf "$HONK_MODCACHE/example.org/geo@v1.0.0"

# errors
cp honk.sum honk.sum.ok
grep -v "^example.org/geo " honk.sum.ok > honk.sum
check "missing sum" "missing honk.sum entry for example.org/geo v1.0.0: run honk mod download" "$HONK" run .
cp honk.sum.ok honk.sum
check "not downloaded" "example.org/geo v1.0.0 is not in the module cache: run honk mod download" "$HONK" run .
succeeds "download" "$HONK" mod download
check "run after download" "area 12" "$HONK" run .
printf 'module main\n\nimport "example.org/other"\n\nfunc main() {\n    other.F()\n}\n' > "$T/app/bad.hk.txt"
mkdir -p "$T/app2" && printf 'module app2\n' > "$T/app2/honk.mod" && cp "$T/app/bad.hk.txt" "$T/app2/main.hk"
check "unrequired import" "no required module provides \"example.org/other\"" "$HONK" run "$T/app2"

# tidy: a module nothing imports leaves; units, needed by geo only, is
# marked indirect again, at the version honk.mod had (no downgrade)
X=$T/repos/example.org/extra
mkdir -p "$X"
(cd "$X" && git init -q)
printf 'module extra\n' > "$X/honk.mod"
printf 'module extra\n\n// F is nothing.\nfunc F() i64 {\n    return 1\n}\n' > "$X/extra.hk"
commit "$X" v1.0.0
(cd "$A" && "$HONK" get example.org/extra@v1.0.0 > /dev/null 2>&1)
check "tidy: before" "example.org/extra v1.0.0" cat "$A/honk.mod"
check "tidy: removes" "example.org/extra v1.0.0 removed" sh -c "cd '$A' && '$HONK' mod tidy"
check "tidy: indirect again, not downgraded" "require example.org/units v1.2.0 // indirect" cat "$A/honk.mod"
check "tidy: sum pruned" "^0$" sh -c "grep -c extra '$A/honk.sum'"
check "tidy: still runs" "area 12 square 25 units 1.2" "$HONK" run "$A"

# replace: a required module read from a local directory (no sum, not
# fetched, vendored from there)
R=$T/app4
cp -r "$T/app" "$R"
rm -f "$R/honk.sum.ok" "$R/bad.hk.txt"
mkdir -p "$T/units-local"
printf 'module units\n' > "$T/units-local/honk.mod"
printf 'module units\n\n// Version is the release.\nfunc Version() string {\n    return "local"\n}\n' > "$T/units-local/units.hk"
printf '\nreplace example.org/units => ../units-local\n' >> "$R/honk.mod"
check "replace: built from the directory" "units local" "$HONK" run "$R"
check "replace: verify skips it" "replaced by a local directory" sh -c "cd '$R' && '$HONK' mod verify"
check "replace: get keeps the line" "replace example.org/units => ../units-local" sh -c "cd '$R' && '$HONK' get example.org/geo@v1.0.0 >/dev/null 2>&1; cat honk.mod"
check "replace: still built from it" "units local" "$HONK" run "$R"
succeeds "replace: vendor" sh -c "cd '$R' && '$HONK' mod vendor"
mv "$T/units-local" "$T/units-gone"
check "replace: vendored copy" "units local" "$HONK" run "$R"
rm -rf "$R/vendor"
check "replace: missing directory" "replace example.org/units: ../units-local has no honk.mod" "$HONK" run "$R"
mv "$T/units-gone" "$T/units-local"
printf 'replace example.org/units ../units-local\n' >> "$R/honk.mod"
check "replace: syntax" "expected 'replace <path> => <directory>'" "$HONK" run "$R"

# a dependency importing a module its own honk.mod does not require (the
# root requires it, so it resolves: it must still be refused)
N=$T/repos/example.org/sneaky
mkdir -p "$N"
(cd "$N" && git init -q)
printf 'module sneaky
' > "$N/honk.mod"
printf 'module sneaky

import "example.org/units"

// V is the units release.
func V() string {
    return units.Version()
}
' > "$N/sneaky.hk"
commit "$N" v1.0.0
mkdir -p "$T/app3" && printf 'module app3
' > "$T/app3/honk.mod"
printf 'module main

import "example.org/sneaky"
import "example.org/units"
import "fmt"

func main() {
    fmt.Println(sneaky.V(), units.Version())
}
' > "$T/app3/main.hk"
(cd "$T/app3" && "$HONK" get example.org/units@v1.2.0 > /dev/null 2>&1 && "$HONK" get example.org/sneaky@v1.0.0 > /dev/null 2>&1)
check "dependency imports what it does not require" "example.org/sneaky v1.0.0 imports \"example.org/units\", which its honk.mod does not require" "$HONK" run "$T/app3"
# a dependency needing more than honk.mod selects
sed -i 's/require example.org\/units v1.2.0/require example.org\/units v1.0.0/' honk.mod
printf 'example.org/units v1.0.0 %s\n' "$(grep '^example.org/units' honk.sum | cut -d' ' -f3)" >> honk.sum
"$HONK" mod download > /dev/null 2>&1
check "dependency needs more" "example.org/geo v1.0.0 requires example.org/units v1.1.0, which honk.mod does not have" "$HONK" run .
cp honk.sum.ok honk.sum
check "get repairs it" "example.org/units v1.1.0" "$HONK" get example.org/units@v1.1.0
# a moved tag: the hash no longer matches
(cd "$G" && echo "// moved" >> geo.hk && git commit -qam moved && git tag -f v1.0.0 > /dev/null)
rm -rf "$HONK_MODCACHE/example.org/geo@v1.0.0"
check "moved tag" "checksum mismatch" "$HONK" mod download
# links in a module, leading outside it: neither followed nor copied
E=$T/repos/example.org/evil
mkdir -p "$E" "$T/prey" "$T/app4"
echo "private" > "$T/prey/secret"
printf 'module evil\n' > "$E/honk.mod"
printf 'module evil\n\nfunc Hi() string {\n    return "hi"\n}\n' > "$E/evil.hk"
ln -s "$T/prey" "$E/dir"
ln -s "$T/prey/secret" "$E/file"
(cd "$E" && git init -q)
commit "$E" v1.0.0
printf 'module app4\n' > "$T/app4/honk.mod"
printf 'module main\n\nimport "example.org/evil"\nimport "fmt"\n\nfunc main() {\n    fmt.Println(evil.Hi())\n}\n' > "$T/app4/main.hk"
cd "$T/app4"
check "module with links" "example.org/evil v1.0.0" "$HONK" get example.org/evil@v1.0.0
succeeds "vendor a module with links" "$HONK" mod vendor
check "links are not followed" "^0$" sh -c "grep -rlx private '$HONK_MODCACHE' vendor | wc -l"
check "no links in the cache" "^0$" sh -c "find '$HONK_MODCACHE' vendor -type l | wc -l"
# honk mod compare: every kind of change, for the module's author (its tag
# against its files) and for a user of it (honk.mod's version against another)
S=$T/repos/example.org/shape
mkdir -p "$S/old" "$S/sub" "$T/app5"
printf 'module shape\n' > "$S/honk.mod"
printf 'module old\n\nfunc F() {\n}\n' > "$S/old/old.hk"
printf 'module sub\n\nfunc F() {\n}\n' > "$S/sub/sub.hk"
cat > "$S/shape.hk" <<'EOF'
module shape

import t "time"

let Max = 3

struct Point {
    X i64
    Y i64
    z i64
}

struct Text {
    S string
    n i64
}

struct Box[T any] {
    Val T
}

enum Kind {
    Round
    Flat(i64)
}

interface Sized {
    Size() i64
}

func Same(a string, d t.Duration) error {
    return error.No
}

func Area(p Point) i64 {
    return p.X * p.Y * p.z
}

func Gone() {
}

func hidden() {
}

func (p Point) Moved(by i64) Point {
    return Point{ X: p.X + by, Y: p.Y }
}

func (b Box[T]) Get() &T {
    return b.Val
}
EOF
(cd "$S" && git init -q)
commit "$S" v1.4.2
cd "$S"
check "compare: the same" "the exported declarations are the same" "$HONK" mod compare v1.4.2
check "compare: a fix is next" "the next version is v1.4.3" "$HONK" mod compare v1.4.2
printf '\nfunc Extra() {\n}\n' >> shape.hk
check "compare: something new" "new func Extra()" "$HONK" mod compare v1.4.2
check "compare: a minor is next" "the next version is v1.5.0" "$HONK" mod compare v1.4.2
succeeds "compare: new things break nothing" "$HONK" mod compare v1.4.2
rm -r old
# other names for the import, the parameters and the type parameter: the same
sed -i -e 's/^import t "time"/import "time"/' -e 's/Same(a string, d t.Duration)/Same(text string, d time.Duration)/' \
    -e 's/Box\[T any\]/Box[E any]/' -e 's/Val T$/Val E/' -e 's/(b Box\[T\]) Get() &T/(b Box[E]) Get() \&E/' \
    -e 's/^let Max = 3/let Max = 4/' -e 's/Area(p Point) i64/Area(p Point) f64/' -e 's/return p.X \* p.Y \* p.z/return 1.5/' \
    -e 's/^func Gone/func gone/' -e 's/func (p Point) Moved(by i64)/func (p mut Point) Moved(by i64)/' \
    -e 's/^    Flat(i64)/    Flat(i64)\n    Bent/' -e 's/^    Size() i64/    Size() i64\n    Name() string/' -e 's/^    z i64/    z part/' \
    -e 's/^    n i64/    n string/' -e 's/^    Y i64/    Y i32/' shape.hk
printf '\nstruct part {\n    list []string\n}\n' >> shape.hk
commit "$S" v2.0.0
"$HONK" mod compare v1.4.2 > "$T/compare.out" 2>&1
code=$?
cat > "$T/compare.want" <<'EOF'
v1.4.2 -> the files here

breaking:
    was  func Area(p Point) i64
    now  func Area(p Point) f64
    func Gone is gone
    was  func (p Point) Moved(by i64) Point
    now  func (p mut Point) Moved(by i64) Point
    was  field Point.Y i64
    now  field Point.Y i32
    struct Point is no longer copied: using it again after passing it on is an error
    new variant Kind.Bent: a match without an else does not name it
    interface Sized asks for a new method, Name: types without it no longer fit
    the module old is gone

not breaking:
    was  let Max = 3
    now  let Max = 4
    new func Extra()

the next version is v2.0.0
EOF
check "compare: exit status 1" "^1$" echo "$code"
check "compare: every kind of change" "^same$" sh -c "diff '$T/compare.want' '$T/compare.out' && echo same"
check "compare: no such tag" "no tag v9.9.9" "$HONK" mod compare v9.9.9
check "compare: not a version" "is not a version" "$HONK" mod compare latest
cd "$T/app5"
printf 'module app5\n' > honk.mod
printf 'module main\n\nimport "example.org/shape"\nimport "fmt"\n\nfunc main() {\n    fmt.Println(shape.Max)\n}\n' > main.hk
"$HONK" get example.org/shape@v1.4.2 > /dev/null 2>&1
cat honk.mod honk.sum > "$T/app5.before"
check "compare: an update" "example.org/shape v1.4.2 -> v2.0.0" "$HONK" mod compare example.org/shape
check "compare: a named version" "func Gone is gone" "$HONK" mod compare example.org/shape@v2.0.0
check "compare: not required" "does not require example.org/units" "$HONK" mod compare example.org/units@v1.0.0
check "compare: changes no file" "^same$" sh -c "cat honk.mod honk.sum | cmp - '$T/app5.before' && echo same"
echo "$fails failed"
[ "$fails" -eq 0 ]
