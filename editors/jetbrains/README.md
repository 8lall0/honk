# Honk for JetBrains IDEs

Honk language support for CLion, and any other JetBrains IDE (GoLand,
IntelliJ IDEA, RustRover, ...) from 2024.3 on:

- syntax highlighting of `.hk` files (Settings | Editor | Color Scheme | Honk),
  comments (Ctrl+/), brace and quote matching
- errors from `honk check` on the module of the file, refreshed when a
  file is saved (honk checks the files on disk)
- a quick fix that trusts a module with asm or C functions: `allow asm` or
  `allow c` in honk.mod (Honk 0.7)
- Reformat Code (Ctrl+Alt+L) with `honk fmt`
- completion from `honk symbols`: members after a dot (through fields and
  indexes), the module's and the imported modules' declarations,
  variables in scope, keywords, built-ins, import paths
- a Honk run configuration (`honk run <dir> <args>`), created from a `.hk`
  file's context menu, and a run icon on `func main`

The `honk` compiler must be installed. Settings | Languages & Frameworks |
Honk sets its path, the clang it uses (`HONK_CC`), honkverify (the Lean
ownership verifier builds require, `HONK_VERIFIER`; empty: on PATH or next
to honk, built by `scripts/install-verifier.sh`), and whether to check.

## Install

Build the plugin, then Settings | Plugins | ⚙ | Install Plugin from Disk,
and pick `build/distributions/honk-jetbrains-<version>.zip`.

## Build

It needs a JDK 21 or newer (an IDE's bundled JBR works) and the network
(Gradle downloads its plugins; the IDE to build against is downloaded too,
unless an installed one is given):

```
JAVA_HOME=$HOME/.local/share/JetBrains/Toolbox/apps/clion/jbr \
  ./gradlew buildPlugin -PideLocalPath=$HOME/.local/share/JetBrains/Toolbox/apps/clion
```

The tests start a headless IDE and drive the real compiler:

```
./gradlew test -PideLocalPath=... -PhonkPath=/path/to/honk
```
