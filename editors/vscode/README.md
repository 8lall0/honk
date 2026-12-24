# Honk for VS Code

Support for the [Honk](../../README.md) language:

- **Syntax highlighting** for `.hk` files (keywords, types, built-ins,
  strings and raw strings, runes, numbers, comments, `asm` blocks).
- **Diagnostics**: when a `.hk` file is opened or saved, `honk check` runs on
  its module (and what it imports) and its errors show in the editor and in
  the Problems panel.
- **Completion** from `honk symbols` (refreshed when a file is opened or
  saved): after `x.` the fields and methods of `x`'s type (through
  `a.b[i].c` chains), after `module.` its exported declarations, inside
  `import "` the standard library's modules and the project's directories,
  and otherwise the variables in scope, the module's declarations, the
  imports, keywords, types and built-ins. Names declared in unsaved text
  are offered too.
- **Formatting** with `honk fmt` (*Format Document*, or `editor.formatOnSave`).
- **Running**: the ▶ button in the editor title bar, the *▶ Run* lens above
  `func main()`, or `Ctrl+F5` (`Cmd+F5`) in a `.hk` file: saves the file and
  runs `honk run` on its module in the *Honk* terminal. *Terminal → Run
  Task...* also offers `honk: run`, `honk: build` and `honk: check`, whose
  errors go to the Problems panel.

It needs the `honk` compiler: on PATH, or set `honk.path`.

## Settings

| Setting | Default | |
| --- | --- | --- |
| `honk.path` | `honk` | the compiler: a path, or a command on PATH |
| `honk.checkOnSave` | `true` | check on open and save |
| `honk.clang` | (empty) | the clang for *Run* (sets `HONK_CC`) |
| `honk.verifier` | (empty) | honkverify, which *Run* requires (sets `HONK_VERIFIER`); empty: on PATH or next to honk (`scripts/install-verifier.sh` builds it) |

To format on save:

```json
"[honk]": { "editor.formatOnSave": true }
```

## Installing

Without packaging: copy (or link) this directory into VS Code's extensions
directory, then restart VS Code.

```
# Windows (PowerShell)
New-Item -ItemType Junction -Path "$env:USERPROFILE\.vscode\extensions\8lall0.honk-0.1.0" -Target (Resolve-Path editors\vscode)
# macOS / Linux
ln -s "$(pwd)/editors/vscode" ~/.vscode/extensions/8lall0.honk-0.1.0
```

As a package: `npx @vscode/vsce package` in this directory makes
`honk-0.1.0.vsix`, which *Extensions: Install from VSIX...* installs.
