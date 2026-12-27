# The playground

A page that checks Honk programs as you type, with the compiler's own checker
as WebAssembly: no server does any work. It does not run programs yet.

    honk build -os wasm -o playground/check.wasm playground
    python3 -m http.server 8000 -d playground

Then open http://localhost:8000/ in Chrome 137 or Firefox 153, or newer.
The build writes `honk.js` beside `check.wasm`; both are left out of git.

The files: `main.hk` (the checker, reading the program from files in memory),
`worker.js` (runs it), `index.html` and `examples.js` (the page).
