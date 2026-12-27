// The compiler: checks the text it is sent (check.wasm, from main.hk), and
// to run it also makes a WebAssembly program of it (honkcc, LLVM).
import { run } from "./honk.js"

const file = async name => {
    const r = await fetch(new URL(name, import.meta.url))
    if (!r.ok) {
        throw new Error(`${name}: ${r.status} ${r.statusText}`)
    }
    return r
}
const program = async name => WebAssembly.compileStreaming(await file(name))
const checker = program("./check.wasm")
checker.then(() => postMessage({ ready: true }), e => postMessage({ failed: String(e.message ?? e) }))

let llvm // loaded when the first program is run
const loadLLVM = () => Promise.all([
    import("./honkcc.mjs"),
    program("./honkcc.wasm"),
    file("./runtime.o").then(r => r.arrayBuffer()),
])

// link makes a WebAssembly program of LLVM's text
async function link(ir) {
    llvm ??= loadLLVM()
    llvm.catch(() => llvm = undefined) // the next run tries again
    const [{ default: make }, module, runtime] = await llvm
    let text = ""
    const cc = await make({
        instantiateWasm(imports, done) {
            WebAssembly.instantiate(module, imports).then(i => done(i, module))
            return {}
        },
        print: t => text += t + "\n",
        printErr: t => text += t + "\n",
    })
    cc.FS.writeFile("/in.ll", ir)
    cc.FS.writeFile("/runtime.o", new Uint8Array(runtime))
    if (cc.callMain(["/in.ll", "/runtime.o", "/out.wasm"]) !== 0) {
        throw new Error("LLVM: " + text)
    }
    return cc.FS.readFile("/out.wasm")
}

onmessage = async ({ data }) => {
    let text = ""
    try {
        const files = new Map([["/p/honk.mod", "module p\n"], ["/p/main.hk", data.source]])
        const code = await run(await checker, {
            args: data.run ? ["/p", "/out.ll"] : ["/p"],
            files,
            stdout: t => text += t,
            stderr: t => text += t,
        })
        postMessage({ code, text, run: data.run, wasm: data.run && code === 0 ? await link(files.get("/out.ll")) : undefined })
    } catch (e) {
        postMessage({ failed: String(e.message ?? e) })
    }
}
