// node playground.mjs HONK.JS CHECK.WASM: the playground's compiler
// (playground/main.hk) compiles a program and refuses a wrong one
import fs from "node:fs"
import path from "node:path"
const [js, wasm] = process.argv.slice(2).map(p => path.resolve(p))
const { run } = await import(js)
const module = await WebAssembly.compile(fs.readFileSync(wasm))
for (const [line, want] of [['fmt.Println("hi")', 0], ["fmt.Println(x)", 1]]) {
    const files = new Map([["/p/honk.mod", "module p\n"], ["/p/main.hk", `module main\n\nimport "fmt"\n\nfunc main() {\n    ${line}\n}\n`]])
    let text = ""
    const code = await run(module, { args: ["/p", "/out.ll"], files, stdout: t => text += t, stderr: t => text += t })
    if (code !== want || files.has("/out.ll") !== (want === 0)) {
        console.log(`playground: ${line}: exit ${code}, not ${want}\n${text}`)
        process.exit(1)
    }
}
console.log("playground: compiles and refuses")
process.exit(0)
