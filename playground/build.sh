#!/bin/bash
# playground/build.sh [out]: builds the whole page in out (default
# playground/site): the compiler and LLVM as WebAssembly, and the page's
# files. LLVM is built once, in $HONK_LLVM_BUILD (default
# /var/tmp/honk-llvm, 2 GB; JOBS=8 compilers at a time, about 10 minutes).
# Needs clang, cmake, ninja, and Emscripten: $EMSDK, a checkout of
# https://github.com/emscripten-core/emsdk with "latest" installed.
set -e
root=$(cd "$(dirname "$0")/.." && pwd)
out=$(realpath -m "${1:-$root/playground/site}")
work=${HONK_LLVM_BUILD:-/var/tmp/honk-llvm}
jobs=${JOBS:-8}
src=$root/vendor/llvm-project
[ -f "$EMSDK/emsdk_env.sh" ] || { echo "build.sh: set EMSDK to an emsdk checkout"; exit 1; }
mkdir -p "$out" "$work/tmp"
export TMPDIR=$work/tmp
if [ ! -f "$src/llvm/CMakeLists.txt" ]; then # the pinned commit, only the folders the build reads
    sha=$(git -C "$root" ls-files -s vendor/llvm-project | awk '{print $2}')
    mkdir -p "$src"
    git -C "$src" init -q
    git -C "$src" remote add origin "$(git config -f "$root/.gitmodules" submodule.vendor/llvm-project.url)"
    git -C "$src" fetch -q --depth 1 --filter=blob:none origin "$sha"
    git -C "$src" sparse-checkout set llvm lld cmake third-party libc libunwind/include
    git -C "$src" checkout -q FETCH_HEAD
fi

(cd "$root" && ./honk build -os wasm -o "$out/check.wasm" playground)
cat "$root/std/internal/wasm/int128.c" "$root/std/internal/wasm/os.c" > "$work/runtime.c"
clang --target=wasm64-unknown-unknown -ffreestanding -O2 -ffunction-sections -mbulk-memory -msimd128 -c "$work/runtime.c" -o "$out/runtime.o"

common=(-G Ninja -DCMAKE_BUILD_TYPE=MinSizeRel -DLLVM_TARGETS_TO_BUILD=WebAssembly -DLLVM_INCLUDE_TESTS=OFF -DLLVM_INCLUDE_BENCHMARKS=OFF
    -DLLVM_INCLUDE_EXAMPLES=OFF -DLLVM_INCLUDE_DOCS=OFF -DLLVM_ENABLE_ZLIB=OFF -DLLVM_ENABLE_ZSTD=OFF -DLLVM_ENABLE_LIBXML2=OFF
    -DLLVM_ENABLE_LIBEDIT=OFF -DLLVM_ENABLE_LIBPFM=OFF -DLLVM_ENABLE_ASSERTIONS=OFF)
cmake -S "$src/llvm" -B "$work/native" "${common[@]}" > "$work/native.log" 2>&1
ninja -C "$work/native" -j"$jobs" llvm-min-tblgen llvm-tblgen | tail -1
source "$EMSDK/emsdk_env.sh" 2> /dev/null
emcmake cmake -S "$src/llvm" -B "$work/wasm" "${common[@]}" -DLLVM_ENABLE_PROJECTS=lld -DLLVM_ENABLE_THREADS=OFF -DLLVM_BUILD_TOOLS=OFF \
    -DLLVM_BUILD_UTILS=OFF -DLLD_BUILD_TOOLS=OFF -DLLVM_NATIVE_TOOL_DIR="$work/native/bin" -DLLVM_TABLEGEN="$work/native/bin/llvm-tblgen" \
    -DLLVM_ENABLE_PIC=OFF -DCMAKE_CXX_FLAGS="-ffunction-sections -fdata-sections" > "$work/wasm.log" 2>&1
ninja -C "$work/wasm" -j"$jobs" lldWasm lldCommon LLVMPasses LLVMIRReader LLVMWebAssemblyCodeGen LLVMWebAssemblyDesc LLVMWebAssemblyInfo \
    LLVMWebAssemblyAsmParser | tail -1
if [ "$root/playground/honkcc/honkcc.cpp" -nt "$work/honkcc.wasm" ] || [ "$work/wasm/lib/liblldWasm.a" -nt "$work/honkcc.wasm" ]; then
    em++ -Oz -std=c++17 -fno-rtti -fno-exceptions -ffile-prefix-map="$root/"= -I"$src/llvm/include" -I"$work/wasm/include" -I"$src/lld/include" \
        "$root/playground/honkcc/honkcc.cpp" -o "$work/honkcc.mjs" -Wl,--start-group "$work"/wasm/lib/*.a -Wl,--end-group \
        -sALLOW_MEMORY_GROWTH -sMAXIMUM_MEMORY=4GB -sSTACK_SIZE=8MB -sMODULARIZE -sEXPORT_ES6 -sEXPORTED_RUNTIME_METHODS=FS,callMain \
        -sINVOKE_RUN=0 -sENVIRONMENT=web,worker,node
fi
cp "$work/honkcc.mjs" "$work/honkcc.wasm" "$root"/playground/*.html "$root"/playground/*.js "$root/THIRD_PARTY_NOTICES.md" "$out/"
ls -l "$out"
