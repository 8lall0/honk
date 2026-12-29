// browsers.mjs [honk] [chrome|firefox...]: every example of
// scripts/wasm-ok.txt run in a page (Chrome and Firefox, headless), its
// output and exit code compared with expected.out, and the page's own
// timers watched while the programs run; and examples/page_fetch, whose
// requests this answers. Exit status 1 when one differs.
import { execFile, spawn } from "node:child_process"
import fs from "node:fs"
import http from "node:http"
import os from "node:os"
import path from "node:path"

const root = path.dirname(import.meta.dirname)
const honk = path.resolve(process.argv[2] ?? path.join(root, "honk"))
const browsers = process.argv.length > 3 ? process.argv.slice(3) : ["chrome", "firefox"]
const command = { chrome: "google-chrome-stable", firefox: "firefox" }
const dir = fs.mkdtempSync(path.join(process.env.TMPDIR ?? "/var/tmp", "honk-browsers."))
// what a page does otherwise: native_os lists the repository, the TLS ones
// tell of the system's certificates, net_deadline has a deadline of 1 ns
// (a page's clock moves by 0.1 to 1 ms), http_basic asks a port of
// this computer where nobody listens (the browser does not say "refused"),
// the next six start programs, the others make links or open /dev/null
const others = ["native_os", "https_local", "tls_local", "net_deadline", "http_basic", "aead_port", "cpuprofile", "native_exec", "signals", "exec_append", "exec_files", "root_links", "archives", "os_files", "os_links", "os_symlinks", "small_more"]
const names = fs.readFileSync(path.join(root, "scripts/wasm-ok.txt"), "utf8").split("\n").filter(l => l && !l.startsWith("#") && !others.includes(l))

const build = name => new Promise((ok, bad) => execFile(honk, ["build", "-os", "wasm", "-o", path.join(dir, name, "app.wasm"), "."],
    { cwd: path.join(root, "examples", name), env: { ...process.env, HONKROOT: root } }, e => e ? bad(e) : ok()))
names.push("page_fetch")
for (const n of names) {
    fs.mkdirSync(path.join(dir, n))
}
const todo = [...names]
await Promise.all(Array.from({ length: Math.min(6, os.cpus().length) }, async () => {
    while (todo.length > 0) {
        await build(todo.pop())
    }
}))

const page = `<!DOCTYPE html><meta charset="utf-8"><script type="module">
import { run } from "/honk.js"
const send = (path, value) => fetch(path, { method: "POST", body: JSON.stringify(value) })
for (const name of ${JSON.stringify(names)}) {
    const text = ["", ""], read = [new TextDecoder(), new TextDecoder()]
    const start = performance.now()
    let worst = 0, last = start
    const beat = setInterval(() => {
        worst = Math.max(worst, performance.now() - last)
        last = performance.now()
    }, 5)
    let code
    try {
        code = await run("/" + name + "/app.wasm", { args: name === "page_fetch" ? [location.origin] : [], write(fd, b) { text[fd - 1] += read[fd - 1].decode(b.slice(), { stream: true }) } })
    } catch (e) {
        code = String(e)
    }
    clearInterval(beat)
    await send("/result", { name, code, out: text[0], err: text[1], worst, ms: performance.now() - start })
}
send("/end", 0)
</script>`

const fetched = `200 OK yes error.No GET ?a=1 0
200 OK yes error.No POST 1500000
200 OK yes error.No PUT 3000000
true
404 Not Found yes error.No none
true
`

async function answer(q, a) {
    let n = 0
    for await (const p of q) {
        n += p.length
    }
    const [at, query] = q.url.split(/(?=\?)/)
    a.setHeader("X-Test", "yes")
    if (at === "/fetch/slow") {
        setTimeout(() => a.end(), 1000)
    } else if (at === "/fetch/cut") {
        a.setHeader("content-length", 1000).write("cut")
        setTimeout(() => a.destroy(), 30)
    } else if (at === "/fetch/none") {
        a.writeHead(404).end("none")
    } else {
        a.end([q.method, ...query ? [query] : [], n].join(" "))
    }
}

function expected(name) {
    if (name === "page_fetch") {
        return { out: fetched, err: "", code: 0 }
    }
    const text = fs.readFileSync(path.join(root, "examples", name, "expected.out"), "utf8")
    const [out, rest = ""] = text.split("--- stderr\n")
    const at = rest.lastIndexOf("--- exit ")
    const err = (at < 0 ? rest : rest.slice(0, at)).split(/(?<=\n)/).filter(l => !/^    (in |\.\.\. )/.test(l)).join("")
    return { out, err, code: at < 0 ? 0 : Number(rest.slice(at + 9)) }
}

// a page has less of the engine's own stack than Node: these may stop with
// a clean "stack overflow"
const deep = ["json_deep", "json_port", "json_damaged"]

let failed = false
async function check(browser) {
    const got = new Map()
    let ended
    const end = new Promise(ok => ended = ok)
    const server = http.createServer(async (q, a) => {
        if (q.url.startsWith("/fetch/")) {
            await answer(q, a)
        } else if (q.method === "POST") {
            const parts = []
            for await (const p of q) {
                parts.push(p)
            }
            a.end()
            const r = JSON.parse(Buffer.concat(parts))
            q.url === "/end" ? ended("") : got.set(r.name, r)
        } else if (q.url === "/") {
            a.setHeader("content-type", "text/html").end(page)
        } else if (q.url === "/honk.js" || names.includes(q.url.split("/")[1])) {
            a.setHeader("content-type", q.url.endsWith(".js") ? "text/javascript" : "application/wasm")
            a.end(fs.readFileSync(q.url === "/honk.js" ? path.join(root, "std/internal/wasm/honk.js") : path.join(dir, q.url)))
        } else {
            a.writeHead(404).end()
        }
    })
    await new Promise(ok => server.listen(0, "127.0.0.1", ok))
    const url = `http://127.0.0.1:${server.address().port}/`
    const profile = fs.mkdtempSync(path.join(dir, browser + "."))
    const args = browser === "firefox" ? ["--headless", "--no-remote", "--profile", profile, url]
        : ["--headless=new", "--no-first-run", "--user-data-dir=" + profile, url]
    const child = spawn(command[browser], args, { stdio: "ignore" })
    child.on("error", e => ended(String(e)))
    const timer = setTimeout(() => ended("too slow"), 240000)
    const trouble = await end
    clearTimeout(timer)
    if (child.pid) {
        const gone = new Promise(ok => child.exitCode === null ? child.on("exit", ok) : ok())
        child.kill()
        await gone
    }
    server.closeAllConnections()
    server.close()
    let same = 0, slow = { worst: 0 }
    for (const name of names) {
        const r = got.get(name), w = expected(name)
        if (r && (r.out === w.out && r.err === w.err && r.code === w.code || deep.includes(name) && r.err.startsWith("panic: stack overflow"))) {
            same++
        } else {
            failed = true
            console.log(`  ${name}: ${r ? `exit ${r.code} (want ${w.code}); stderr: ${r.err.slice(0, 200)}` : "no result"}`)
        }
        if (r && r.ms > 3000) {
            console.log(`  ${name}: ${Math.round(r.ms / 1000)} s`)
        }
        if (r && r.worst > slow.worst) {
            slow = r
        }
    }
    failed ||= trouble !== ""
    console.log(`${browser}: ${same} of ${names.length} the same ${trouble}; the page waited at most ${Math.round(slow.worst)} ms (${slow.name})`)
}
await Promise.all(browsers.map(check))
await new Promise(ok => setTimeout(ok, 500))
fs.rmSync(dir, { recursive: true, force: true, maxRetries: 5 })
process.exit(failed ? 1 : 0)
