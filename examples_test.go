package main

import (
	"bytes"
	"flag"
	"fmt"
	"io"
	"os"
	"path/filepath"
	"sort"
	"strings"
	"testing"
	"time"
)

var update = flag.Bool("update", false, "rewrite examples/*/expected.out")

// TestExamples runs every examples/<name>/ module directory and compares
// stdout, stderr and the exit code with examples/<name>/expected.out.
func TestExamples(t *testing.T) {
	dirs, _ := filepath.Glob("examples/*/honk.mod")
	if len(dirs) == 0 {
		t.Fatal("no examples found")
	}
	for _, mod := range dirs {
		dir := filepath.Dir(mod)
		t.Run(filepath.Base(dir), func(t *testing.T) {
			got := runForTest(dir)
			golden := filepath.Join(dir, "expected.out")
			if *update {
				if err := os.WriteFile(golden, []byte(got), 0o644); err != nil {
					t.Fatal(err)
				}
				return
			}
			want, err := os.ReadFile(golden)
			if err != nil {
				t.Fatalf("missing golden file (run go test -update): %v", err)
			}
			if got != string(want) {
				t.Errorf("output mismatch\n--- got ---\n%s\n--- want ---\n%s", got, want)
			}
		})
	}
}

// TestRejections runs every program in examples/errors that must fail.
// A single file x.hk is run as the main module of a fresh project; a
// directory is run as a project (it has its own honk.mod). The first line
// of the file (or of the directory's main.hk) is "// expect: <text>".
func TestRejections(t *testing.T) {
	entries, err := os.ReadDir("examples/errors")
	if err != nil {
		t.Fatal(err)
	}
	for _, e := range entries {
		path := filepath.Join("examples/errors", e.Name())
		t.Run(e.Name(), func(t *testing.T) {
			dir, mainFile := path, filepath.Join(path, "main.hk")
			if !e.IsDir() {
				dir = t.TempDir()
				mainFile = path
				src, err := os.ReadFile(path)
				if err != nil {
					t.Fatal(err)
				}
				os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
				os.WriteFile(filepath.Join(dir, "main.hk"), src, 0o644)
			}
			src, err := os.ReadFile(mainFile)
			if err != nil {
				t.Fatal(err)
			}
			first, _, _ := strings.Cut(string(src), "\n")
			want, ok := strings.CutPrefix(first, "// expect: ")
			if !ok {
				t.Fatalf("first line of %s must be // expect: <text>", mainFile)
			}
			var out, eout bytes.Buffer
			code := runDir("run", dir, RunOptions{}, &out, &eout)
			if code == 0 {
				t.Fatalf("expected failure containing %q, but the program succeeded\nstdout:\n%s", want, out.String())
			}
			if !strings.Contains(eout.String(), want) {
				t.Errorf("stderr does not contain %q:\n%s", want, eout.String())
			}
		})
	}
}

// TestMaxRunWarning checks that the watchdog names a goroutine that runs
// without blocking for longer than RunOptions.MaxRun, and that the program
// still ends when main returns.
func TestMaxRunWarning(t *testing.T) {
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(`module main

func spin() {
    for {
    }
}

func main() {
    go spin()
    let ch = make(chan int)
    go wait(ch)
    let _, _ = recv(ch)
}

func wait(ch chan int) {
    let mut n = 0
    for n < 200000 {
        n = n + 1
    }
    send(ch, n)
}
`), 0o644)
	var out, eout bytes.Buffer
	code := runDir("run", dir, RunOptions{MaxRun: 20 * time.Millisecond}, &out, &eout)
	if code != 0 {
		t.Fatalf("exit %d\n%s", code, eout.String())
	}
	if want := "honk: goroutine 2 (spin) has been running for"; !strings.Contains(eout.String(), want) {
		t.Errorf("stderr does not contain %q:\n%s", want, eout.String())
	}
	if strings.Contains(eout.String(), "goroutine 1 (main)") {
		t.Errorf("main was blocked in recv and should not be reported:\n%s", eout.String())
	}
}

// TestStopDropsGoroutineValues checks that goroutines still running or
// blocked when main returns are stopped and drop what they own: variables,
// a value they were blocked sending, and channels whose last handle they
// held. They unwind in parallel, so the order of their drops is not fixed.
func TestStopDropsGoroutineValues(t *testing.T) {
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(`module main

import "fmt"

struct Res {
    name string
}

func (r mut Res) drop() {
    fmt.Println("drop", r.name)
}

func spinner(ready chan bool) {
    let r = Res{ name: "spinner's" }
    send(ready, true)
    for {
    }
}

func waiter(ready chan bool, never chan Res) {
    let r = Res{ name: "waiter's" }
    let box = make(chan Res, 2)
    send(box, Res{ name: "buffered" })
    send(ready, true)
    let got, _ = recv(never)
}

func sender(ready chan bool, never chan Res) {
    send(ready, true)
    send(never, Res{ name: "unsent" })
}

func selector(ready chan bool, never chan Res) {
    let r = Res{ name: "selector's" }
    send(ready, true)
    select {
        let got, _ = recv(never) {
        }
        send(never, Res{ name: "unsent in select" }) {
        }
    }
}

func main() {
    let ready = make(chan bool)
    let never = make(chan Res)
    let never2 = make(chan Res)
    let never3 = make(chan Res)
    go spinner(ready)
    go waiter(ready, never)
    go selector(ready, never2)
    go sender(ready, never3)
    for let mut i = 0; i < 4; i = i + 1 {
        let _, _ = recv(ready)
    }
    fmt.Println("main done")
}
`), 0o644)
	var out, eout bytes.Buffer
	if code := runDir("run", dir, RunOptions{}, &out, &eout); code != 0 {
		t.Fatalf("exit %d\n%s", code, eout.String())
	}
	lines := strings.Split(strings.TrimSpace(out.String()), "\n")
	if lines[0] != "main done" {
		t.Fatalf("main's output should come first:\n%s", out.String())
	}
	got := lines[1:]
	sort.Strings(got)
	want := []string{"drop buffered", "drop selector's", "drop spinner's", "drop unsent", "drop unsent in select", "drop waiter's"}
	if strings.Join(got, "\n") != strings.Join(want, "\n") {
		t.Errorf("drops after main:\n%s\nwant (in any order):\n%s", strings.Join(got, "\n"), strings.Join(want, "\n"))
	}
}

// TestArchFiles checks examples/asm for each target: only that target's
// add_<arch>.hk may be loaded (both define cpu.Add with registers that
// exist on one target only).
func TestArchFiles(t *testing.T) {
	for arch := range archs {
		var out, eout bytes.Buffer
		if code := runDir("check", "examples/asm", RunOptions{Arch: arch}, &out, &eout); code != 0 {
			t.Errorf("check -arch %s: exit %d\n%s", arch, code, eout.String())
		}
	}
	var out, eout bytes.Buffer
	if code := runDir("check", "examples/asm", RunOptions{Arch: "riscv64"}, &out, &eout); code == 0 ||
		!strings.Contains(eout.String(), `unsupported target architecture "riscv64"`) {
		t.Errorf("check -arch riscv64: exit %d\n%s", code, eout.String())
	}
}

// TestStdinArgsExit feeds stdin to bufio.Scanner (lines and words), passes
// program arguments, and checks that os.Exit sets the status without
// flushing a bufio.Writer, as in Go.
func TestStdinArgsExit(t *testing.T) {
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(`module main

import "bufio"
import "fmt"
import "os"
import "strings"

func main() {
    let args = os.Args()
    fmt.Println(strings.Join(args, ","))
    let mut lines = bufio.NewScanner(os.Stdin())
    let mut n = 0
    for lines.Scan() {
        n = n + 1
        fmt.Printf("{}: {}\n", n, lines.Text())
        if n == 2 {
            break
        }
    }
    lines.Split(bufio.ScanWords)
    for lines.Scan() {
        fmt.Println("word", lines.Text())
    }
    let mut w = bufio.NewWriter(os.Stdout())
    let _, _ = w.WriteString("never flushed\n")
    os.Exit(3)
}
`), 0o644)
	var out, eout bytes.Buffer
	opts := RunOptions{Args: []string{"prog", "a", "b"}, Stdin: strings.NewReader("first\r\nsecond\n  third  fourth\nfifth")}
	code := runDir("run", dir, opts, &out, &eout)
	want := "prog,a,b\n1: first\n2: second\nword third\nword fourth\nword fifth\n"
	if code != 3 || out.String() != want {
		t.Errorf("exit %d, stdout:\n%s\nwant exit 3, stdout:\n%s\nstderr:\n%s", code, out.String(), want, eout.String())
	}
}

// TestExitWhileReadingStdin checks that a goroutine blocked reading stdin
// does not keep the program from ending when main returns.
func TestExitWhileReadingStdin(t *testing.T) {
	stdin, _ := io.Pipe() // never written: a read blocks forever
	dir := t.TempDir()
	os.WriteFile(filepath.Join(dir, "honk.mod"), []byte("module test\n"), 0o644)
	os.WriteFile(filepath.Join(dir, "main.hk"), []byte(`module main

import "bufio"
import "fmt"
import "os"
import "time"

func reader() {
    let mut sc = bufio.NewScanner(os.Stdin())
    for sc.Scan() {
    }
}

func main() {
    go reader()
    time.Sleep(50 * time.Millisecond)
    fmt.Println("main done")
}
`), 0o644)
	var out bytes.Buffer
	done := make(chan int, 1)
	go func() { done <- runDir("run", dir, RunOptions{Stdin: stdin}, &out, &out) }()
	select {
	case code := <-done:
		if code != 0 || out.String() != "main done\n" {
			t.Errorf("exit %d, output:\n%s", code, out.String())
		}
	case <-time.After(5 * time.Second):
		t.Fatal("the program did not end: a goroutine blocked on stdin kept it alive")
	}
}

func runForTest(dir string) string {
	var out, eout bytes.Buffer
	code := runDir("run", dir, RunOptions{}, &out, &eout)
	return fmt.Sprintf("%s--- stderr\n%s--- exit %d\n", out.String(), eout.String(), code)
}
