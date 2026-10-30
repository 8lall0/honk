# Honk for VS Code

Support for the [Honk](../../README.md) language:

- **Syntax highlighting** for `.hk` files (keywords, types, built-ins,
  strings and raw strings, runes, numbers, comments, `asm` blocks).
- **Diagnostics**: when a `.hk` file is opened or saved, `honk check` runs on
  its module (and what it imports) and its errors show in the editor and in
  the Problems panel.
- **Formatting** with `honk fmt` (*Format Document*, or `editor.formatOnSave`).
- **Commands**: *Honk: Check the Current Module*, *Honk: Run the Current
  Program* (runs `honk run` in a terminal).

It needs the `honk` compiler: on PATH, or set `honk.path`.

## Settings

| Setting | Default | |
| --- | --- | --- |
| `honk.path` | `honk` | the compiler: a path, or a command on PATH |
| `honk.checkOnSave` | `true` | check on open and save |
| `honk.clang` | (empty) | the clang for *Run* (sets `HONK_CC`) |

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
