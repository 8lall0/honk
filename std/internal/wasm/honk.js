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
// bytes). In Node, without files, it uses the real ones, and the system's
// network; else the network is one inside the program, between its own clients
// and servers. It gives the exit code: 0, 1 (main returned an error) or 2 (a
// panic: its message went to stderr).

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
    ESRCH: [3, "No such process"], E2BIG: [7, "Argument list too long"], ENOEXEC: [8, "Exec format error"], ENOSYS: [38, "Function not implemented"],
    EAGAIN: [11, "Resource temporarily unavailable"], EPIPE: [32, "Broken pipe"], EDESTADDRREQ: [89, "Destination address required"],
    EMSGSIZE: [90, "Message too long"], EOPNOTSUPP: [95, "Operation not supported"], EAFNOSUPPORT: [97, "Address family not supported by protocol"],
    EADDRINUSE: [98, "Address already in use"], EADDRNOTAVAIL: [99, "Cannot assign requested address"], ENETUNREACH: [101, "Network is unreachable"],
    ECONNRESET: [104, "Connection reset by peer"], EISCONN: [106, "Transport endpoint is already connected"],
    ENOTCONN: [107, "Transport endpoint is not connected"], ETIMEDOUT: [110, "Connection timed out"], ECONNREFUSED: [111, "Connection refused"],
    EHOSTUNREACH: [113, "No route to host"], EINPROGRESS: [115, "Operation now in progress"],
}
const failed = code => Object.assign(new Error(code), { code })

// call is f for a program: what fails gives -errno. f may give a promise.
const call = f => (...args) => {
    const bad = e => {
        if (e?.code === undefined) {
            throw e
        }
        return BigInt(-(errors[e.code]?.[0] ?? 5))
    }
    try {
        const r = f(...args)
        return r instanceof Promise ? r.then(v => BigInt(v ?? 0), bad) : BigInt(r ?? 0)
    } catch (e) {
        return bad(e)
    }
}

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
        openSync(name, flags, mode) {
            let at
            if (flags & 64) { // O_CREAT
                at = full(name)
                mustBeIn(at)
                if (isDir(at) || name.endsWith("/")) {
                    throw failed("EISDIR")
                }
                if (all.has(at) && flags & 128) { // O_EXCL
                    throw failed("EEXIST")
                }
                if (!all.has(at)) {
                    info.set(at, { mode: mode & ~0o22, ms: Date.now() })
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
        // the size of an open file, and its data that long
        ftruncateSync(n, size) {
            const f = fd(n)
            if (!(f.flags & 3)) {
                throw failed("EINVAL")
            }
            const now = new Uint8Array(size)
            now.set((f.gone?.data ?? all.get(f.at)).subarray(0, size))
            if (f.gone) {
                f.gone.data = now
            } else {
                all.set(f.at, now)
                about(f.at).ms = Date.now()
            }
        },
        fsyncSync: n => { fd(n) },
        fchmodSync(n, mode) {
            if (fd(n).at !== "") {
                about(fd(n).at).mode = mode
            }
        },
        fstatSync(n) {
            const f = fd(n)
            return f.at === "" ? { size: BigInt(f.gone.data.length), mode: 0o100644n, mtimeNs: 0n } : this.statSync(f.at)
        },
        utimesSync(name, _, mtime) {
            about(find(name)).ms = mtime * 1000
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
        accessSync(name, mode) {
            find(name)
            if (mode === 1 && !(this.statSync(name, {}).mode & 0o111n)) {
                throw failed("EACCES")
            }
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

// place is the address p: a BigInt, or with 32-bit memory a number, which is
// negative above 2 GB.
function place(p) {
    return typeof p === "number" ? p >>> 0 : Number(p)
}

// cString is the C string at p.
function cString(bytes, p) {
    const rest = bytes(p, 0)
    const all = new Uint8Array(rest.buffer, rest.byteOffset)
    return new TextDecoder().decode(all.subarray(0, all.indexOf(0)))
}

// fileCalls is the js functions of std/internal/wasm/os.c; what fails gives
// -errno.
function fileCalls(fs, options, bytes) {
    const real = fs.size === undefined // Node's
    const at = new Map() // where a file is read or written: Node's descriptors are asked for a place
    const dirs = new Map()
    let lastDir = 0
    const string = p => cString(bytes, p)
    const env = options.env ?? (real ? process.env : {})
    const args = [options.name ?? "main", ...(options.args ?? [])]
    const size = fd => real ? fs.fstatSync(fd).size : fs.size(fd)
    const putStat = (st, out) => {
        const o = bytes(out, 32)
        const ns = (st.mtimeNs % 1000000000n + 1000000000n) % 1000000000n // (before 1970 too)
        new BigInt64Array(o.buffer, o.byteOffset, 4).set([st.size, st.mode, (st.mtimeNs - ns) / 1000000000n, ns])
    }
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
        case 5:
            return options.path
        case 6:
            try {
                return real ? fs.readlinkSync(string(key)) : fs.statSync(string(key)) && undefined
            } catch (e) {
                return e.code === "ENOENT" ? null : undefined
            }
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
        js_access: call((name, mode) => fs.accessSync(string(name), mode)),
        js_link: call((from, to, symbolic) => {
            if (!real) {
                throw failed("ENOSYS") // (a page's files have one name each)
            }
            symbolic ? fs.symlinkSync(string(from), string(to)) : fs.linkSync(string(from), string(to))
        }),
        js_times: call((name, atime, mtime) => {
            // (Node takes a number below 0 as now, not a date)
            const when = ns => ns < 0n && real ? new Date(Number(ns) / 1e6) : Number(ns) / 1e9
            fs.utimesSync(string(name), when(atime), when(mtime))
        }),
        js_chown: call((name, uid, gid, follow) => {
            if (!real) {
                throw failed("ENOSYS")
            }
            follow ? fs.chownSync(string(name), uid, gid) : fs.lchownSync(string(name), uid, gid)
        }),
        js_truncate: call((fd, n) => fs.ftruncateSync(fd, Number(n))),
        js_sync: call(fd => fs.fsyncSync(fd)),
        js_fchmod: call((fd, mode) => fs.fchmodSync(fd, mode)),
        js_pread: call((fd, p, n, off) => {
            if (real) {
                return fs.readSync(fd, bytes(p, n), 0, Number(n), Number(off))
            }
            const was = fs.place(fd)
            fs.place(fd, Number(off))
            try {
                return fs.readSync(fd, bytes(p, n))
            } finally {
                fs.place(fd, was)
            }
        }),
        js_pwrite: call((fd, p, n, off) => {
            if (real) {
                return fs.writeSync(fd, bytes(p, n), 0, Number(n), Number(off))
            }
            const was = fs.place(fd)
            fs.place(fd, Number(off))
            try {
                return fs.writeSync(fd, bytes(p, n))
            } finally {
                fs.place(fd, was)
            }
        }),
        js_fstat: call((fd, out) => {
            const st = fs.fstatSync(fd, { bigint: true })
            putStat(st, out)
        }),
        js_id: which => BigInt(real ? [process.getuid, process.geteuid, process.getgid, process.getegid][which]?.call(process) ?? -1 : 0),
        js_stat: call((name, follow, out) => {
            const st = (follow || !real ? fs.statSync : fs.lstatSync)(string(name), { bigint: true })
            putStat(st, out)
        }),
        js_opendir: call(name => {
            dirs.set(++lastDir, fs.readdirSync(string(name)))
            return lastDir
        }),
        js_readdir(d, p, n) {
            const name = !p ? undefined : dirs.get(Number(d))?.shift()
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
            if (t === null) { // a link that is not there
                return -2n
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

// socketCalls is the js_sock functions of std/internal/wasm/os.c. With node
// (its net, dgram and dns) the sockets are the system's; else they are a
// network inside the program: TCP, UDP and Unix sockets between its own
// goroutines, in memory, with the errors of Linux's loopback, at 127.x.x.x
// and ::1 only. A process that os/exec started and the arrival of signals are
// waited for in the same way, and are here too (a page has neither).
function socketCalls(fs, bytes, sleep, node, env) {
    const room = 256 * 1024 // the bytes a socket keeps for its reader
    const sockets = new Map() // number → socket
    const servers = new Map() // "tcp 8080", "udp 53" or "unix /tmp/x" → those bound to it
    const served = new Set() // the keys it ever had
    const marks = new Map() // the goroutines that wait → { s, write }
    const fired = new Set() // those of them whose socket is ready
    let last = 1 << 20
    let wake = () => {} // ends js_sock_idle's wait
    let fetches = 0 // under way
    let nextPort = 32768 + Math.floor(Math.random() * 28000)

    // an address is { ip, port }: the ip's 16 bytes in hex, an IPv4 one as
    // ::ffff:a.b.c.d; or { path }
    const mapped = "0".repeat(20) + "ffff"
    const any4 = mapped + "00000000"
    const any6 = "0".repeat(32)
    const home4 = mapped + "7f000001"
    const home6 = "0".repeat(31) + "1"
    const isV4 = ip => ip.startsWith(mapped)
    const isAny = ip => ip === any4 || ip === any6
    const isHome = ip => ip === home6 || ip.startsWith(mapped + "7f")
    const hex = b => Array.from(b, x => x.toString(16).padStart(2, "0")).join("")
    const address = (p, n) => {
        const b = bytes(p, n)
        if (b[0] === 1) {
            const path = new TextDecoder().decode(b.subarray(2, n - 1))
            return { path: path.startsWith("/") || path.startsWith("fetch:") ? path : `${fs.cwd ? fs.cwd() : process.cwd()}/${path}` }
        }
        const port = b[2] << 8 | b[3]
        return { port, ip: b[0] === 2 ? mapped + hex(b.subarray(4, 8)) : hex(b.subarray(8, 24)) }
    }
    const writeAddress = (s, a, p) => {
        const b = bytes(p, 28).fill(0)
        b[0] = s.family
        if (s.family !== 1) {
            b.set([a.port >> 8, a.port & 255], 2)
            const ip = a.ip.match(/../g).map(x => parseInt(x, 16))
            s.family === 2 ? b.set(ip.slice(12), 4) : b.set(ip, 8)
        }
    }

    // an address as Node writes it
    const toText = ip => isV4(ip) ? ip.slice(24).match(/../g).map(x => parseInt(x, 16)).join(".") : ip.match(/..../g).join(":")
    const fromText = t => {
        const v4 = t.match(/(\d+)\.(\d+)\.(\d+)\.(\d+)$/)
        if (v4) { // or ::ffff:a.b.c.d
            return mapped + hex(v4.slice(1).map(Number))
        }
        const [a, b] = t.split("%")[0].split("::").map(half => half === "" ? [] : half.split(":").map(g => g.padStart(4, "0")))
        return (b ? [...a, ...Array(8 - a.length - b.length).fill("0000"), ...b] : a).join("")
    }

    const socket = fd => sockets.get(fd) ?? (() => { throw failed("EBADF") })()
    const add = s => {
        sockets.set(++last, Object.assign(s, { queue: [], size: 0, marked: new Set() }))
        return last
    }
    // the signals: how many of each came, how many want it, and Node's listeners
    const counts = new Array(65).fill(0n)
    const wanted = new Array(65).fill(0)
    const heard = new Map()
    const signals = { event: true, marked: new Set() }
    sockets.set(last, signals)
    const ready = (s, write) => {
        if (s.event) {
            return !!s.over
        }
        if (s.error) {
            return true
        }
        if (s.connecting) {
            return false
        }
        if (s.type === 2 && write) {
            return !s.udp || s.unsent < room
        }
        if (s.type === 2 || s.listening) {
            return s.queue.length > 0
        }
        return write ? !s.peer || s.shut || s.peer.size < room : s.size > 0 || !s.peer || s.eof
    }
    const changed = s => {
        for (const g of s.marked) {
            if (!marks.get(g).fired && ready(s, marks.get(g).write)) {
                fired.add(g)
                wake()
            }
        }
    }
    const isProgram = file => {
        try {
            const fd = fs.openSync(file)
            const head = new Uint8Array(4)
            fs.readSync(fd, head, 0, 4, 0)
            fs.closeSync(fd)
            return hex(head) === "0061736d"
        } catch {
            return false
        }
    }
    const rouse = () => { // whoever waits for a signal looks
        signals.over = true
        changed(signals)
        signals.over = false
    }
    // hear has f called at signal n, or without f gives n its default action
    const hear = (n, f) => {
        const name = Object.entries(node?.os.constants.signals ?? {}).find(([, v]) => v === n)?.[0]
        if (!name) {
            return
        }
        const old = heard.get(n)
        heard.delete(n)
        if (f) {
            heard.set(n, f)
            process.on(name, f)
        }
        old && process.off(name, old)
    }
    const bigs = p => new BigInt64Array(bytes(p, 520).buffer, place(p), 65)
    const done = g => {
        const m = marks.get(g)
        m?.s.marked.delete(g)
        marks.delete(g)
        return fired.delete(g) || m?.fired === true
    }

    const kind = s => s.type === 2 ? "udp" : "tcp"
    // covers: whether a packet to ip reaches the server s
    const covers = (s, ip) => s.local.ip === ip || s.local.ip === any4 && isV4(ip) || s.local.ip === any6 && !(s.only6 && isV4(ip))
    const free = (s, a) => ![...servers.get(`${kind(s)} ${a.port}`) ?? []].some(o => covers(o, a.ip) || covers({ local: a, only6: s.only6 }, o.local.ip))
    const serve = (key, s) => {
        s.key = key
        served.add(key)
        servers.has(key) ? servers.get(key).add(s) : servers.set(key, new Set([s]))
    }
    const newPort = (s, ip) => {
        for (let i = 0; i < 28232; i++) {
            const port = nextPort
            nextPort = nextPort === 60999 ? 32768 : nextPort + 1
            if (free(s, { ip, port })) {
                return port
            }
        }
        throw failed("EADDRINUSE")
    }
    const bind = (s, a) => {
        if (node) {
            return outsideBind(s, a)
        }
        if (s.local) {
            throw failed("EINVAL")
        }
        if (a.path !== undefined) {
            try { // a socket is a file too
                fs.closeSync(fs.openSync(a.path, 193, 0o755)) // O_WRONLY | O_CREAT | O_EXCL
            } catch (e) {
                throw e.code === "EEXIST" ? failed("EADDRINUSE") : e
            }
            servers.delete(`unix ${a.path}`) // (its file was removed)
            s.local = a
            return
        }
        if (!isHome(a.ip) && !isAny(a.ip)) {
            throw failed("EADDRNOTAVAIL")
        }
        if (a.port !== 0 && !free(s, a)) {
            throw failed("EADDRINUSE")
        }
        s.local = { ip: a.ip, port: a.port || newPort(s, a.ip) }
        if (s.type === 2) {
            serve(`udp ${s.local.port}`, s)
        }
    }
    // to is where a packet of s to a goes, from is its sender's address
    const suits = (s, a) => {
        if (s.family === 2 && !isV4(a.ip)) {
            throw failed("EAFNOSUPPORT")
        }
        if (s.family === 10 && isV4(a.ip) && (s.only6 || s.local && !isV4(s.local.ip) && s.local.ip !== any6)) {
            throw failed("ENETUNREACH")
        }
    }
    const to = (s, a) => {
        suits(s, a)
        const ip = a.ip === any4 ? s.local && !isAny(s.local.ip) ? s.local.ip : home4 : a.ip === any6 ? home6 : a.ip
        if (!isHome(ip)) {
            throw failed("ENETUNREACH")
        }
        return { ip, port: a.port }
    }
    const from = (s, a) => isAny(s.local.ip) ? { ip: isV4(a.ip) ? home4 : home6, port: s.local.port } : s.local
    const server = (key, a) => {
        const all = [...servers.get(key) ?? []].filter(s => a.path !== undefined || covers(s, a.ip))
        return all.find(s => s.local.ip === a.ip) ?? all[0]
    }

    // the system's sockets: s.link is a connection (Node's stream), s.server a
    // listener, s.udp a UDP socket; what they tell goes into s as for the
    // network in memory, and s.peer stands for the other end
    const failing = s => e => {
        s.error = errors[e.code] ? e.code : "ECONNRESET"
        s.connecting = false
        changed(s)
    }
    const joined = (s, link) => {
        s.link = link
        s.peer = { get size() { return link.writableLength } }
        link.on("data", data => {
            s.queue.push(data)
            s.size += data.length
            if (s.size >= room) {
                link.pause()
            }
            changed(s)
        }).on("drain", () => changed(s)).on("error", failing(s)).on("end", () => {
            s.eof = true
            changed(s)
        }).on("close", bad => {
            s.peer = undefined
            s.broken ||= bad
            changed(s)
        })
    }
    const named = (s, link) => {
        if (s.family !== 1) {
            link.setNoDelay(true)
            const none = "0.0.0.0" // (it is gone already)
            s.local = { ip: fromText(link.localAddress ?? none), port: link.localPort ?? 0 }
            s.remote = { ip: fromText(link.remoteAddress ?? none), port: link.remotePort ?? 0 }
        }
    }
    const started = (what, event) => new Promise((ok, bad) => what.once(event, ok).once("error", bad))
    const udp = s => {
        s.unsent = 0
        s.udp = node.dgram.createSocket({ type: s.family === 2 ? "udp4" : "udp6", ipv6Only: !!s.only6 })
        s.udp.on("error", failing(s)).on("message", (data, info) => {
            if (s.size + data.length <= room) {
                s.queue.push({ data, from: { ip: fromText(info.address), port: info.port } })
                s.size += data.length
                changed(s)
            }
        })
    }
    const outsideBind = async (s, a) => {
        if (s.local) {
            throw failed("EINVAL")
        }
        if (s.type === 2) {
            udp(s)
            const up = started(s.udp, "listening")
            s.udp.bind({ port: a.port, address: toText(a.ip), exclusive: true })
            await up
            s.error = undefined
            s.local = { ip: a.ip, port: s.udp.address().port }
            return
        }
        s.server = node.net.createServer({ allowHalfOpen: true, pauseOnConnect: true }, link => {
            const c = { family: s.family, type: 1, remote: {} }
            const fd = add(c)
            named(c, link)
            joined(c, link)
            s.queue.push(fd)
            changed(s)
        })
        const up = started(s.server, "listening")
        s.server.listen(a.path !== undefined ? { path: a.path } : { port: a.port, host: toText(a.ip), ipv6Only: !!s.only6, backlog: 4096, exclusive: true })
        await up
        s.local = a.path !== undefined ? a : { ip: a.ip, port: s.server.address().port }
    }
    const outsideConnect = (s, a) => {
        if (s.remote || s.server) {
            throw failed("EISCONN")
        }
        s.remote = a
        s.connecting = true
        if (s.type === 2) {
            udp(s)
            s.udp.connect(a.port, toText(a.ip), () => {
                const at = s.udp.address()
                const to = s.udp.remoteAddress()
                s.remote = { ip: fromText(to.address), port: to.port }
                s.local = { ip: fromText(at.address), port: at.port }
                s.connecting = false
                changed(s)
            })
            throw failed("EINPROGRESS")
        }
        const link = node.net.connect(a.path !== undefined ? { path: a.path, allowHalfOpen: true } : { host: toText(a.ip), port: a.port, allowHalfOpen: true })
        joined(s, link)
        link.on("connect", () => {
            named(s, link)
            s.connecting = false
            changed(s)
        })
        if (a.path === undefined) {
            throw failed("EINPROGRESS")
        }
        return started(link, "connect").then(() => 0, e => {
            s.error = undefined
            throw e
        })
    }

    // fetching makes s a connection whose other end answers one HTTP/1.1
    // request (std/net/http writes it) by the browser's fetch from base
    const fetching = (s, base) => {
        const url = new URL(base)
        const near = /^(localhost|127\..*|\[::1\])$/.test(url.hostname)
        if (typeof fetch !== "function" || near && served.has(`tcp ${url.port || (url.protocol === "https:" ? 443 : 80)}`)) {
            throw failed("ENOENT") // (a server of this program, even if it stopped)
        }
        const latin = b => Array.from(b, c => String.fromCharCode(c)).join("")
        const give = data => {
            s.queue.push(data)
            s.size += data.length
            changed(s)
        }
        const abort = new AbortController()
        let more = () => {}
        const answer = async (path, method, headers, body) => {
            fetches++
            try {
                const r = await fetch(base + path, { method, headers, body, signal: abort.signal })
                // what the browser unpacked has another length
                const not = ["connection", "transfer-encoding", ...r.headers.has("content-encoding") ? ["content-encoding", "content-length"] : []]
                const head = [...r.headers].filter(([k]) => !not.includes(k)).map(([k, v]) => `${k}: ${v}\r\n`).join("")
                give(Uint8Array.from(`HTTP/1.1 ${r.status} ${r.statusText}\r\nconnection: close\r\n${head}\r\n`, c => c.charCodeAt(0)))
                const reader = r.body?.getReader()
                for (let part; reader && !(part = await reader.read()).done;) {
                    give(part.value)
                    if (s.size >= room) {
                        await new Promise(ok => more = ok)
                    }
                }
                s.eof = true
            } catch {
                s.error = "ECONNRESET"
                s.broken = true
            }
            fetches--
            changed(s)
        }
        let request = new Uint8Array(0)
        let later = [] // what came after it, joined when it may be the end
        let need = 0
        const written = data => {
            later.push(data)
            need -= data.length
            const end = latin(data.subarray(-4)) === "\r\n\r\n"
            if (need > 0 && !end) {
                return
            }
            const all = new Uint8Array(later.reduce((n, d) => n + d.length, request.length))
            let at = request.length
            all.set(request)
            for (const d of later) {
                all.set(d, at)
                at += d.length
            }
            request = all
            later = []
            const blank = request.findIndex((c, i) => c === 13 && request[i + 1] === 10 && request[i + 2] === 13 && request[i + 3] === 10)
            if (blank < 0) {
                return
            }
            const [first, ...lines] = latin(request.subarray(0, blank)).split("\r\n")
            const [method, path] = first.split(" ")
            const headers = lines.map(l => [l.slice(0, l.indexOf(":")), l.slice(l.indexOf(":") + 1).trim()])
            const value = name => headers.find(([k]) => k.toLowerCase() === name)?.[1]
            let body = request.subarray(blank + 4)
            if (value("transfer-encoding")) {
                const parts = []
                for (;;) {
                    const end = body.indexOf(10)
                    const size = end < 0 ? NaN : parseInt(latin(body.subarray(0, end)), 16)
                    if (!(body.length >= end + 1 + size + 2)) {
                        need = request.length // (look again when it is twice as long, or at its end)
                        return
                    }
                    if (size === 0) {
                        break
                    }
                    parts.push(body.subarray(end + 1, end + 1 + size))
                    body = body.subarray(end + 1 + size + 2)
                }
                body = new Blob(parts)
            } else if (body.length < Number(value("content-length") ?? 0)) {
                need = Number(value("content-length")) - body.length
                return
            }
            s.link.write = () => {}
            // the browser's own business (a header more than these asks the
            // server's leave first: CORS)
            const own = ["host", "connection", "content-length", "transfer-encoding"]
            const sent = headers.filter(([k, v]) => !own.includes(k.toLowerCase()) && v !== "Honk-http-client/1.1")
            answer(path, method, sent, method === "GET" || method === "HEAD" ? undefined : body)
        }
        s.remote = {}
        const gone = () => {
            abort.abort()
            more()
        }
        s.link = { writableLength: 0, write: written, resume: () => more(), end() {}, destroy: gone, destroySoon: gone, resetAndDestroy: gone }
        s.peer = { size: 0 }
    }

    const connect = (s, at) => {
        if (!node && at.path?.startsWith("fetch:")) {
            fetching(s, at.path.slice(6))
            return
        }
        if (node) {
            return outsideConnect(s, at)
        }
        if (s.type === 2) {
            const a = to(s, at)
            if (!s.local) {
                bind(s, { ip: isV4(a.ip) ? home4 : home6, port: 0 })
            }
            s.remote = a
            return
        }
        if (s.remote || s.listening) {
            throw failed("EISCONN")
        }
        if (at.path !== undefined) {
            fs.statSync(at.path)
        }
        const a = at.path === undefined ? to(s, at) : at
        const l = server(at.path === undefined ? `tcp ${a.port}` : `unix ${at.path}`, a)
        if (!l || l.queue.length >= 4096) {
            throw failed("ECONNREFUSED")
        }
        if (at.path === undefined) {
            const ip = isV4(a.ip) ? home4 : home6
            s.local = s.local ? from(s, a) : { ip, port: newPort(s, ip) }
        }
        s.remote = a
        const other = { family: l.family, type: 1, local: a, remote: s.local ?? {}, peer: s }
        const fd = add(other)
        s.peer = other
        l.queue.push(fd)
        changed(l)
    }

    // error takes the error that a peer left (a reset, a refused packet)
    const error = s => {
        const e = s.error
        s.error = undefined
        if (e) {
            throw failed(e)
        }
    }
    const recv = (s, p, n, sa) => {
        n = Number(n)
        if (s.type === 2) {
            error(s)
            const m = s.queue.shift()
            if (!m) {
                throw failed("EAGAIN")
            }
            s.size -= m.data.length
            const got = Math.min(n, m.data.length) // the rest of a packet is lost
            bytes(p, got).set(m.data.subarray(0, got))
            if (sa) {
                writeAddress(s, m.from, sa)
            }
            return got
        }
        if (!s.remote) {
            throw failed("ENOTCONN")
        }
        let got = 0
        while (got < n && s.queue.length > 0) {
            const part = s.queue[0].subarray(0, n - got)
            bytes(p, n).set(part, got)
            got += part.length
            part.length === s.queue[0].length ? s.queue.shift() : s.queue[0] = s.queue[0].subarray(part.length)
        }
        if (got > 0 || n === 0) {
            const full = s.size >= room
            s.size -= got
            if (s.link) {
                if (full && s.size < room) {
                    s.link.resume()
                }
            } else if (full && s.peer) {
                changed(s.peer)
            }
            return got
        }
        if (s.family === 1 || !s.eof) {
            error(s)
        }
        if (s.eof || !s.peer) {
            return 0
        }
        throw failed("EAGAIN")
    }
    const send = (s, p, n, sa, len) => {
        n = Number(n)
        if (s.type === 2) {
            if (!sa && !s.remote) {
                throw failed("EDESTADDRREQ")
            }
            const a = !sa ? s.remote : node ? address(sa, len) : to(s, address(sa, len))
            error(s)
            if (n > 65507) {
                throw failed("EMSGSIZE")
            }
            if (node) {
                suits(s, a)
                if (!s.udp) {
                    udp(s)
                }
                if (s.unsent >= room) {
                    throw failed("EAGAIN")
                }
                s.unsent += n
                const sent = e => {
                    s.unsent -= n
                    e && s.remote ? failing(s)(e) : changed(s)
                }
                const data = bytes(p, n).slice()
                s.remote ? s.udp.send(data, sent) : s.udp.send(data, a.port, toText(a.ip), sent)
                return n
            }
            if (!s.local) {
                bind(s, { ip: s.family === 2 ? any4 : any6, port: 0 })
            }
            const sender = from(s, a)
            const isFrom = r => r.remote.ip === sender.ip && r.remote.port === sender.port
            const all = [...servers.get(`udp ${a.port}`) ?? []].filter(r => covers(r, a.ip) && (!r.remote || isFrom(r)))
            const r = all.find(r => r.remote) ?? all.find(r => r.local.ip === a.ip) ?? all[0]
            if (r && r.size + n <= room) { // (one too many is lost)
                r.queue.push({ data: bytes(p, n).slice(), from: sender })
                r.size += n
                changed(r)
            } else if (!r && s.remote?.ip === a.ip && s.remote.port === a.port) {
                s.error = "ECONNREFUSED"
                changed(s)
            }
            return n
        }
        if (!s.remote) {
            throw failed("ENOTCONN")
        }
        if (s.family !== 1) {
            error(s)
        }
        if (s.shut || s.broken) {
            throw failed("EPIPE")
        }
        if (!s.peer) { // TCP hears of it from the answer to this
            s.broken = true
            if (s.family === 1) {
                throw failed("EPIPE")
            }
            return n
        }
        const put = Math.min(n, room - s.peer.size)
        if (put <= 0 && n > 0) {
            throw failed("EAGAIN")
        }
        if (s.link) {
            s.link.write(bytes(p, put).slice())
        } else if (put > 0) {
            s.peer.queue.push(bytes(p, put).slice())
            s.peer.size += put
            changed(s.peer)
        }
        return put
    }
    // close with reset: a connection that nobody accepted
    const close = (fd, reset) => {
        const s = socket(fd)
        sockets.delete(fd)
        if (s.others > 0) { // js_sock_dup: another number is left
            s.others--
            return
        }
        s.server?.close()
        s.udp?.close()
        if (s.link) { // what is written still goes out
            (s.size > 0 || reset) && s.family !== 1 ? s.link.resetAndDestroy() : s.connecting ? s.link.destroy() : s.link.destroySoon()
            return
        }
        const same = servers.get(s.key)
        if (same?.delete(s) && same.size === 0) {
            servers.delete(s.key)
        }
        if (s.listening) {
            s.queue.forEach(c => close(c, true))
        } else if (s.peer) {
            s.peer.peer = undefined
            if (s.size > 0 || reset) { // so does what nobody read
                s.peer.error = s.peer.eof && s.family !== 1 ? "EPIPE" : "ECONNRESET"
                s.peer.broken = true
            }
            changed(s.peer)
        }
    }
    return {
        js_sock_open: call((family, type) => add({ family, type })),
        js_sock_only6: call((fd, on) => { socket(fd).only6 = on !== 0 }),
        js_sock_bind: call((fd, sa, len) => bind(socket(fd), address(sa, len))),
        js_sock_listen: call(fd => {
            const s = socket(fd)
            if (node) {
                s.listening = true
                return
            }
            if (!s.local) {
                bind(s, { ip: s.family === 2 ? any4 : any6, port: 0 })
            }
            if (!s.listening) {
                if (s.family !== 1 && !free(s, s.local)) {
                    throw failed("EADDRINUSE")
                }
                s.listening = true
                serve(s.family === 1 ? `unix ${s.local.path}` : `tcp ${s.local.port}`, s)
            }
        }),
        js_sock_connect: call((fd, sa, len) => connect(socket(fd), address(sa, len))),
        js_sock_accept: call(fd => {
            const s = socket(fd)
            if (!s.listening) {
                throw failed("EINVAL")
            }
            if (s.queue.length === 0) {
                throw failed("EAGAIN")
            }
            const got = s.queue.shift()
            socket(got).link?.resume()
            return got
        }),
        js_sock_name: call((fd, peer, sa) => {
            const s = socket(fd)
            if (peer && !s.remote) {
                throw failed("ENOTCONN")
            }
            writeAddress(s, (peer ? s.remote : s.local) ?? { ip: s.family === 2 ? any4 : any6, port: 0 }, sa)
        }),
        js_sock_recv: call((fd, p, n, sa) => recv(socket(fd), p, n, sa)),
        js_sock_send: call((fd, p, n, sa, len) => send(socket(fd), p, n, sa, len)),
        js_sock_shutdown: call((fd, how) => {
            const s = socket(fd)
            // TCP: nothing is left of it after a reset, or once both ends shut
            if (!s.remote || s.family !== 1 && (s.broken || s.shut && (s.eof || !s.peer))) {
                throw failed("ENOTCONN")
            }
            if (how !== 0) {
                s.shut = true
                if (s.link) {
                    s.link.end()
                } else if (s.peer) {
                    s.peer.eof = true
                    changed(s.peer)
                }
            }
            if (how !== 1) {
                s.eof = true
            }
            changed(s)
        }),
        js_sock_error: call(fd => {
            const s = socket(fd)
            const e = s.error
            s.error = undefined
            return e ? errors[e][0] : 0
        }),
        js_sock_dup: call(fd => {
            const s = socket(fd)
            s.others = (s.others ?? 0) + 1
            sockets.set(++last, s)
            return last
        }),
        js_sock_close: call(fd => close(fd, false)),
        // js_sock_arm marks g as waiting for the socket, unless it is ready: 1
        js_sock_arm: call((fd, write, g) => {
            const s = socket(Number(fd))
            if (ready(s, write !== 0n)) {
                return 1
            }
            marks.set(g, { s, write: write !== 0n })
            s.marked.add(g)
        }),
        // js_sock_done takes the mark back: 1 if the socket became ready
        js_sock_done: g => done(g) ? 1n : 0n,
        // js_sock_due is the next of those whose socket is ready, or 0
        js_sock_due() {
            for (const g of fired) {
                fired.delete(g)
                marks.get(g).fired = true
                return g
            }
            return false // 0, as a BigInt or as a number
        },
        // js_sock_idle waits until a socket is ready or, not below 0, for ms:
        // 0 when none can be, as nobody else is on the network in memory and no
        // fetch is under way
        js_sock_idle(ms) {
            if (fired.size > 0) {
                return 1n
            }
            if (ms < 0 && !node && fetches === 0) {
                return 0n
            }
            if (!jspi) {
                sleep(ms)
                return 1n
            }
            return new Promise(ok => {
                // (with no limit too: it keeps Node from ending)
                const timer = setTimeout(() => wake(), ms < 0 ? 2 ** 31 - 1 : Math.min(ms, 2 ** 31 - 1))
                wake = () => {
                    clearTimeout(timer)
                    wake = () => {}
                    ok(1n)
                }
            })
        },
        js_lookup(host, p, cap) {
            const name = cString(bytes, host)
            const write = ips => {
                ips = ips.slice(0, Number(cap) / 17)
                ips.forEach((ip, i) => {
                    const b = ip.match(/../g).map(x => parseInt(x, 16))
                    const r = bytes(p, cap).subarray(i * 17, i * 17 + 17).fill(0)
                    r[0] = isV4(ip) ? 4 : 6
                    r.set(isV4(ip) ? b.slice(12) : b, 1)
                })
                return BigInt(ips.length)
            }
            if (!node) {
                return name.toLowerCase() === "localhost" ? write([home4, home6]) : -2n
            }
            return node.dns.promises.lookup(name, { all: true }).then(all => write(all.map(a => fromText(a.address))),
                e => e.code === "EAI_AGAIN" ? -3n : -2n)
        },
        // js_spawn starts a program (os/exec's spawn): its number here
        js_spawn: call(async (path, args, dir, vars, fds) => {
            if (!node) {
                throw failed("ENOSYS")
            }
            const list = p => {
                const all = []
                const wide = typeof p === "bigint"
                const view = new DataView(bytes(p, 0).buffer)
                const at = i => wide ? view.getBigUint64(i, true) : view.getUint32(i, true)
                for (let i = place(p); at(i); i += wide ? 8 : 4) {
                    all.push(cString(bytes, at(i)))
                }
                return all
            }
            let file = cString(bytes, path)
            let [argv0, ...rest] = list(args)
            const from = !vars ? { ...env } : Object.fromEntries(list(vars).map(v => [v.slice(0, v.indexOf("=")), v.slice(v.indexOf("=") + 1)]))
            if (isProgram(file)) { // like this one
                rest = [node.url.fileURLToPath(import.meta.url), file, ...rest]
                from.HONK_ARGV0 = argv0
                file = argv0 = process.execPath
            }
            const s = { event: true, out: [null, [], []], marked: new Set() }
            const want = [0, 8, 16].map(i => Number(new DataView(bytes(fds, 24).buffer).getBigInt64(place(fds) + i, true)))
            if (want[2] === -3) { // both to one file: the order they came in
                const temp = `${node.os.tmpdir()}/honk-output-${process.pid}-${last}`
                s.file = fs.openSync(temp, "ax+", 0o600)
                fs.unlinkSync(temp)
            }
            const stdio = want.map((fd, i) => s.file !== undefined && i > 0 ? s.file : fd === -1 ? "pipe" : fd === -2 ? "ignore" : fd)
            try {
                s.child = node.child.spawn(file.includes("/") ? file : `./${file}`, rest, { argv0, env: from, stdio, cwd: cString(bytes, dir) || undefined })
                for (const i of [1, 2]) {
                    s.child.stdio[i]?.on("data", data => s.out[i].push(data))
                }
                s.child.stdin?.on("error", () => {}) // (it does not read it all)
                s.child.on("close", (code, signal) => {
                    s.status = code ?? -node.os.constants.signals[signal]
                    s.over = true
                    if (s.file !== undefined) {
                        const all = new Uint8Array(fs.fstatSync(s.file).size)
                        s.out[1].push(all.subarray(0, fs.readSync(s.file, all, 0, all.length, 0)))
                    }
                    changed(s)
                })
                await started(s.child, "spawn")
            } catch (e) {
                s.file !== undefined && fs.closeSync(s.file)
                throw e
            }
            sockets.set(++last, s)
            return last
        }),
        js_proc_pid: h => BigInt(sockets.get(Number(h)).child.pid),
        js_proc_input(h, p, n) {
            sockets.get(Number(h)).child.stdin.end(bytes(p, n).slice())
            return 0n
        },
        // js_proc_output copies what came from output i to p, or (0) says how much
        js_proc_output(h, i, p) {
            const out = sockets.get(Number(h)).out
            const size = out[i].reduce((n, d) => n + d.length, 0)
            if (p) {
                let at = 0
                const to = bytes(p, size)
                for (const d of out[i].splice(0)) {
                    to.set(d, at)
                    at += d.length
                }
            }
            return BigInt(size)
        },
        js_proc_reap(h) {
            const s = sockets.get(Number(h))
            sockets.delete(Number(h))
            s.file !== undefined && fs.closeSync(s.file)
            return BigInt(s.status ?? -1)
        },
        js_proc_kill: call((h, sig) => {
            sockets.get(Number(h)).child.kill(Number(sig))
        }),
        js_sig_enable(n) {
            if (wanted[Number(n)]++ === 0) {
                hear(Number(n), () => {
                    counts[Number(n)]++
                    rouse()
                })
            }
        },
        js_sig_disable(n) {
            wanted[Number(n)] = Math.max(0, wanted[Number(n)] - 1)
            wanted[Number(n)] === 0 && hear(Number(n))
        },
        js_sig_reset(n) {
            wanted[Number(n)] = 0
            hear(Number(n))
        },
        js_sig_ignore: n => hear(Number(n), () => {}),
        js_sig_snapshot: p => bigs(p).set(counts),
        // js_sig_take is a signal of mask that came since last, or 0
        js_sig_take(mask, p) {
            const seen = bigs(p)
            const n = counts.findIndex((c, i) => i > 0 && mask >> BigInt(i) & 1n && c !== seen[i])
            if (n < 0) {
                return 0n
            }
            seen[n] = counts[n]
            return BigInt(n)
        },
        js_sig_bump: () => rouse(),
        // close_all is for the program's end
        close_all() {
            [...heard.keys()].forEach(n => hear(n))
            sockets.forEach((s, fd) => {
                if (!s.event) {
                    close(fd, false)
                } else if (s.child) { // it goes on by itself
                    s.child.stdio.forEach(io => io?.destroy())
                    s.child.unref()
                }
            })
        },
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
    const bytes = (p, n) => new Uint8Array(memory.buffer, place(p), Number(n))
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
                // never less than asked, by js_now's clock: a browser may blur
                // it, and its sum rounds by up to 0.0005 ms
                const end = performance.timeOrigin + performance.now() + ms + 0.001
                return new Promise(wake => {
                    const look = () => {
                        const left = end - performance.timeOrigin - performance.now()
                        left > 0 ? setTimeout(look, left) : wake()
                    }
                    setTimeout(look, ms)
                })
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
                    memory.grow(typeof stackPointer.value === "number" ? Number(pages) : pages)
                }
            } catch {
                return -1n
            }
            return BigInt(memory.buffer.byteLength)
        },
    }
    const imports = WebAssembly.Module.imports(module).map(i => i.name)
    let network
    if (inNode && !options.files) {
        const fs = await import("node:fs")
        const node = jspi && imports.some(i => /^js_(sock_|lookup|spawn|sig_)/.test(i)) ? {
            net: await import("node:net"), dgram: await import("node:dgram"), dns: await import("node:dns"),
            child: await import("node:child_process"), os: await import("node:os"), url: await import("node:url"),
        } : undefined
        network = socketCalls(fs, bytes, env.js_sleep, node, options.env ?? process.env)
        Object.assign(env, fileCalls(fs, options, bytes), network)
    } else {
        const fs = memoryFiles(options.files ?? {})
        network = socketCalls(fs, bytes, env.js_sleep)
        Object.assign(env, fileCalls(fs, options, bytes), network)
    }
    const goes = imports.includes("js_switch")
    if (goes && !jspi) {
        throw new Error("honk: this program uses goroutines, which need a newer browser (WebAssembly JSPI)")
    }
    // a program that never waits runs on the caller's stack, a larger one
    const waits = jspi && (goes || imports.some(i => /^js_(sleep|sock_|lookup|spawn|sig_)/.test(i)))
    if (waits) {
        for (const name of ["js_sock_bind", "js_sock_connect", "js_lookup", "js_spawn"]) {
            env[name] = new WebAssembly.Suspending(env[name])
        }
        env.js_sleep = new WebAssembly.Suspending(env.js_sleep)
        env.js_sock_idle = new WebAssembly.Suspending(env.js_sock_idle)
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
    } finally {
        network.close_all()
    }
    return 0
}

if (inNode && process.argv[1] && import.meta.url === (await import("node:url")).pathToFileURL((await import("node:fs")).realpathSync(process.argv[1])).href) {
    const fs = await import("node:fs")
    process.exitCode = await run(fs.readFileSync(process.argv[2]), {
        path: fs.realpathSync(process.argv[2]),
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
