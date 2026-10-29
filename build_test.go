package main

import (
	"bytes"
	"context"
	"fmt"
	"os"
	"os/exec"
	"path/filepath"
	"strconv"
	"strings"
	"sync"
	"testing"
	"time"
)

var (
	clangOnce sync.Once
	clangErr  string
)

// testClang returns a clang that can build Honk programs, or skips: it
// first builds a tiny program, since a clang may be present but unable to
// produce 64-bit executables (a 32-bit Visual Studio clang, say).
func testClang(t *testing.T) string {
	cc := findClang("")
	clangOnce.Do(func() {
		dir, err := os.MkdirTemp("", "honk-clang-")
		if err != nil {
			clangErr = err.Error()
			return
		}
		defer os.RemoveAll(dir)
		os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module probe\n"), 0o644)
		os.WriteFile(filepath.Join(dir, "main.hk"), []byte("module main\n\nimport \"fmt\"\n\nfunc main() {\n    fmt.Println(1)\n}\n"), 0o644)
		var eout bytes.Buffer
		if buildDir(dir, BuildOptions{Output: filepath.Join(dir, "probe.exe"), CC: cc}, &eout) != 0 {
			clangErr = eout.String()
		}
	})
	if clangErr != "" {
		t.Skipf("%s cannot build Honk programs (set HONK_CC to a 64-bit clang with a MinGW or system toolchain):\n%s", cc, clangErr)
	}
	return cc
}

// TestNativeBuild compiles every example the backend supports and checks
// that the executable prints what the interpreter prints, with the same
// exit code. Examples using features the backend lacks are skipped.
func TestNativeBuild(t *testing.T) {
	cc := testClang(t)
	mods, _ := filepath.Glob("examples/*/honk.mod")
	for _, mod := range mods {
		dir := filepath.Dir(mod)
		t.Run(filepath.Base(dir), func(t *testing.T) {
			if !supported(t, dir) {
				return
			}
			var interp, ieout bytes.Buffer
			icode := runDir("run", dir, RunOptions{}, &interp, &ieout)
			out, ncode := buildAndRun(t, dir, cc)
			if ncode != icode || out != interp.String() {
				t.Errorf("native: exit %d, stdout:\n%s\ninterpreter: exit %d, stdout:\n%s", ncode, out, icode, interp.String())
			}
		})
	}
}

// TestExecArgs checks that exec passes arguments through unchanged in
// both runners (natively on Windows they go through exec.cmdLine's
// quoting): the program runs this test binary as a helper that prints its
// arguments quoted.
func TestExecArgs(t *testing.T) {
	if os.Getenv("HONK_ECHO_ARGS") == "1" {
		return // the helper's work is done by TestMain
	}
	args := []string{"", "a b", `a"b`, `a\b`, `a\\"b`, `end\`, `end space\ `, "tab\there", `"quoted"`, `\\server\share`,
		`a\\\\`, `\"`, "%PATH%", "Ã¼ æ—¥æœ¬", "-x=1"}
	self, err := os.Executable()
	if err != nil {
		t.Fatal(err)
	}
	var src, want strings.Builder
	src.WriteString("module main\n\nimport \"exec\"\nimport \"fmt\"\nimport \"os\"\n\nfunc main() error {\n")
	src.WriteString("    let mut c = exec.Command(" + honkLit(self))
	for _, a := range args {
		src.WriteString(", " + honkLit(a))
		want.WriteString(strconv.Quote(a) + "\n")
	}
	src.WriteString(")\n    c.Env = os.Environ()\n    append(mut c.Env, \"HONK_ECHO_ARGS=1\")\n")
	src.WriteString("    let out, ?err = c.Output()\n    let s, ?err = string(out)\n    fmt.Print(s)\n    return nil\n}\n")
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(src.String()), 0o644)
	var out, eout bytes.Buffer
	if code := runDir("run", dir, RunOptions{}, &out, &eout); code != 0 || out.String() != want.String() {
		t.Errorf("interpreter: exit %d\n%s%s\nwant:\n%s", code, out.String(), eout.String(), want.String())
	}
	cc := testClang(t)
	nout, code := buildAndRun(t, dir, cc)
	if code != 0 || nout != want.String() {
		t.Errorf("native: exit %d\n%s\nwant:\n%s", code, nout, want.String())
	}
}

// TestMain lets the test binary serve as TestExecArgs' helper.
func TestMain(m *testing.M) {
	if os.Getenv("HONK_ECHO_ARGS") == "1" {
		for _, a := range os.Args[1:] {
			fmt.Println(strconv.Quote(a))
		}
		os.Exit(0)
	}
	os.Exit(m.Run())
}

// TestNativePanics builds each must-fail program that passes the checkers
// (so it fails at run time) and checks that it panics natively too.
func TestNativePanics(t *testing.T) {
	cc := testClang(t)
	files, _ := filepath.Glob("examples/errors/*.hk")
	for _, file := range files {
		t.Run(filepath.Base(file), func(t *testing.T) {
			src, _ := os.ReadFile(file)
			first, _, _ := strings.Cut(string(src), "\n")
			want := strings.TrimPrefix(first, "// expect: ")
			dir := t.TempDir()
			os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
			os.WriteFile(filepath.Join(dir, "main.hk"), src, 0o644)
			prog, errs := Load(dir, hostArch())
			if len(errs) == 0 {
				errs = CheckProgram(prog)
			}
			if len(errs) > 0 {
				t.Skip("a compile-time error")
			}
			if !supported(t, dir) {
				return
			}
			var interp, ieout bytes.Buffer
			if runDir("run", dir, RunOptions{}, &interp, &ieout) != 2 {
				t.Skip("not a runtime panic")
			}
			if strings.Contains(ieout.String(), "stack overflow") {
				// the interpreter limits the depth; native code uses the real
				// stack, and clang may turn tail recursion into a loop
				t.Skip("recursion depth is the interpreter's limit")
			}
			_, code, stderr := buildAndRunErr(t, dir, cc)
			if code != 2 || !strings.Contains(stderr, "panic: ") {
				t.Errorf("native: exit %d, stderr:\n%s\nwant a panic (%s)", code, stderr, want)
			}
		})
	}
}

// supported skips the test if the backend cannot compile dir yet.
func supported(t *testing.T, dir string) bool {
	prog, errs := Load(dir, hostArch())
	if len(errs) == 0 {
		errs = CheckProgram(prog)
	}
	if len(errs) > 0 {
		t.Skip("does not check")
		return false
	}
	if _, unsupported := Generate(prog, hostOS()); len(unsupported) > 0 {
		t.Skipf("not supported yet: %s", unsupported[0])
		return false
	}
	return true
}

func buildAndRun(t *testing.T, dir, cc string) (string, int) {
	out, code, _ := buildAndRunErr(t, dir, cc)
	return out, code
}

func buildAndRunErr(t *testing.T, dir, cc string) (string, int, string) {
	exe := filepath.Join(t.TempDir(), "prog")
	if hostOS() == "windows" {
		exe += ".exe"
	}
	var berr bytes.Buffer
	if code := buildDir(dir, BuildOptions{Output: exe, CC: cc}, &berr); code != 0 {
		t.Fatalf("honk build failed:\n%s", berr.String())
	}
	var out, eout bytes.Buffer
	ctx, cancel := context.WithTimeout(context.Background(), 30*time.Second)
	defer cancel()
	cmd := exec.CommandContext(ctx, exe)
	cmd.Stdout, cmd.Stderr = &out, &eout
	err := cmd.Run()
	if ctx.Err() != nil {
		t.Fatalf("%s did not finish in 30s", exe)
	}
	code := 0
	if ee, ok := err.(*exec.ExitError); ok {
		code = ee.ExitCode()
	} else if err != nil {
		t.Fatalf("running %s: %v", exe, err)
	}
	return out.String(), code, eout.String()
}
