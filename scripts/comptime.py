#!/usr/bin/env python3
"""comptime.py HONK [RUNS]: build times of the same programs, Honk and Rust.

Programs: hello, bench/{runtime,json,regex} (main.hk and its main.rs.txt twin)
and a generated one of 2000 functions, alike in both languages. Rows: the
first build (Honk with no build cache, cargo in an empty target), a build
after one more function, Rust's debug build and Honk's -noopt after the same,
and looking for errors only (honk check, cargo check). The first build is run
once, the others RUNS times (3): the median, in ms. Needs a quiet machine and
the crates in cargo's cache (--offline). Work files: /var/tmp/honk-comptime-*.
"""
import os, re, shutil, statistics, subprocess, sys, tempfile, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HONK = os.path.abspath(sys.argv[1] if len(sys.argv) > 1 else "honk")
RUNS = int(sys.argv[2]) if len(sys.argv) > 2 else 3


def run(cmd, cwd, **env):
    t = time.monotonic()
    r = subprocess.run(cmd, cwd=cwd, env={**os.environ, **env}, capture_output=True, text=True)
    ms = (time.monotonic() - t) * 1000
    if r.returncode != 0:
        sys.exit(f"failed: {' '.join(cmd)} in {cwd}\n{r.stdout[-600:]}{r.stderr[-1500:]}")
    return ms


def big(n):
    """n functions that call each other, over a struct, a list and a map."""
    hk = ['module main', '', 'import "fmt"', '', 'struct Item {', '    id i64', '    name string', '}', '']
    rs = ['use std::collections::HashMap;', '', 'struct Item {', '    id: i64,', '    name: String,', '}', '']
    for i in range(n):
        prev_h = f"fn{i - 1}(xs, n - 1)" if i else "n"
        prev_r = f"fn{i - 1}(xs, n - 1)" if i else "n"
        hk += [f'func fn{i}(xs []Item, n i64) i64 {{', '    let mut sum = 0', '    let mut seen map[string]i64',
               '    for x in xs {', f'        if x.id % {i % 7 + 2} == 0 {{', f'            sum += x.id * {i + 1}',
               '            seen.set(clone(x.name), sum)', '        } else {', '            sum -= len(x.name)', '        }', '    }',
               '    if n > 0 {', f'        sum += {prev_h}', '    }', '    return sum + len(seen)', '}', '']
        rs += [f'fn fn{i}(xs: &[Item], n: i64) -> i64 {{', '    let mut sum = 0i64;', '    let mut seen: HashMap<String, i64> = HashMap::new();',
               '    for x in xs {', f'        if x.id % {i % 7 + 2} == 0 {{', f'            sum += x.id * {i + 1};',
               '            seen.insert(x.name.clone(), sum);', '        } else {', '            sum -= x.name.len() as i64;', '        }', '    }',
               '    if n > 0 {', f'        sum += {prev_r};', '    }', '    sum + seen.len() as i64', '}', '']
    hk += ['func main() {', '    let xs = []Item{ Item{ id: 4, name: "four" }, Item{ id: 9, name: "nine" } }', f'    fmt.Println(fn{n - 1}(xs, 5))', '}']
    rs += ['fn main() {', '    let xs = vec![Item { id: 4, name: "four".into() }, Item { id: 9, name: "nine".into() }];',
           f'    println!("{{}}", fn{n - 1}(&xs, 5));', '}']
    return "\n".join(hk) + "\n", "\n".join(rs) + "\n"


def programs():
    yield "hello", 'module main\n\nimport "fmt"\n\nfunc main() {\n    fmt.Println("Hello")\n}\n', 'fn main() {\n    println!("Hello");\n}\n'
    for b in ("runtime", "json", "regex"):
        with open(f"{ROOT}/bench/{b}/main.hk") as h, open(f"{ROOT}/bench/{b}/main.rs.txt") as r:
            yield b, h.read(), r.read()
    yield ("generated",) + big(2000)


def main():
    work = tempfile.mkdtemp(prefix="honk-comptime-", dir="/var/tmp")
    try:
        print(f"{'ms':<22}{'Honk':>8}{'Rust':>8}")
        for name, hk, rs in programs():
            h, r = f"{work}/{name}h", f"{work}/{name}r"
            os.makedirs(h), os.makedirs(r + "/src")
            open(h + "/honk.mod", "w").write("module comptime\n")
            deps = "\n".join(re.findall(r"^// cargo: (.*)$", rs, re.M))
            open(r + "/Cargo.toml", "w").write(f'[package]\nname = "p"\nversion = "0.1.0"\nedition = "2021"\n[dependencies]\n{deps}\n')
            count = 0

            def edit():
                nonlocal hk, rs, count
                count += 1
                hk += f"\nfunc _more{count}(n i64) i64 {{\n    return n + {count}\n}}\n"
                rs += f"\nfn _more{count}(n: i64) -> i64 {{\n    n + {count}\n}}\n"
                open(h + "/main.hk", "w").write(hk)
                open(r + "/src/main.rs", "w").write(rs)

            edit()
            honk = lambda *a, **e: run([HONK, *a, "."], h, **e)
            cargo = lambda *a: run(["cargo", *a, "--offline", "-q"], r)
            lines = f"{hk.count(chr(10))} lines"
            print(f"{name} ({lines})")
            row = lambda what, a, b: print(f"  {what:<20}{a:>8.0f}{b:>8.0f}", flush=True)
            row("first build", honk("build", "-o", "p", HONK_CACHE="off"), cargo("build", "--release"))
            honk("build", "-o", "p"), honk("build", "-noopt", "-o", "p"), honk("check")
            cargo("build"), cargo("check")
            for what, a, b in (("after a change", ("build", "-o", "p"), ("build", "--release")),
                               ("  debug", ("build", "-noopt", "-o", "p"), ("build",)),
                               ("  errors only", ("check",), ("check",))):
                ha, ra = [], []
                for _ in range(RUNS):
                    edit()
                    ha.append(honk(*a)), ra.append(cargo(*b))
                row(what, statistics.median(ha), statistics.median(ra))
            shutil.rmtree(r), shutil.rmtree(h)
    finally:
        shutil.rmtree(work, ignore_errors=True)


main()
