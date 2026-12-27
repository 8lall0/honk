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
// stdin (a string or bytes), args (os.Args, after the program's name), env
// (an object), files (an object or a Map of path → text or bytes: the
// program's files, in memory; what it writes is in the Map afterwards, as
// bytes). In Node, without files, it uses the real ones. It gives the exit code: 0, 1 (main returned an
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

// the numbers and texts of Linux's errors
const errors = {
    EPERM: [1, "Operation not permitted"], ENOENT: [2, "No such file or directory"], EBADF: [9, "Bad file descriptor"],
    EACCES: [13, "Permission denied"], EBUSY: [16, "Device or resource busy"], EEXIST: [17, "File exists"], EXDEV: [18, "Invalid cross-device link"],
    ENOTDIR: [20, "Not a directory"], EISDIR: [21, "Is a directory"], EINVAL: [22, "Invalid argument"], EMFILE: [24, "Too many open files"],
    ETXTBSY: [26, "Text file busy"], ENOSPC: [28, "No space left on device"], ESPIPE: [29, "Illegal seek"], EROFS: [30, "Read-only file system"],
    ENAMETOOLONG: [36, "File name too long"], ENOTEMPTY: [39, "Directory not empty"], ELOOP: [40, "Too many levels of symbolic links"],
}
const failed = code => Object.assign(new Error(code), { code })

// memoryFiles is Node's fs and process.chdir, as far as env uses them, over
// a Map: path → bytes, or null for a directory. A directory exists too when
// something is in it.
function memoryFiles(files) {
    const all = files instanceof Map ? files : new Map(Object.entries(files))
    if (!all.has("/tmp")) {
        all.set("/tmp", null)
    }
    const info = new Map() // path → { mode, ms }
    const open = new Map()
    let cwd = "/"
    let last = 2
    const isDir = at => at === "/" || all.get(at) === null || [...all.keys()].some(k => k.startsWith(at + "/"))
    const parent = at => at.slice(0, at.lastIndexOf("/")) || "/"
    // a file is on the way to at
    const beyondFile = at => {
        for (let i = at.indexOf("/", 1); i > 0; i = at.indexOf("/", i + 1)) {
            if (all.get(at.slice(0, i))) {
                return true
            }
        }
        return false
    }
    const full = name => {
        if (name === "") {
            throw failed("ENOENT")
        }
        const out = []
        for (const p of (name[0] === "/" ? name : cwd + "/" + name).split("/")) {
            if (p === "." || p === "..") {
                const at = "/" + out.join("/") // must be a directory
                if (!isDir(at)) {
                    throw failed(beyondFile(at + "/") ? "ENOTDIR" : "ENOENT")
                }
                p === ".." && out.pop()
            } else if (p !== "") {
                out.push(p)
            }
        }
        return "/" + out.join("/")
    }
    for (const [name, data] of [...all]) { // names as they are asked for
        const at = full(name)
        if (at !== name || typeof data === "string") {
            all.delete(name)
            all.set(at, typeof data === "string" ? new TextEncoder().encode(data) : data)
        }
    }
    const mustBeIn = at => {
        if (!isDir(parent(at))) {
            throw failed(beyondFile(at) ? "ENOTDIR" : "ENOENT")
        }
    }
    const find = name => {
        const at = full(name)
        if (isDir(at)) {
            return at
        }
        if (!all.has(at) || name.endsWith("/")) {
            throw failed(beyondFile(name.endsWith("/") ? at + "/" : at) ? "ENOTDIR" : "ENOENT")
        }
        return at
    }
    const about = at => {
        if (!info.has(at)) {
            info.set(at, { mode: isDir(at) ? 0o755 : 0o644, ms: Date.now() })
        }
        return info.get(at)
    }
    const keep = at => { // a directory stays when it empties
        if (at !== "/" && !all.has(at)) {
            all.set(at, null)
        }
    }
    // a file removed or replaced stays with those who have it open
    const detach = at => {
        const gone = { data: all.get(at) }
        for (const f of open.values()) {
            if (f.at === at) {
                f.gone = gone
                f.at = ""
            }
        }
    }
    const lastPart = name => name.replace(/\/+$/, "").split("/").pop()
    const fd = n => open.get(n) ?? (() => { throw failed("EBADF") })()
    return {
        openSync(name, flags) {
            let at
            if (flags & 64) { // O_CREAT
                at = full(name)
                mustBeIn(at)
                if (isDir(at) || name.endsWith("/")) {
                    throw failed("EISDIR")
                }
                if (!all.has(at)) {
                    info.delete(at)
                }
                if (!all.has(at) || flags & 512) {
                    all.set(at, new Uint8Array(0))
                }
            } else {
                at = find(name)
            }
            // the data stays with the file as long as it is open, as on Unix
            open.set(++last, { at, flags, pos: 0 })
            return last
        },
        readSync(n, buffer) {
            const f = fd(n)
            if (f.flags & 1) {
                throw failed("EBADF")
            }
            if (f.at !== "" && isDir(f.at)) {
                throw failed("EISDIR")
            }
            const part = (f.gone?.data ?? all.get(f.at) ?? new Uint8Array(0)).subarray(f.pos, f.pos + buffer.length)
            buffer.set(part)
            f.pos += part.length
            return part.length
        },
        writeSync(n, data) {
            const f = fd(n)
            if (!(f.flags & 3)) {
                throw failed("EBADF")
            }
            const old = f.gone?.data ?? all.get(f.at) ?? new Uint8Array(0)
            const pos = f.flags & 1024 ? old.length : f.pos
            const end = pos + data.length
            let now = old
            if (end > old.length) { // room to grow, so that many small writes stay cheap
                if (old.byteOffset === 0 && end <= old.buffer.byteLength && old.roomy) {
                    now = new Uint8Array(old.buffer, 0, end)
                } else {
                    now = new Uint8Array(new ArrayBuffer(Math.max(end, 2 * old.length)), 0, end)
                    now.set(old)
                }
                now.roomy = true
            }
            now.set(data, pos)
            f.pos = end
            if (f.gone) {
                f.gone.data = now
            } else {
                all.set(f.at, now)
                about(f.at).ms = Date.now()
            }
            return data.length
        },
        closeSync(n) {
            fd(n)
            open.delete(n)
        },
        place(n, to) {
            return to === undefined ? fd(n).pos : fd(n).pos = to
        },
        size: n => (fd(n).gone?.data ?? all.get(fd(n).at) ?? "").length,
        unlinkSync(name) {
            const at = find(name)
            if (isDir(at)) {
                throw failed("EISDIR")
            }
            detach(at)
            keep(parent(at))
            all.delete(at)
            info.delete(at)
        },
        rmdirSync(name) {
            const at = find(name)
            if (!isDir(at)) {
                throw failed("ENOTDIR")
            }
            if (lastPart(name) === ".") {
                throw failed("EINVAL")
            }
            if (at === "/" || lastPart(name) === ".." || [...all.keys()].some(k => k.startsWith(at + "/"))) {
                throw failed("ENOTEMPTY")
            }
            keep(parent(at))
            all.delete(at)
            info.delete(at)
        },
        renameSync(from, to) {
            if ([from, to].some(n => [".", ".."].includes(lastPart(n)))) {
                for (const n of [from, to]) {
                    mustBeIn(full(n))
                }
                throw failed("EBUSY")
            }
            const a = full(from)
            mustBeIn(a)
            const b = full(to)
            mustBeIn(b)
            if (!all.has(a) && !isDir(a)) {
                throw failed("ENOENT")
            }
            if (b.startsWith(a + "/")) {
                throw failed("EINVAL")
            }
            if (a.startsWith(b + "/")) {
                throw failed("ENOTEMPTY")
            }
            if (!isDir(a) && (from.endsWith("/") || to.endsWith("/"))) {
                throw failed("ENOTDIR")
            }
            if (a === b) {
                return
            }
            if (isDir(b) !== isDir(a) && (all.has(b) || isDir(b))) {
                throw failed(isDir(b) ? "EISDIR" : "ENOTDIR")
            }
            if (isDir(b) && [...all.keys()].some(k => k.startsWith(b + "/"))) {
                throw failed("ENOTEMPTY")
            }
            detach(b)
            keep(parent(a))
            for (const m of [all, info]) {
                m.delete(b)
                for (const [k, v] of [...m]) {
                    if (k === a || k.startsWith(a + "/")) {
                        m.delete(k)
                        m.set(b + k.slice(a.length), v)
                    }
                }
            }
            for (const f of open.values()) {
                if (f.at === a || f.at.startsWith(a + "/")) {
                    f.at = b + f.at.slice(a.length)
                }
            }
        },
        mkdirSync(name) {
            const at = full(name)
            if (all.has(at) || isDir(at)) {
                throw failed("EEXIST")
            }
            mustBeIn(at)
            all.set(at, null)
        },
        chmodSync(name, mode) {
            about(find(name)).mode = mode
        },
        accessSync(name) {
            find(name)
        },
        statSync(name) {
            const at = find(name)
            const { mode, ms } = about(at)
            const dir = isDir(at)
            return { size: dir ? 0n : BigInt(all.get(at).length), mode: BigInt(mode | (dir ? 0o40000 : 0o100000)), mtimeNs: BigInt(Math.floor(ms)) * 1000000n }
        },
        readdirSync(name) {
            const at = find(name)
            if (!isDir(at)) {
                throw failed("ENOTDIR")
            }
            const start = at === "/" ? 1 : at.length + 1
            return [...new Set([...all.keys()].filter(k => k !== "/" && k.startsWith(at === "/" ? "/" : at + "/")).map(k => k.slice(start).split("/")[0]))]
        },
        chdir(name) {
            const at = find(name)
            if (!isDir(at)) {
                throw failed("ENOTDIR")
            }
            cwd = at
        },
        cwd: () => cwd,
    }
}

// fileCalls is the js functions of std/internal/wasm/os.c; what fails gives
// -errno.
function fileCalls(fs, options, bytes) {
    const real = fs.size === undefined // Node's
    const at = new Map() // where a file is read or written: Node's descriptors are asked for a place
    const dirs = new Map()
    let lastDir = 0
    const string = p => {
        const rest = bytes(p, 0)
        const all = new Uint8Array(rest.buffer, rest.byteOffset)
        return new TextDecoder().decode(all.subarray(0, all.indexOf(0)))
    }
    const call = f => (...args) => {
        try {
            return BigInt(f(...args) ?? 0)
        } catch (e) {
            if (e?.code === undefined) {
                throw e
            }
            return BigInt(-(errors[e.code]?.[0] ?? 5))
        }
    }
    const env = options.env ?? (real ? process.env : {})
    const args = [options.name ?? "main", ...(options.args ?? [])]
    const size = fd => real ? fs.fstatSync(fd).size : fs.size(fd)
    const text = (what, i, key) => {
        switch (what) {
        case 0:
            return args[i]
        case 1: {
            const [k, v] = Object.entries(env)[i] ?? []
            return k === undefined ? undefined : `${k}=${v}`
        }
        case 2:
            return Object.hasOwn(env, string(key)) ? env[string(key)] : undefined
        case 3:
            return real ? process.cwd() : fs.cwd()
        default:
            return Object.values(errors).find(e => e[0] === i)?.[1] ?? "Input/output error"
        }
    }
    return {
        js_open: call((name, flags, mode) => {
            const fd = fs.openSync(string(name), flags, mode)
            if (real) {
                at.set(fd, 0)
            }
            return fd
        }),
        js_fread: call((fd, p, n) => {
            if (!real) {
                return fs.readSync(fd, bytes(p, n))
            }
            const plain = at.has(fd) && fs.fstatSync(fd).isFile() // (a pipe or a device has no places)
            const got = fs.readSync(fd, bytes(p, n), 0, Number(n), plain ? at.get(fd) : null)
            at.set(fd, (at.get(fd) ?? 0) + got)
            return got
        }),
        js_fwrite: call((fd, p, n) => {
            if (!real) {
                return fs.writeSync(fd, bytes(p, n))
            }
            const put = fs.writeSync(fd, bytes(p, n), 0, Number(n), fs.fstatSync(fd).isFile() ? at.get(fd) ?? null : null)
            at.set(fd, (at.get(fd) ?? 0) + put)
            return put
        }),
        js_close: call(fd => {
            at.delete(fd)
            fs.closeSync(fd)
        }),
        js_seek: call((fd, off, whence) => {
            if (real && !fs.fstatSync(fd).isFile()) {
                throw failed("ESPIPE")
            }
            const from = [0, real ? at.get(fd) ?? 0 : fs.place(fd), whence === 2 ? size(fd) : 0][whence]
            const to = from + Number(off)
            if (!(to >= 0)) {
                throw failed("EINVAL")
            }
            real ? at.set(fd, to) : fs.place(fd, to)
            return to
        }),
        js_remove: call((name, dir) => {
            try { // as C's remove: a file, or an empty directory
                if (!dir) {
                    return fs.unlinkSync(string(name))
                }
            } catch (e) {
                if (e.code !== "EISDIR" && e.code !== "EPERM") {
                    throw e
                }
            }
            fs.rmdirSync(string(name))
        }),
        js_rename: call((from, to) => fs.renameSync(string(from), string(to))),
        js_mkdir: call((name, mode) => fs.mkdirSync(string(name), { mode })),
        js_chmod: call((name, mode) => fs.chmodSync(string(name), mode)),
        js_chdir: call(name => real ? process.chdir(string(name)) : fs.chdir(string(name))),
        js_access: call(name => fs.accessSync(string(name))),
        js_stat: call((name, follow, out) => {
            const st = (follow || !real ? fs.statSync : fs.lstatSync)(string(name), { bigint: true })
            const o = bytes(out, 32)
            new BigInt64Array(o.buffer, o.byteOffset, 4).set([st.size, st.mode, st.mtimeNs / 1000000000n, st.mtimeNs % 1000000000n])
        }),
        js_opendir: call(name => {
            dirs.set(++lastDir, fs.readdirSync(string(name)))
            return lastDir
        }),
        js_readdir(d, p, n) {
            const name = p === 0n ? undefined : dirs.get(Number(d))?.shift()
            if (name === undefined) {
                dirs.delete(Number(d))
                return -1n
            }
            return BigInt(new TextEncoder().encodeInto(name, bytes(p, n)).written)
        },
        js_text(what, i, key, p, n) {
            const t = text(what, Number(i), key)
            if (t === undefined) {
                return -1n
            }
            const b = new TextEncoder().encode(t)
            if (b.length < n) {
                bytes(p, b.length).set(b)
            }
            return BigInt(b.length)
        },
        js_getpid: () => BigInt(real ? process.pid : 1),
    }
}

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
    if (inNode && !options.files) {
        Object.assign(env, fileCalls(await import("node:fs"), options, bytes))
    } else {
        Object.assign(env, fileCalls(memoryFiles(options.files ?? {}), options, bytes))
    }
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
        name: process.env.HONK_ARGV0,
        args: process.argv.slice(3),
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
