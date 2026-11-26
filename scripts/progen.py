#!/usr/bin/env python3
"""progen.py SEED [SIZE]: print a random, well-typed, deterministic Honk
program (for scripts/diffexec.py). It uses integers of several widths
(overflow panics, conversions), bools, strings, slices, maps, a struct, an
enum with match, closures, helper functions, branches and bounded loops,
and prints values as it goes, so two builds of it must print the same
thing and end the same way (Honk has no undefined behavior: overflow,
division by zero and bad indexes are defined panics)."""
import random, sys

INTS = ["i64", "i32", "u8", "u16", "u32"]


class Gen:
    def __init__(self, seed, size):
        self.r = random.Random(seed)
        self.size = size
        self.n = 0
        self.lines = []
        self.funcs = []  # (name, arity) of int helpers already written

    def name(self, pre):
        self.n += 1
        return f"{pre}{self.n}"

    def emit(self, depth, text):
        self.lines.append("    " * depth + text)

    # --- expressions -------------------------------------------------
    def lit(self, t):
        """a literal added to the function's zero of type t: never a
        constant expression (whose overflow would be a compile error, not
        the run-time panic this compares)"""
        r = self.r
        extreme = r.random() < 0.1
        if t == "u8":
            v = r.choice([200, 255] if extreme else [0, 1, 7, 30])
        elif t == "u32":
            v = r.choice([65535, 4000000000] if extreme else [0, 1, 9, 300])
        elif t == "i32":
            v = r.choice([-70000, 2147483647] if extreme else [0, 1, -1, 3, 1000])
        elif t == "u16":
            v = r.choice([60000, 65535] if extreme else [0, 1, 5, 300])
        else:
            v = r.choice([1 << 40, 9223372036854775807] if extreme else [0, 1, -1, 2, 7, 13, 100, -100, 12345])
        return f"(z{t} + {v})"

    def int_expr(self, sc, t, d=0):
        r = self.r
        vs = [v for v, vt in sc if vt == t]
        k = r.randrange(12 if d < 3 else 2)
        if k == 0 or (k == 1 and not vs):
            return self.lit(t)
        if k == 1:
            return r.choice(vs)
        if k <= 5:
            op = r.choice(["+", "-", "*", "&", "|", "^"])
            wrap = {"+": "wrapAdd", "-": "wrapSub", "*": "wrapMul"}
            if op in wrap and r.random() < 0.7:
                return f"{wrap[op]}({t}({self.int_expr(sc, t, d + 1)}), {self.int_expr(sc, t, d + 1)})"
            return f"({self.int_expr(sc, t, d + 1)} {op} {self.int_expr(sc, t, d + 1)})"
        if k == 6:
            op = r.choice(["/", "%"])
            return f"({self.int_expr(sc, t, d + 1)} {op} ({self.int_expr(sc, t, d + 1)} | 1))"
        if k == 7:
            fn = r.choice(["wrapAdd", "wrapSub", "wrapMul"])
            return f"{fn}({t}({self.int_expr(sc, t, d + 1)}), {self.int_expr(sc, t, d + 1)})"
        if k == 8:
            # a conversion from another width (may panic out of range)
            u = r.choice([x for x in INTS if x != t])
            if r.random() < 0.7:
                # masked into every type's range: no panic
                return f"{t}({self.int_expr(sc, u, d + 1)} & 127)"
            return f"{t}({self.int_expr(sc, u, d + 1)})"
        if k == 9 and t == "i64":
            choices = []
            for v, vt in sc:
                if vt == "[]i64":
                    choices.append(f"len({v})")
                    choices.append(f"{v}[({self.int_expr(sc, 'i64', d + 1)} & 1023) % (len({v}) | 1)]")
                if vt == "string":
                    choices.append(f"len({v})")
                if vt == "map[i64]i64":
                    choices.append(f"len({v})")
                if vt == "P":
                    choices.append(f"{v}.x")
                    choices.append(f"({v}.x + {v}.y)")
            if self.funcs:
                f, ar = r.choice(self.funcs)
                choices.append(f"{f}(" + ", ".join(self.int_expr(sc, "i64", d + 1) for _ in range(ar)) + ")")
            if choices:
                return r.choice(choices)
        if k == 10:
            return f"({self.int_expr(sc, t, d + 1)} >> {r.randrange(0, 70)})"
        return f"({self.int_expr(sc, t, d + 1)} << {r.randrange(0, 70)})"

    def bool_expr(self, sc, d=0):
        r = self.r
        k = r.randrange(5 if d < 2 else 2)
        t = r.choice(INTS)
        if k == 0:
            op = r.choice(["<", "<=", "==", "!=", ">", ">="])
            return f"{self.int_expr(sc, t, d + 1)} {op} {self.int_expr(sc, t, d + 1)}"
        if k == 1:
            bs = [v for v, vt in sc if vt == "bool"]
            return r.choice(bs) if bs else r.choice(["true", "false"])
        if k == 2:
            return f"({self.bool_expr(sc, d + 1)} && {self.bool_expr(sc, d + 1)})"
        if k == 3:
            return f"({self.bool_expr(sc, d + 1)} || {self.bool_expr(sc, d + 1)})"
        return f"!({self.bool_expr(sc, d + 1)})"

    def str_expr(self, sc, d=0):
        r = self.r
        ss = [v for v, vt in sc if vt == "string"]
        k = r.randrange(4 if d < 2 else 2)
        if k == 0 or (k == 1 and not ss):
            return r.choice(['"a"', '"héllo"', '""', '"x y"', '"✓"'])
        if k == 1:
            # a string variable used as a value would move
            return f"clone({r.choice(ss)})"
        if k == 2:
            return f"({self.str_expr(sc, d + 1)} + {self.str_expr(sc, d + 1)})"
        return f"str({self.int_expr(sc, r.choice(INTS), d + 1)})"

    # --- statements --------------------------------------------------
    def block(self, sc, depth, budget, loop_ok=True):
        """statements over sc (copied: declarations are local); prints
        what it declared at its end, so every name is used"""
        sc = list(sc)
        declared = []
        for _ in range(budget):
            self.stmt(sc, declared, depth, loop_ok)
        for v, _t in declared:
            self.emit(depth, f"fmt.Println(\"{v}\", {v})")

    def stmt(self, sc, declared, depth, loop_ok):
        r = self.r
        k = r.randrange(21)
        if k <= 2:
            t = r.choice(INTS + ["bool", "string"])
            v = self.name("v")
            e = self.int_expr(sc, t) if t in INTS else (self.bool_expr(sc) if t == "bool" else self.str_expr(sc))
            self.emit(depth, f"let mut {v} {t} = {e}")
            sc.append((v, t)); declared.append((v, t))
        elif k == 3:
            muts = [(v, t) for v, t in sc if t in INTS + ["bool", "string"] and v.startswith("v")]
            if muts:
                v, t = r.choice(muts)
                e = self.int_expr(sc, t) if t in INTS else (self.bool_expr(sc) if t == "bool" else self.str_expr(sc))
                op = r.choice(["=", "=", "+="]) if t in INTS + ["string"] else "="
                self.emit(depth, f"{v} {op} {e}")
        elif k == 4:
            self.emit(depth, f"if {self.bool_expr(sc)} {{")
            self.block(sc, depth + 1, r.randrange(1, 3), loop_ok)
            if r.random() < 0.5:
                self.emit(depth, "} else {")
                self.block(sc, depth + 1, r.randrange(1, 3), loop_ok)
            self.emit(depth, "}")
        elif k == 5 and loop_ok and depth < 4:
            i = self.name("i")
            self.emit(depth, f"for {i} in 0..{r.randrange(1, 6)} {{")
            self.emit(depth + 1, f"fmt.Println(\"i\", {i})")
            self.block(sc + [(i, "i64")], depth + 1, r.randrange(1, 3), depth < 3)
            self.emit(depth, "}")
        elif k == 6:
            xs = self.name("xs")
            self.emit(depth, f"let mut {xs} = []i64{{{', '.join(self.int_expr(sc, 'i64') for _ in range(r.randrange(0, 4)))}}}")
            for _ in range(r.randrange(0, 3)):
                self.emit(depth, f"append(mut {xs}, {self.int_expr(sc, 'i64')})")
            sc.append((xs, "[]i64")); declared.append((xs, "[]i64"))
        elif k == 7:
            sl = [v for v, t in sc if t == "[]i64"]
            if sl:
                xs = r.choice(sl)
                self.emit(depth, f"if len({xs}) > 0 {{")
                self.emit(depth + 1, f"{xs}[({self.int_expr(sc, 'i64')} & 1023) % len({xs})] = {self.int_expr(sc, 'i64')}")
                self.emit(depth, "}")
                self.emit(depth, f"for x in {xs} {{")
                self.emit(depth + 1, f"fmt.Println(\"elem\", x)")
                self.emit(depth, "}")
        elif k == 8:
            m = self.name("m")
            self.emit(depth, f"let mut {m} map[i64]i64")
            for _ in range(r.randrange(1, 4)):
                self.emit(depth, f"{m}.set({self.int_expr(sc, 'i64')}, {self.int_expr(sc, 'i64')})")
            sc.append((m, "map[i64]i64")); declared.append((m, "map[i64]i64"))
        elif k == 9:
            ms = [v for v, t in sc if t == "map[i64]i64"]
            if ms:
                m = r.choice(ms)
                g, ok = self.name("g"), self.name("ok")
                self.emit(depth, f"let {g}, {ok} = {m}.get({self.int_expr(sc, 'i64')})")
                self.emit(depth, f"fmt.Println(\"get\", {g}, {ok}, {m}.has({self.int_expr(sc, 'i64')}))")
                if r.random() < 0.5:
                    d1, d2 = self.name("_d"), self.name("_d")
                    self.emit(depth, f"let {d1}, {d2} = {m}.del({self.int_expr(sc, 'i64')})")
        elif k == 10:
            p = self.name("p")
            self.emit(depth, f"let mut {p} = P{{ x: {self.int_expr(sc, 'i64')}, y: {self.int_expr(sc, 'i64')} }}")
            self.emit(depth, f"{p}.y = {p}.x - {self.int_expr(sc, 'i64')}")
            sc.append((p, "P")); declared.append((p, "P"))
        elif k == 11:
            s = self.name("s")
            c = r.randrange(3)
            e = [f"Circle({self.int_expr(sc, 'i64')})",
                 f"Rect({self.int_expr(sc, 'i64')}, {self.int_expr(sc, 'i64')})", "Empty"][c]
            self.emit(depth, f"let {s} Sh = {e}")
            w, h, rr = self.name("w"), self.name("h"), self.name("r")
            self.emit(depth, f"match {s} {{")
            self.emit(depth + 1, f"Circle({rr}) {{")
            self.emit(depth + 2, f"fmt.Println(\"circle\", {rr} * 2)")
            self.emit(depth + 1, "}")
            self.emit(depth + 1, f"Rect({w}, {h}) {{")
            self.emit(depth + 2, f"fmt.Println(\"rect\", {w} - {h})")
            self.emit(depth + 1, "}")
            self.emit(depth + 1, "Empty {")
            self.emit(depth + 2, "fmt.Println(\"empty\")")
            self.emit(depth + 1, "}")
            self.emit(depth, "}")
            sc.append((s, "Sh")); declared.append((s, "Sh"))
        elif k == 12:
            f, a = self.name("f"), self.name("q")
            self.emit(depth, f"let {f} = func({a} i64) i64 {{")
            self.emit(depth + 1, f"return {self.int_expr(sc + [(a, 'i64')], 'i64')}")
            self.emit(depth, "}")
            self.emit(depth, f"fmt.Println(\"call\", {f}({self.int_expr(sc, 'i64')}))")
        elif k == 13 and loop_ok and depth < 4:
            c = self.name("c")
            self.emit(depth, f"let mut {c} = 0")
            self.emit(depth, f"for {c} < {r.randrange(1, 5)} {{")
            self.emit(depth + 1, f"{c}++")
            self.block(sc, depth + 1, 1, False)
            self.emit(depth, "}")
            sc.append((c, "i64")); declared.append((c, "i64"))
        elif k == 16:
            # a generic function, instantiated at a type
            t = r.choice(INTS + ["string"])
            a = self.int_expr(sc, t) if t in INTS else self.str_expr(sc)
            b = self.int_expr(sc, t) if t in INTS else self.str_expr(sc)
            self.emit(depth, f"fmt.Println(\"pick\", pick({a}, {b}, {self.bool_expr(sc)}), larger({a}, {b}))")
        elif k == 17:
            # interface values: dynamic dispatch
            ms = self.name("ms")
            self.emit(depth, f"let mut {ms} []Measure")
            for _ in range(r.randrange(1, 4)):
                if r.random() < 0.5:
                    self.emit(depth, f"append(mut {ms}, P{{ x: {self.int_expr(sc, 'i64')}, y: {self.int_expr(sc, 'i64')} }})")
                else:
                    self.emit(depth, f"append(mut {ms}, Sq{{ n: {self.int_expr(sc, 'i64')} }})")
            self.emit(depth, f"for m in {ms} {{")
            self.emit(depth + 1, "fmt.Println(\"size\", m.Size(), m)")
            self.emit(depth, "}")
            sc.append((ms, "[]Measure")); declared.append((ms, "[]Measure"))
        elif k == 18:
            # characters of a string
            j, ru = self.name("j"), self.name("ru")
            self.emit(depth, f"for {j}, {ru} in {self.str_expr(sc)} {{")
            self.emit(depth + 1, f"fmt.Println(\"rune\", {j}, {ru}, str({ru}))")
            self.emit(depth, "}")
        elif k == 19:
            # an own closure, moved into a variable, called twice
            oc, x = self.name("oc"), self.name("x")
            # captures move in: only copy values (integers)
            body = self.int_expr([(v, t) for v, t in sc if t in INTS] + [(x, "i64")], "i64")
            self.emit(depth, f"let {oc} = own func({x} i64) i64 {{")
            self.emit(depth + 1, f"return {body}")
            self.emit(depth, "}")
            self.emit(depth, f"fmt.Println(\"own\", {oc}({self.int_expr(sc, 'i64')}), {oc}({self.int_expr(sc, 'i64')}))")
        elif k == 20:
            sl = [v for v, t in sc if t == "[]i64"]
            if sl:
                xs = r.choice(sl)
                self.emit(depth, f"sort.Ints(mut {xs})")
                self.emit(depth, f"fmt.Println(\"sorted\", {xs})")
        else:
            vs = [v for v, t in sc]
            if vs:
                self.emit(depth, f"fmt.Println(\"at\", {r.choice(vs)})")

    def zeros(self, depth):
        """the function's typed zeros (lit's)"""
        for t in INTS:
            self.emit(depth, f"let z{t} {t} = 0")
        self.emit(depth, "fmt.Println(\"z\", " + ", ".join(f"z{t}" for t in INTS) + ")")

    def program(self):
        self.lines += ["module main", "", "import \"fmt\"", "import \"sort\"", "",
                       "struct P {", "    x i64", "    y i64", "}", "",
                       "struct Sq {", "    n i64", "}", "",
                       "interface Measure {", "    Size() i64", "}", "",
                       "func (p P) Size() i64 {", "    return p.x / 2 + p.y / 2", "}", "",
                       "func (s Sq) Size() i64 {", "    return s.n / 4", "}", "",
                       "func pick[T clonable](a T, b T, first bool) T {", "    if first {", "        return clone(a)", "    }", "    return clone(b)", "}", "",
                       "func larger[T ordered](a T, b T) T {", "    if a < b {", "        return clone(b)", "    }", "    return clone(a)", "}", "",
                       "enum Sh {", "    Circle(i64)", "    Rect(i64, i64)", "    Empty", "}", ""]
        for _ in range(self.r.randrange(0, 4)):
            f = self.name("h")
            ar = self.r.randrange(1, 3)
            params = [(f"a{j}", "i64") for j in range(ar)]
            self.emit(0, f"func {f}(" + ", ".join(f"{p} i64" for p, _ in params) + ") i64 {")
            self.zeros(1)
            self.block(params, 1, self.r.randrange(1, 4))
            self.emit(1, f"return {self.int_expr(params, 'i64')}")
            self.emit(0, "}")
            self.emit(0, "")
            self.funcs.append((f, ar))
        self.emit(0, "func main() {")
        self.zeros(1)
        # sort is always used
        self.emit(1, "let mut sorted = []i64{3, 1, 2}")
        self.emit(1, "sort.Ints(mut sorted)")
        self.emit(1, "fmt.Println(sorted)")
        self.block([], 1, self.size)
        self.emit(0, "}")
        return "\n".join(self.lines) + "\n"


if __name__ == "__main__":
    seed = int(sys.argv[1])
    size = int(sys.argv[2]) if len(sys.argv) > 2 else 12
    sys.stdout.write(Gen(seed, size).program())
