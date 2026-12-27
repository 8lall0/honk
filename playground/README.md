# The playground

A page that checks Honk programs as you type and runs them, all in the
browser: no server does any work.

    export EMSDK=...     # an emsdk checkout with "latest" installed
    playground/build.sh  # about 10 minutes the first time (it builds LLVM)
    python3 -m http.server 8000 -d playground/site

Then open http://localhost:8000/ in Chrome 137 or Firefox 153, or newer.

- `main.hk`: Honk's checker and code generator (2 MB compressed).
- `honkcc/`: LLVM's optimizer, its WebAssembly half and its linker, without
  clang, from the pinned submodule `vendor/llvm-project` (6 MB compressed,
  loaded at the first Run).
- `worker.js` runs the two; `program.js` runs the program, in a worker that
  Stop ends.
- `index.html` and `examples.js`: the page.

Honk's own checks run on every program here, those of the generated code
included. The Lean verifier, which `honk build` also asks, does not.
Programs have files in memory, and no network or input.
