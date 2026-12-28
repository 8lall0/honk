// run.mjs FILE: runs lib.rs.txt's module, giving it a clock and a way to print
import fs from "node:fs"
const { instance: { exports: x } } = await WebAssembly.instantiate(fs.readFileSync(process.argv[2]), { e: {
    now: () => performance.now(),
    put: (p, n) => process.stdout.write(new TextDecoder().decode(new Uint8Array(x.memory.buffer, p, n))),
} })
x.run()
