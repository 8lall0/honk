# Honk for Zed

Highlighting, outline, brackets and indents from a Tree-sitter grammar
(`grammar/`), and diagnostics, go to definition, references, hover,
document and workspace symbols from the compiler's language server
(`honk lsp`).

## Install (from a clone)

1. **The grammar's parser.** Zed compiles `grammar/src/parser.c`, which
   is generated from `grammar/grammar.js` and committed with it:

       cd editors/zed/grammar
       npm install            # tree-sitter-cli (devDependency)
       npx tree-sitter generate
       git add src && git commit -m "Zed grammar: generated parser"

2. **Point the extension at that commit.** In `extension.toml`, for a
   local install:

       [grammars.honk]
       repository = "file:///absolute/path/to/honk"
       rev = "<the commit of step 1>"
       path = "editors/zed/grammar"

   (published: the GitHub repository and a pushed commit).

3. **Rust for Zed.** Zed builds extensions for `wasm32-wasip2` and wants
   Rust from rustup (it adds the target itself); with another Rust, add
   that target yourself (Arch: the `rust-wasm` package may not carry
   wasip2; rustup is simplest).

4. **Zed:** the command palette's `zed: install dev extension`, then
   choose `editors/zed`. Errors show in `zed: open log`.

## The language server

The extension starts `honk lsp` with `honk` from the PATH, or the binary
Zed's settings name:

    {
      "lsp": {
        "honk": {
          "binary": { "path": "/absolute/path/to/honk", "arguments": ["lsp"] }
        }
      }
    }

Working on the compiler itself, point it at the repository's `./honk`
(absolute path) and set `HONKROOT` there, so std is read from the tree:
`"binary": { "path": "...", "arguments": ["lsp"], "env": { "HONKROOT": "/path/to/honk" } }`.

The server checks a module when a file is opened or saved (unsaved
changes are not seen yet); completion still comes from Zed's own word
completion.

## The grammar

Declarations are parsed (module, import, func with receiver and
parameters, struct, enum, interface, type); bodies are a permissive
sequence of tokens and brackets with calls, method names and fields
picked out, so programs the compiler accepts parse without errors. After
changing `grammar.js`, regenerate (step 1) and update `rev`.

`honk lsp` needs no verifier; `honk run` and `honk build` (in Zed's
terminal or tasks) need honkverify on PATH, next to honk or in
`HONK_VERIFIER` (`scripts/install-verifier.sh` builds it).
