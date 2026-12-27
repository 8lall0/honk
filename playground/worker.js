// Runs the checker (check.wasm, built from main.hk) on the text it is sent.
import { run } from "./honk.js"

const checker = fetch("./check.wasm").then(r => {
    if (!r.ok) {
        throw new Error(`check.wasm: ${r.status} ${r.statusText}`)
    }
    return WebAssembly.compileStreaming(r)
})
checker.then(() => postMessage({ ready: true }), e => postMessage({ failed: String(e.message ?? e) }))

onmessage = async ({ data }) => {
    let text = ""
    try {
        const code = await run(await checker, {
            args: ["/p"],
            files: { "/p/honk.mod": "module p\n", "/p/main.hk": data.source },
            stdout: t => text += t,
            stderr: t => text += t,
        })
        postMessage({ id: data.id, code, text })
    } catch (e) {
        postMessage({ failed: String(e.message ?? e) })
    }
}
