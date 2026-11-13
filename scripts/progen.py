#!/usr/bin/env python3
"""progen.py SEED [SIZE]: print a random, well-typed, deterministic Honk
program (for scripts/diffexec.py). It uses integers of several widths
(overflow panics, conversions), bools, strings, slices, maps, a struct, an
enum with match, closures, helper functions, branches and bounded loops,
and prints values as it goes, so two builds of it must print the same
thing and end the same way (Honk has no undefined behavior: overflow,
division by zero and bad indexes are defined panics)."""
import random, sys

INTS = ["int", "i32", "u8", "i64", "u32"]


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
        if t == "u8":
            v = r.choice([0, 1, 7, 100, 200, 255])
        elif t == "u32":
            v = r.choice([0, 1, 9, 65535, 4000000000])
        elif t == "i32":
            v = r.choice([0, 1, -1, 3, 1000, -70000, 2147483647])
        else:
            v = r.choice([0, 1, -1, 2, 7, 13, 100, -100, 12345, 1 << 40, 9223372036854775807])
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
            return f"{t}({self.int_expr(sc, u, d + 1)})"
        if k == 9 and t == "int":
            choices = []
            for v, vt in sc:
                if vt == "[]int":
                    choices.append(f"len({v})")
                    choices.append(f"{v}[{self.int_expr(sc, 'int', d + 1)} % (len({v}) | 1)]")
                if vt == "string":
                    choices.append(f"len({v})")
                if vt == "map[int]int":
                    choices.append(f"len({v})")
                if vt == "P":
                    choices.append(f"{v}.x")
                    choices.append(f"({v}.x + {v}.y)")
            if self.funcs:
                f, ar = r.choice(self.funcs)
                choices.append(f"{f}(" + ", ".join(self.int_expr(sc, "int", d + 1) for _ in range(ar)) + ")")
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
        k = r.randrange(16)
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
                op = r.choice(["=", "+="]) if t in INTS + ["string"] else "="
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
            self.block(sc + [(i, "int")], depth + 1, r.randrange(1, 3), depth < 3)
            self.emit(depth, "}")
        elif k == 6:
            xs = self.name("xs")
            self.emit(depth, f"let mut {xs} = []int{{{', '.join(self.int_expr(sc, 'int') for _ in range(r.randrange(0, 4)))}}}")
            for _ in range(r.randrange(0, 3)):
                self.emit(depth, f"append(mut {xs}, {self.int_expr(sc, 'int')})")
            sc.append((xs, "[]int")); declared.append((xs, "[]int"))
        elif k == 7:
            sl = [v for v, t in sc if t == "[]int"]
            if sl:
                xs = r.choice(sl)
                self.emit(depth, f"if len({xs}) > 0 {{")
                self.emit(depth + 1, f"{xs}[{self.int_expr(sc, 'int')} % len({xs})] = {self.int_expr(sc, 'int')}")
                self.emit(depth, "}")
                self.emit(depth, f"for x in {xs} {{")
                self.emit(depth + 1, f"fmt.Println(\"elem\", x)")
                self.emit(depth, "}")
        elif k == 8:
            m = self.name("m")
            self.emit(depth, f"let mut {m} map[int]int")
            for _ in range(r.randrange(1, 4)):
                self.emit(depth, f"{m}.set({self.int_expr(sc, 'int')}, {self.int_expr(sc, 'int')})")
            sc.append((m, "map[int]int")); declared.append((m, "map[int]int"))
        elif k == 9:
            ms = [v for v, t in sc if t == "map[int]int"]
            if ms:
                m = r.choice(ms)
                g, ok = self.name("g"), self.name("ok")
                self.emit(depth, f"let {g}, {ok} = {m}.get({self.int_expr(sc, 'int')})")
                self.emit(depth, f"fmt.Println(\"get\", {g}, {ok}, {m}.has({self.int_expr(sc, 'int')}))")
                if r.random() < 0.5:
                    d1, d2 = self.name("_d"), self.name("_d")
                    self.emit(depth, f"let {d1}, {d2} = {m}.del({self.int_expr(sc, 'int')})")
        elif k == 10:
            p = self.name("p")
            self.emit(depth, f"let mut {p} = P{{ x: {self.int_expr(sc, 'int')}, y: {self.int_expr(sc, 'int')} }}")
            self.emit(depth, f"{p}.y = {p}.x - {self.int_expr(sc, 'int')}")
            sc.append((p, "P")); declared.append((p, "P"))
        elif k == 11:
            s = self.name("s")
            c = r.randrange(3)
            e = [f"Circle({self.int_expr(sc, 'int')})",
                 f"Rect({self.int_expr(sc, 'int')}, {self.int_expr(sc, 'int')})", "Empty"][c]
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
            self.emit(depth, f"let {f} = func({a} int) int {{")
            self.emit(depth + 1, f"return {self.int_expr(sc + [(a, 'int')], 'int')}")
            self.emit(depth, "}")
            self.emit(depth, f"fmt.Println(\"call\", {f}({self.int_expr(sc, 'int')}))")
        elif k == 13 and loop_ok and depth < 4:
            c = self.name("c")
            self.emit(depth, f"let mut {c} = 0")
            self.emit(depth, f"for {c} < {r.randrange(1, 5)} {{")
            self.emit(depth + 1, f"{c}++")
            self.block(sc, depth + 1, 1, False)
            self.emit(depth, "}")
            sc.append((c, "int")); declared.append((c, "int"))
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
        self.lines += ["module main", "", "import \"fmt\"", "",
                       "struct P {", "    x int", "    y int", "}", "",
                       "enum Sh {", "    Circle(int)", "    Rect(int, int)", "    Empty", "}", ""]
        for _ in range(self.r.randrange(0, 4)):
            f = self.name("h")
            ar = self.r.randrange(1, 3)
            params = [(f"a{j}", "int") for j in range(ar)]
            self.emit(0, f"func {f}(" + ", ".join(f"{p} int" for p, _ in params) + ") int {")
            self.zeros(1)
            self.block(params, 1, self.r.randrange(1, 4))
            self.emit(1, f"return {self.int_expr(params, 'int')}")
            self.emit(0, "}")
            self.emit(0, "")
            self.funcs.append((f, ar))
        self.emit(0, "func main() {")
        self.zeros(1)
        self.block([], 1, self.size)
        self.emit(0, "}")
        return "\n".join(self.lines) + "\n"


if __name__ == "__main__":
    seed = int(sys.argv[1])
    size = int(sys.argv[2]) if len(sys.argv) > 2 else 12
    sys.stdout.write(Gen(seed, size).program())
