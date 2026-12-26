# Honk in a web page

    honk build -os wasm -o page/app.wasm .
    python3 -m http.server 8000

Then open http://localhost:8000/page/ in Chrome or Firefox (Safari does not
run 64-bit WebAssembly yet). The build writes `page/honk.js`, which runs the
program, beside `app.wasm`.
