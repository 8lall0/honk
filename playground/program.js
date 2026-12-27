// Runs one program, in a worker of its own: the page stops it by ending it.
import { run } from "./honk.js"

onmessage = async ({ data }) => {
    try {
        const code = await run(await WebAssembly.compile(data), {
            files: new Map(),
            stdout: text => postMessage({ text }),
            stderr: text => postMessage({ text }),
        })
        postMessage({ code })
    } catch (e) {
        postMessage({ failed: String(e.message ?? e) })
    }
}
