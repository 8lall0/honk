package main

import (
	"fmt"
	"io"
	"os"
	"os/exec"
	"path/filepath"
	"runtime"
	"strings"
)

// BuildOptions tune honk build.
type BuildOptions struct {
	Arch     string // amd64 or arm64; "" is the host's
	Output   string // the executable to write; "" is the directory's name
	EmitLLVM bool   // write the .ll file instead of an executable
	CC       string // the clang to run; "" uses $HONK_CC, then clang on PATH
}

// buildDir compiles the main module in dir to a native executable with
// clang and returns the process exit code (0 ok, 1 error).
func buildDir(dir string, opts BuildOptions, eout io.Writer) int {
	arch := opts.Arch
	if arch == "" {
		arch = hostArch()
	}
	prog, errs := Load(dir, arch)
	if len(errs) == 0 {
		errs = CheckProgram(prog)
	}
	if len(errs) > 0 {
		for _, e := range errs {
			fmt.Fprintln(eout, e)
		}
		return 1
	}
	ir, unsupported := Generate(prog, runtime.GOOS)
	if len(unsupported) > 0 {
		for _, e := range unsupported {
			fmt.Fprintln(eout, e)
		}
		return 1
	}
	out := opts.Output
	if out == "" {
		abs, _ := filepath.Abs(dir)
		out = filepath.Base(abs)
		if opts.EmitLLVM {
			out += ".ll"
		} else if runtime.GOOS == "windows" {
			out += ".exe"
		}
	}
	if opts.EmitLLVM {
		if err := os.WriteFile(out, []byte(ir), 0o644); err != nil {
			fmt.Fprintln(eout, err)
			return 1
		}
		return 0
	}
	tmp, err := os.MkdirTemp("", "honk-build-")
	if err != nil {
		fmt.Fprintln(eout, err)
		return 1
	}
	defer os.RemoveAll(tmp)
	llPath := filepath.Join(tmp, "main.ll")
	if err := os.WriteFile(llPath, []byte(ir), 0o644); err != nil {
		fmt.Fprintln(eout, err)
		return 1
	}
	cc := findClang(opts.CC)
	args := append(targetFlags(arch), "-O2", "-Wno-override-module", llPath, "-o", out)
	cmd := exec.Command(cc, args...)
	cmd.Stdout, cmd.Stderr = eout, eout
	if err := cmd.Run(); err != nil {
		fmt.Fprintf(eout, "honk build: %s failed: %v\n", cc, err)
		return 1
	}
	return 0
}

// findClang picks the C compiler driver: an explicit one, $HONK_CC, or
// clang on PATH.
func findClang(explicit string) string {
	if explicit != "" {
		return explicit
	}
	if cc := os.Getenv("HONK_CC"); cc != "" {
		return cc
	}
	return "clang"
}

// targetFlags selects the target for clang. On Windows the MinGW (GNU) ABI
// is used, so no Visual Studio environment is needed.
func targetFlags(arch string) []string {
	if runtime.GOOS != "windows" {
		return []string{"-pthread", "-lm"}
	}
	cpu := map[string]string{"amd64": "x86_64", "arm64": "aarch64"}[arch]
	return []string{"--target=" + cpu + "-w64-windows-gnu"}
}

// buildUsage is honk build's part of the usage line.
var buildUsage = strings.TrimSpace(`honk build [-arch a] [-o file] [-emit-llvm] [-cc clang] [dir]`)
