// One worker: runs the Honk program for each job it is sent.
import { run } from "./honk.js"

let program

onmessage = async ({ data }) => {
    if (data.program) {
        program = data.program
        return
    }
    const parts = []
    let size = 0
    let errors = ""
    const code = await run(program, {
        stdin: data.stdin,
        write(fd, bytes) {
            if (fd === 2) {
                errors += new TextDecoder().decode(bytes)
                return
            }
            parts.push(bytes.slice())
            size += bytes.length
        },
    })
    const out = new Uint8Array(size)
    let at = 0
    for (const p of parts) {
        out.set(p, at)
        at += p.length
    }
    postMessage({ id: data.id, code, errors, out }, [out.buffer])
}
