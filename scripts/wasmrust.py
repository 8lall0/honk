#!/usr/bin/env python3
"""scripts/wasmrust.py BENCH OUT.wasm: the Rust twin of a benchmark
(bench/BENCH/main.rs.txt) as a library for wasm32-unknown-unknown, run by
bench/wasm/run.mjs: that target has no clock and nowhere to print, so both
come from there. Crates from the cargo cache. RUST_WASM: a directory with the
Rust library for the target, when rustc has none."""
import os, re, shutil, subprocess, sys, tempfile

SHIM = """
#[link(wasm_import_module = "e")] extern "C" { fn now() -> f64; fn put(p: *const u8, n: usize); }
#[derive(Clone, Copy)] struct Instant(f64);
impl Instant {
    fn now() -> Self { Instant(unsafe { now() }) }
    fn elapsed(&self) -> std::time::Duration { std::time::Duration::from_nanos(((unsafe { now() } - self.0) * 1e6) as u64) }
}
macro_rules! println { ($($x:tt)*) => {{ let s = format!($($x)*) + "\\n"; unsafe { put(s.as_ptr(), s.len()) } }} }
"""

bench, dest = sys.argv[1:]
src = open(os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "bench", bench, "main.rs.txt")).read()
for old, new in [("use std::time::Instant;\n", SHIM), ("\nfn main() {", '\n#[no_mangle] pub extern "C" fn run() {')]:
    if src.count(old) != 1:
        sys.exit(f"wasmrust.py: bench/{bench}/main.rs.txt: want one {old!r}")
    src = src.replace(old, new)
t = tempfile.mkdtemp(prefix="honk-wasmrust.", dir="/var/tmp")
try:
    os.mkdir(t + "/src")
    open(t + "/src/lib.rs", "w").write(src)
    open(t + "/Cargo.toml", "w").write('[package]\nname = "vsrust"\nversion = "0.1.0"\nedition = "2021"\n\n[lib]\ncrate-type = ["cdylib"]\n\n[dependencies]\n'
        + "".join(d + "\n" for d in re.findall(r"^// cargo: (.*)", src, re.M)) + "\n[profile.release]\nopt-level = 3\nstrip = true\n")
    flags = "-C target-feature=+simd128" + (" -L " + os.environ["RUST_WASM"] if "RUST_WASM" in os.environ else "")
    target = "wasm32-unknown-unknown"
    r = subprocess.run(["cargo", "build", "--release", "--offline", "-q", "--target", target], cwd=t, env={**os.environ, "RUSTFLAGS": flags})
    if r.returncode:
        sys.exit(r.returncode)
    shutil.copy(f"{t}/target/{target}/release/vsrust.wasm", dest)
finally:
    shutil.rmtree(t)
