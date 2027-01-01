#!/usr/bin/env python3
"""scripts/benchpage.py: measures Honk, Rust and Go (scripts/vsgo.sh, and
bench/wasm in Node) and writes website/bench.json, which website/build
makes the benchmark page of. A few minutes, on an idle machine. BENCH_RUNS:
runs of each program, the best kept (default 5). RUST_WASM: a directory with
the Rust library for wasm32-unknown-unknown, when rustc has none."""
import datetime, json, os, re, shutil, subprocess, sys, tempfile, time

root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(root)
runs = os.environ.get("BENCH_RUNS", "5")
GROUPS = ["runtime", "regex", "json", "flate", "images", "packages"]

def out(*cmd, **env):
    r = subprocess.run(cmd, capture_output=True, text=True, env={**os.environ, **env})
    if r.returncode:
        sys.exit(f"{' '.join(cmd)}: {r.stderr}")
    return r.stdout

rows = {}
def put(name, unit, lang, value):
    row = rows.setdefault(name, {"unit": unit})
    row[lang] = min(value, row.get(lang, value))

for lang in ["rust", "go"]:
    for l in out("sh", "scripts/vsgo.sh", *GROUPS, BENCH_RUNS=runs, VS=lang).splitlines()[1:]:
        f = l.split()
        if f[0] == "cpu":
            continue
        if f[1] != "-":
            put(f[0], f[3], "honk", float(f[1]))
        put(f[0], f[3], lang, float(f[2]))

t = tempfile.mkdtemp(prefix="honk-benchpage.", dir="/var/tmp")
try:
    out("./honk", "build", "-os", "wasm", "-o", t + "/h.wasm", "bench/wasm")
    shutil.copy("bench/wasm/lib.rs.txt", t + "/lib.rs")
    lib = ["-L", os.environ["RUST_WASM"]] if "RUST_WASM" in os.environ else []
    out("rustc", "--edition=2021", "-C", "opt-level=3", "-C", "strip=symbols", "-C", "target-feature=+simd128", "--crate-type=cdylib", "--target=wasm32-unknown-unknown", *lib, "-o", t + "/r.wasm", t + "/lib.rs")
    time.sleep(30) # a laptop is hot, and slower, after minutes at full load
    results = {}
    for _ in range(int(runs)):
        for lang, js, f in [("honk", t + "/honk.js", "h.wasm"), ("rust", "bench/wasm/run.mjs", "r.wasm")]:
            for l in out("node", js, f"{t}/{f}").splitlines():
                name, ms, result = l.split()
                if float(ms) == 0:
                    sys.exit(f"wasm {name}: {lang} took no time: its compiler removed the work")
                put("wasm_" + name, "ms", lang, float(ms))
                if results.setdefault(name.removesuffix("_fast"), result) != result:
                    sys.exit(f"wasm {name}: Honk and Rust differ: {results[name]}, {result}")
    for b in ["regex", "json"]:
        out("./honk", "build", "-os", "wasm", "-o", f"{t}/{b}.wasm", "bench/" + b)
        out("python3", "scripts/wasmrust.py", b, f"{t}/{b}_rs.wasm")
        time.sleep(10)
        counts = set()
        for _ in range(int(runs)):
            for lang, js, f in [("honk", t + "/honk.js", b + ".wasm"), ("rust", "bench/wasm/run.mjs", b + "_rs.wasm")]:
                for l in out("node", js, f"{t}/{f}").splitlines():
                    f = l.split()
                    if len(f) == 2: # rx_count
                        counts.add(f[1])
                    else:
                        put("wasm_" + f[0], f[2], lang, float(f[1]))
        if len(counts) > 1:
            sys.exit(f"wasm {b}: Honk and Rust differ: {counts}")
    for lang, f in [("honk", "h.wasm"), ("rust", "r.wasm")]:
        put("wasm_size", "KB", lang, round(os.path.getsize(f"{t}/{f}") / 1000, 1))
finally:
    shutil.rmtree(t)

cpu = re.search(r"model name\s*: (.*)", open("/proc/cpuinfo").read())[1]
data = {"date": datetime.date.today().isoformat(), "cpu": cpu.split(" with ")[0], "runs": int(runs),
    "versions": {"honk": out("./honk", "version").split()[1], "rust": out("rustc", "--version").split()[1],
        "go": re.search(r"go([0-9.]+)", out("go", "version"))[1], "clang": re.search(r"version ([0-9.]+)", out("clang", "--version"))[1],
        "node": out("node", "--version").strip().lstrip("v")}, "rows": rows}
open("website/bench.json", "w").write(json.dumps(data, indent=1) + "\n")
print(f"website/bench.json: {len(rows)} rows")
