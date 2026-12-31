#!/usr/bin/env python3
"""avrfuzz.py honk [programs] [seed]: random programs, run here and on QEMU's
Arduino Mega: the results must be the same (LLVM's AVR backend has bugs:
check.FixAssembly). Every other one is sums on numbers of every width in one
large function, the others what programs are made of: functions that call each
other, structs, lists, maps, sorting, texts, closures."""
import concurrent.futures as cf, os, random, subprocess, sys

root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
honk = os.path.abspath(sys.argv[1])
count = int(sys.argv[2]) if len(sys.argv) > 2 else 20
seed = int(sys.argv[3]) if len(sys.argv) > 3 else 1
W = [8, 16, 32, 64]
C = [0, 1, 2, 5, 8, 255, 256, 300, 65535, 65536, 1 << 31, 1 << 32, (1 << 63) - 1, (1 << 64) - 8, (1 << 64) - 1]

# decimals: rt.c's and soft.c's arithmetic; one that is not a number equals any other
FLOATS = """
func next(s mut u64) u64 {
    s = s ^ s << 13
    s = s ^ s >> 7
    s = s ^ s << 17
    return s
}

func bitsOf(x f64) u64 {
    if x != x {
        return 1
    }
    return math.Float64bits(x)
}

func floats(seed u64) {
    let mut s = seed
    let mut h u64 = 0
    for i in 0..300 {
        let mut a = math.Float64frombits(next(mut s))
        let mut b = math.Float64frombits(next(mut s))
        if i % 3 != 0 { // of like size
            a = f64(i64(next(mut s) >> 20)) / 1024.0
            b = f64(u32(next(mut s) >> 40)) - 3.5
        }
        for v in []f64{a + b, a - b, a * b, a / b, f64(f32(a)), f64(f32(a) * f32(b)), math.Floor(a), math.Trunc(b), math.Sqrt(b)} {
            h = wrapAdd(wrapMul(h, 31), bitsOf(v))
        }
        if a < b || a == 0.0 {
            h = wrapAdd(h, 5)
        }
        if math.Abs(a) < 1e18 {
            h = wrapAdd(h, u64(i64(math.Abs(a))))
        }
    }
    fmt.Println("floats", h)
}
"""

def program(rnd):
    out = ["module main\n", 'import "fmt"', 'import "math"', 'import "math/bits"\n', FLOATS]
    for k in range(40):
        body, vals, n = [], {8: ["a"], 16: ["b"], 32: ["c"], 64: ["d", "e"]}, 0
        for i in range(rnd.randint(4, 10)):
            v, r = f"v{i}", rnd.random()
            if r < .3:
                f, t = sorted(rnd.sample(W, 2))
                body.append(f"    let {v} = u{t}({rnd.choice(vals[f])})")
                vals[t].append(v)
            elif r < .4:
                op, y = rnd.choice(["Add64", "Sub64", "Mul64"]), rnd.choice(vals[64] + ["8", "1"])
                body.append(f"    let {v}, c{i} = bits.{op}({rnd.choice(vals[64])}, {y}" + (")" if op == "Mul64" else ", 1)"))
                vals[64] += [v, f"c{i}"]
            else:
                w = rnd.choice(W)
                y = rnd.choice(vals[w]) if rnd.random() < .4 else str(rnd.choice([c for c in C if c < 1 << w]))
                x = rnd.choice(vals[w])
                body.append(f"    let {v} = " + rnd.choice([f"wrapAdd({x}, {y})", f"wrapSub({x}, {y})", f"wrapMul({x}, {y})", f"{x} ^ {y}", f"{x} >> {rnd.randrange(w)}", f"{x} << {rnd.choice([1, rnd.randrange(w)])}"]))
                vals[w].append(v)
        used = [v for w in W for v in vals[w][1 if w < 64 else 2:]]
        out.append(f"func run{k}(a u8, b u16, c u32, d u64, e u64) u64 {{")
        out += body + ["    let mut h u64 = 7"]
        out += [f"    h = wrapAdd(wrapMul(h, 31), u64({v}))" for v in used] + ["    return h\n}\n"]
    out.append("func main() {\n    floats(" + str(rnd.randrange(1, 1 << 62)) + ")\n    let xs = []u64{0, 1, 65535, 4294967295, 4294967296, 18446744073709551608, 18446744073709551615, 1311768467463790320}\n    for x in xs {\n        for y in xs {\n            let mut h u64 = 0")
    out += [f"            h = wrapAdd(wrapMul(h, 31), run{k}(u8(x & 255), u16(y & 65535), u32(x & 4294967295), x, y))" + (f"\n            fmt.Println({k}, h)" if k % 10 == 9 else "") for k in range(40)]
    return "\n".join(out) + "\n        }\n    }\n}\n"

LIFE = """struct Item {
    name string
    a    i64
    b    u16
    c    u8
}

struct Box {
    items []Item
    seen  map[string]i64
    total i64
}

func (b mut Box) add(it own Item) {
    b.total += it.a % 1000
    b.seen.set(clone(it.name), it.a)
    append(mut b.items, it)
}

func (b Box) largest() i64 {
    let mut order = []i64{b.total, 3, 2}
    slices.Sort(mut order)
    if strings.HasPrefix(fmt.Sprint(order[0]), "7") {
        return order[2]
    }
    let mut m = -9223372036854775807
    for it in b.items {
        m = max(m, it.a)
    }
    return m
}

// tie orders what a sort finds equal: a small chip's sort leaves such elements
// in another order than the PC's.
func tie(x Item, y Item) i64 {
    if x.a != y.a {
        return min(max(x.a - y.a, -1), 1)
    }
    if x.b != y.b {
        return min(max(i64(x.b) - i64(y.b), -1), 1)
    }
    return min(max(strings.Compare(x.name, y.name), -1), 1)
}

func apply(xs []i64, f func(i64) i64) i64 {
    let mut h = 0
    for x in xs {
        h = (h * 31 + f(x) % 65521) % 1000000007
    }
    return h
}

func wide(a u8, b i64, c u16, d i64, e u32, s string, f i64) i64 {
    return i64(a) + b % 1000 * 3 + i64(c) * 5 + d % 1000 * 7 + i64(e % 1000) * 11 + len(s) * 13 + f % 1000 * 17
}
"""

def life(rnd):
    """A program of functions that take and change a Box, each called from several places."""
    out = ['module main\n', 'import "fmt"', 'import "slices"', 'import "strings"\n', LIFE]
    num = lambda: str(rnd.choice([0, 1, 2, 3, 5, 7, 8, 100, 255, 256, 1000, 32767, 65535, 70000, 1 << 31, 1 << 33]))
    n, big = 7, rnd.randrange(7)
    for k in range(n):
        out.append(f"func f{k}(b mut Box, n i64, w u32, s string) i64 {{\n    let mut r = n % 1000003")
        for j in range(rnd.randint(3, 7) if k != big else 25): # (one with jumps of more than 4 KB)
            v = f"v{j}"
            out.append("    " + rnd.choice([
                f"for i in 0..{rnd.randint(1, 5)} {{\n        r = (r * {rnd.randint(2, 99)} + i * {num()} + i64(w % 97)) % 1000003\n    }}",
                f'b.add(Item{{ name: fmt.Sprintf("%v-%d", s, r % {rnd.randint(2, 9)}), a: r - {num()}, b: u16(r % 65536), c: u8(r & 255) }})',
                f"r += b.largest() % {rnd.randint(2, 9999)}",
                f"if b.seen.has(s) || r % 2 == {rnd.randint(0, 1)} {{\n        r = r / 3 - {num()}\n    }} else {{\n        r ^= {num()}\n    }}",
                "slices.SortFunc(mut b.items, func(x Item, y Item) i64 { return " + rnd.choice(["(i64(x.b) - i64(y.b)) * 4 + tie(x, y)", "(i64(y.c) - i64(x.c)) * 4 + tie(x, y)", "(x.a % 5000 - y.a % 5000) * 4 + tie(x, y)"]) + " })",
                f"let {v} = strings.Repeat(s, {rnd.randint(1, 4)})\n    r += len({v}) + i64({v}[len({v}) - 1])",
                f"let {v} = []i64{{r, n, {num()}, b.total}}\n    let k{j} = r % 7\n    r += apply({v}, func(x i64) i64 {{ return x + k{j} }})",
                f"r += wide(u8(r & 255), r, u16(n & 65535), {num()}, w, s, b.total)",
                f"for key, val in b.seen {{\n        r = (r * 7 + val % 1009 + len(key)) % 1000003\n    }}",
                f"let mut {v} [6]u16\n    for i in 0..6 {{\n        {v}[i] = u16((r + i * {num()}) & 65535)\n    }}\n    r += i64({v}[r & 3])",
                f"if len(b.items) > {rnd.randint(4, 7)} {{\n        b.items = clone(b.items[2:4])\n    }}",
                f"for key, val in b.seen {{\n        if (val + {num()}) % {rnd.randint(2, 4)} == 0 {{\n            b.seen.del(key)\n        }}\n    }}\n    r += len(b.seen)",
                f"r += len(str(f64(r % 100003) / {rnd.choice(['8.0', '7.0', '1000.0', '0.003'])}))",
                f'if strings.Contains(s, "{rnd.choice("abc")}") {{\n        r = -r\n    }}',
            ] + [f'r += f{rnd.randrange(max(k, 1))}(mut b, r, w ^ {rnd.randrange(1 << 32)}, "{rnd.choice("abc")}") % 100003'] * (3 if k and j < 2 else 0)))
        out.append('    if len(b.items) > 6 {\n        b.items = []Item{}\n        b.seen = map[string]i64{}\n    }\n    return r % 1000000007\n}\n')
    out.append('func main() {\n    let mut b = Box{}\n    let mut h = 1\n    for i in 0..4 {')
    for k in range(n):
        out.append(f'        h = (h * 31 + f{k}(mut b, h + i, u32(h & 65535) * 7, "{rnd.choice("abcde")}")) % 1000000007\n        fmt.Println({k}, h, len(b.items), f64(b.total) / {rnd.choice(["10.0", "3.0"])})')
    return "\n".join(out) + "\n    }\n}\n"

def one(i):
    d = os.path.join(os.environ.get("TMPDIR", "/var/tmp"), f"avrfuzz-{os.getpid()}-{i}")
    os.makedirs(d)
    open(d + "/honk.mod", "w").write("module fuzz\n")
    open(d + "/main.hk", "w").write((life if i % 2 else program)(random.Random(seed * 1000 + i)))
    env = dict(os.environ, HONK_VERIFY="0", HONKROOT=root)
    here = subprocess.run([honk, "run", d], env=env, capture_output=True, text=True)
    env.update(HONK_PLATFORM=root + "/examples/bare_avr/board", HONK_PLATFORM_ARCH="avr", HONK_EXEC=root + "/scripts/qemu-avr.py")
    # (built apart: with codes for the panics' texts, which take too much of the memory)
    env["HONK_VERIFY"] = "0"
    b = subprocess.run([honk, "build", "-cpu", ["atmega2560", "atmega328p"][i // 2 % 2], "-o", d + "/a.elf", d], env=env, capture_output=True, text=True)
    if here.returncode and "panic: " not in here.stderr:
        return d, "does not build: " + here.stderr[:300]
    if "does not fit" in b.stderr or "will not fit" in b.stderr:
        subprocess.run(["rm", "-r", d])
        return d, "too big"
    if b.returncode:
        return d, "does not build: " + b.stderr[:300]
    there = subprocess.run([root + "/scripts/qemu-avr.py", d + "/a.elf", ["mega2560", "mega"][i // 2 % 2]], capture_output=True, text=True, errors="replace")
    text, panic, how = there.stdout.replace("\r\n", "\n").partition("panic: ")
    if "out of memory" in how or "stack overflow" in how:
        subprocess.run(["rm", "-r", d])
        return d, "too big"
    if here.stdout == text and bool(here.returncode) == bool(panic):
        subprocess.run(["rm", "-r", d])
        return d, ""
    return d, f"differs: exit {there.returncode} " + panic + how[:100] + text[-80:]

with cf.ThreadPoolExecutor(5) as ex:
    res = list(ex.map(one, range(count)))
big = sum(why == "too big" for d, why in res)
bad = [(d, why) for d, why in res if why and why != "too big"]
for d, why in bad[:5]:
    print(d, why)
print(f"{count} programs, {len(bad)} differ, {big} too big")
sys.exit(1 if bad else 0)
