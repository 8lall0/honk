package main

import (
	"bytes"
	"errors"
	"io"
	"os"
	"os/exec"
	"runtime"
	"syscall"
)

// The natives of std/exec and os.Environ in the interpreter, over Go's
// os/exec. The streams given as files are the interpreter's (stdout is the
// runner's output writer, so a test captures a child's output too).

func init() {
	natives["std/os.environ"] = func(in *Interp, a []*Value, pos Pos) []Value {
		return one(stringsSlice(os.Environ()))
	}
	natives["std/exec.windows"] = func(in *Interp, a []*Value, pos Pos) []Value {
		return one(runtime.GOOS == "windows")
	}
	natives["std/exec.is_executable"] = func(in *Interp, a []*Value, pos Pos) []Value {
		fi, err := os.Stat(argStr(a, 0))
		ok := err == nil && fi.Mode().IsRegular() && (runtime.GOOS == "windows" || fi.Mode()&0o111 != 0)
		return one(ok)
	}
	natives["std/exec.run"] = func(in *Interp, a []*Value, pos Pos) []Value {
		cmd := &exec.Cmd{Path: argStr(a, 0), Args: sliceStrings((*a[2]).(*SliceVal)), Dir: argStr(a, 3)}
		if !(*a[5]).(bool) {
			cmd.Env = sliceStrings((*a[4]).(*SliceVal))
		}
		fds := (*a[6]).(*SliceVal).Elems
		fd := func(i int) int { return int(fds[i].(IntVal).V) }
		var out, errOut bytes.Buffer
		switch n := fd(0); {
		case n == -1:
			cmd.Stdin = bytes.NewReader(sliceBytes((*a[7]).(*SliceVal)))
		case n >= 0:
			cmd.Stdin = in.rt.files.reader(n, in.rt)
		}
		writer := func(n int, capture *bytes.Buffer) io.Writer {
			switch {
			case n == -1:
				return capture
			case n == -3:
				return &out
			case n >= 0:
				if w := in.rt.files.writer(n, in.rt); w != nil {
					return lockedWriter{in.rt, w}
				}
			}
			return nil
		}
		cmd.Stdout = writer(fd(1), &out)
		cmd.Stderr = writer(fd(2), &errOut)
		err := cmd.Run()
		status := 0
		var ee *exec.ExitError
		switch {
		case err == nil:
		case errors.As(err, &ee):
			status = ee.ExitCode()
			if ws, ok := ee.Sys().(syscall.WaitStatus); ok && ws.Signaled() {
				status = -int(ws.Signal())
			}
		default:
			return []Value{intv(-1), bytesSlice(nil), bytesSlice(nil), in.errVal(err)}
		}
		return []Value{intv(status), bytesSlice(out.Bytes()), bytesSlice(errOut.Bytes()), nilError}
	}
}

// lockedWriter writes to the runner's output under its lock, like the
// program's own writes.
type lockedWriter struct {
	rt *Runtime
	w  io.Writer
}

func (l lockedWriter) Write(b []byte) (int, error) {
	l.rt.outMu.Lock()
	defer l.rt.outMu.Unlock()
	return l.w.Write(b)
}

func stringsSlice(ss []string) *SliceVal {
	sv := &SliceVal{Elems: make([]Value, len(ss))}
	for i, s := range ss {
		sv.Elems[i] = s
	}
	return sv
}

func sliceStrings(sv *SliceVal) []string {
	ss := make([]string, len(sv.Elems))
	for i, e := range sv.Elems {
		ss[i] = e.(string)
	}
	return ss
}
