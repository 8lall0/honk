// honk.js runs a program built with `honk build -os wasm`, in a browser or
// Node (24 or newer: 64-bit WebAssembly; not Safari yet).
//
//   import { run } from "./honk.js"
//   const code = await run("app.wasm", { stdout: text => ... })
//
// In a terminal: node honk.js app.wasm
//
// run's first argument is a URL, the file's bytes or a compiled module.
// Options: stdout and stderr (functions given the text as it is written),
// stdin (a string or bytes). It gives the exit code: 0, 1 (main returned an
// error) or 2 (a panic: its message went to stderr).

class Exit {
    constructor(code) {
        this.code = code
    }
}

// jspi: the engine can suspend a program (Chrome 137, Firefox 153, Node 25
// and later): goroutines need it, and sleeping without blocking the page.
const jspi = typeof WebAssembly.promising === "function"

// later runs f after the events that wait
const later = typeof setImmediate === "function" ? setImmediate : (() => {
    const { port1, port2 } = new MessageChannel()
    const fs = []
    port1.onmessage = () => fs.shift()()
    return f => {
        fs.push(f)
        port2.postMessage(0)
    }
})()

const inNode = typeof process !== "undefined" && !!process.versions?.node

async function compiled(program) {
    if (program instanceof WebAssembly.Module) {
        return program
    }
    if (typeof program === "string" || program instanceof URL) {
        const r = await fetch(program)
        if (!r.ok) {
            throw new Error(`honk: ${program}: ${r.status} ${r.statusText}`)
        }
        program = await r.arrayBuffer()
    }
    return WebAssembly.compile(program)
}

export async function run(program, options = {}) {
    const module = await compiled(program)
    // text arrives in pieces that may cut a character in two
    const texts = [null, new TextDecoder(), new TextDecoder()]
    const sinks = [null, options.stdout ?? (t => console.log(t)), options.stderr ?? options.stdout ?? (t => console.error(t))]
    let stdin = options.stdin ?? new Uint8Array(0)
    if (typeof stdin === "string") {
        stdin = new TextEncoder().encode(stdin)
    }
    let memory, stackPointer, enter, stop
    let turn = performance.now() // since when the page's own work waits
    const suspended = new Map() // the goroutines waiting: their stack → how to resume it
    const gone = new Error("the goroutine ended")
    const bytes = (p, n) => new Uint8Array(memory.buffer, Number(p), Number(n))
    const env = {
        js_write(fd, p, n) {
            const to = Number(fd) === 2 ? 2 : 1
            if (options.write) {
                options.write(to, bytes(p, n))
                return
            }
            sinks[to](texts[to].decode(bytes(p, n), { stream: true }))
        },
        js_read(p, n) {
            if (options.read) {
                return BigInt(options.read(bytes(p, n)))
            }
            const k = Math.min(Number(n), stdin.length)
            bytes(p, k).set(stdin.subarray(0, k))
            stdin = stdin.subarray(k)
            return BigInt(k)
        },
        js_exit(code) {
            throw new Exit(Number(code))
        },
        js_now: () => performance.timeOrigin + performance.now(),
        js_sleep(ms) {
            if (jspi) {
                return new Promise(wake => setTimeout(wake, ms))
            }
            try {
                Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, ms)
            } catch { // a page's main thread cannot block: wait busily
                const end = performance.now() + ms
                while (performance.now() < end);
            }
        },
        // js_switch suspends the goroutine on the stack `from` (or drops it:
        // it ended) and starts or resumes the one on `to`, whose record is g.
        // Only one runs at a time: `to` goes on once this one is suspended
        js_switch(from, to, g, ended) {
            const next = suspended.get(to)
            suspended.delete(to)
            const mine = stackPointer.value
            stackPointer.value = next ? next.at : to
            const go = next ? next.resume : () => enter(g).catch(stop)
            // now and then the page's own work first (events, drawing)
            if (performance.now() - turn > 12) {
                later(() => {
                    turn = performance.now()
                    go()
                })
            } else {
                queueMicrotask(go)
            }
            if (ended) {
                throw gone
            }
            return new Promise(resume => suspended.set(from, { resume, at: mine }))
        },
        js_random(p, n) {
            const b = bytes(p, n)
            for (let i = 0; i < b.length; i += 65536) {
                crypto.getRandomValues(b.subarray(i, i + 65536))
            }
        },
        // js_grow adds pages of 64 KB and gives the memory's size, or -1
        js_grow(pages) {
            try {
                if (pages > 0n) {
                    memory.grow(pages)
                }
            } catch {
                return -1n
            }
            return BigInt(memory.buffer.byteLength)
        },
    }
    const imports = WebAssembly.Module.imports(module).map(i => i.name)
    const goes = imports.includes("js_switch")
    if (goes && !jspi) {
        throw new Error("honk: this program uses goroutines, which need a newer browser (WebAssembly JSPI)")
    }
    // a program that never waits runs on the caller's stack, a larger one
    const waits = jspi && (goes || imports.includes("js_sleep"))
    if (waits) {
        env.js_sleep = new WebAssembly.Suspending(env.js_sleep)
        env.js_switch = new WebAssembly.Suspending(env.js_switch)
    }
    const instance = await WebAssembly.instantiate(module, { env })
    memory = instance.exports.memory
    stackPointer = instance.exports.__stack_pointer
    enter = goes ? WebAssembly.promising(instance.exports.honk_g_enter) : null
    try {
        // the program ends with main, or where a goroutine exits or traps
        await new Promise((done, failed) => {
            stop = e => {
                if (e !== gone) {
                    failed(e)
                }
            }
            const start = instance.exports.honk_start
            waits ? WebAssembly.promising(start)().then(done, failed) : done(start())
        })
    } catch (e) {
        if (e instanceof Exit) {
            return e.code
        }
        const over = e instanceof RangeError || e?.name === "InternalError" // Firefox's name for it
        if (over || e instanceof WebAssembly.RuntimeError) {
            const deep = over || /memory access out of bounds/.test(e.message)
            const text = `panic: ${deep ? "stack overflow" : e.message}\n`
            options.write ? options.write(2, new TextEncoder().encode(text)) : sinks[2](text)
            return 2
        }
        throw e
    }
    return 0
}

if (inNode && process.argv[1] && import.meta.url === (await import("node:url")).pathToFileURL((await import("node:fs")).realpathSync(process.argv[1])).href) {
    const fs = await import("node:fs")
    process.exitCode = await run(fs.readFileSync(process.argv[2]), {
        write(fd, data) {
            for (let at = 0; at < data.length;) {
                at += fs.writeSync(fd, data, at)
            }
        },
        read(buffer) {
            try {
                return fs.readSync(0, buffer)
            } catch (e) {
                if (e.code === "EOF") {
                    return 0
                }
                throw e
            }
        },
    })
}
