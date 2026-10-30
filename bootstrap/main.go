// Command honk is the proof-of-concept interpreter for the Honk language.
//
//	honk run [-arch a] [-max-run d] [dir [args...]]   run the main module in dir (default .)
//	honk check [-arch a] [dir]              type-check and ownership-check only
//
// -arch (amd64 or arm64, default the host's) picks the target: which
// _amd64/_arm64 files are part of their module and which registers asm may
// name. -max-run (default 10s) warns on stderr about any goroutine that runs
// longer than d without blocking on a channel; 0 turns the warning off.
package main

import (
	"errors"
	"flag"
	"fmt"
	"io"
	"os"
	"runtime"
	"time"
)

const usage = "usage: honk run [-arch amd64|arm64] [-max-run duration] [dir [args...]] | honk check [-arch amd64|arm64] [dir] | honk build [-o file] [-emit-llvm] [dir]"

// hostArch is the default target: the host's, when Honk supports it.
func hostArch() string {
	if archs[runtime.GOARCH] {
		return runtime.GOARCH
	}
	return "amd64"
}

func main() {
	args := os.Args[1:]
	if len(args) > 0 && args[0] == "build" {
		os.Exit(buildMain(args[1:]))
	}
	if len(args) == 0 || (args[0] != "run" && args[0] != "check") {
		fmt.Fprintln(os.Stderr, usage)
		os.Exit(2)
	}
	fs := flag.NewFlagSet(args[0], flag.ContinueOnError)
	fs.Usage = func() { fmt.Fprintln(os.Stderr, usage) }
	var opts RunOptions
	fs.StringVar(&opts.Arch, "arch", hostArch(), "target architecture: amd64 or arm64")
	if args[0] == "run" {
		fs.DurationVar(&opts.MaxRun, "max-run", 10*time.Second, "warn about goroutines running longer than this without blocking (0: off)")
	}
	if fs.Parse(args[1:]) != nil || (args[0] == "check" && fs.NArg() > 1) {
		fmt.Fprintln(os.Stderr, usage)
		os.Exit(2)
	}
	dir := "."
	if fs.NArg() >= 1 {
		dir = fs.Arg(0)
	}
	// like go run: the program's arguments follow the directory
	opts.Args = append([]string{dir}, fs.Args()[min(1, fs.NArg()):]...)
	opts.Stdin = os.Stdin
	os.Exit(runDir(args[0], dir, opts, os.Stdout, os.Stderr))
}

// buildMain parses honk build's flags.
func buildMain(args []string) int {
	fs := flag.NewFlagSet("build", flag.ContinueOnError)
	fs.Usage = func() { fmt.Fprintln(os.Stderr, "usage: "+buildUsage) }
	var opts BuildOptions
	fs.StringVar(&opts.Arch, "arch", hostArch(), "target architecture: amd64 or arm64")
	fs.StringVar(&opts.Output, "o", "", "the executable to write (default: the directory's name)")
	fs.BoolVar(&opts.EmitLLVM, "emit-llvm", false, "write the LLVM IR (.ll) instead of an executable")
	fs.StringVar(&opts.CC, "cc", "", "the clang to use (default: $HONK_CC, then clang on PATH)")
	if fs.Parse(args) != nil || fs.NArg() > 1 {
		fmt.Fprintln(os.Stderr, "usage: "+buildUsage)
		return 2
	}
	dir := "."
	if fs.NArg() == 1 {
		dir = fs.Arg(0)
	}
	return buildDir(dir, opts, os.Stderr)
}

// runDir returns the process exit code: 0 ok, 1 compile error or main
// returned an error, 2 runtime panic.
func runDir(cmd, dir string, opts RunOptions, out, eout io.Writer) int {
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
	if cmd == "check" {
		return 0
	}
	err := NewRuntime(prog, opts, out, eout).Run()
	var exitErr *ExitError
	var rtErr *RuntimeError
	var status *ExitStatus
	switch {
	case err == nil:
		return 0
	case errors.As(err, &status):
		return status.Code
	case errors.As(err, &exitErr):
		fmt.Fprintln(eout, exitErr.Error())
		return 1
	case errors.As(err, &rtErr):
		fmt.Fprintf(eout, "panic: %s\n", rtErr.Msg)
		if rtErr.Pos.Line > 0 {
			fmt.Fprintf(eout, "    at %s\n", rtErr.Pos)
		}
		for i := len(rtErr.Stack) - 1; i >= 0; i-- {
			fmt.Fprintf(eout, "    in %s\n", rtErr.Stack[i])
		}
		for _, g := range rtErr.Goroutines {
			fmt.Fprintln(eout, g)
		}
		return 2
	}
	fmt.Fprintln(eout, err)
	return 2
}
