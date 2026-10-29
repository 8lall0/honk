package main

import (
	"errors"
	"io"
	"io/fs"
	"math"
	"os"
	"path"
	"runtime"
	"strconv"
	"strings"
	"sync"
	"time"
	"unicode"
)

// Native functions: standard-library functions declared without a body.
// The interpreter implements them here; a compiled backend will provide
// its own. Arguments arrive as the parameters' storage (a mut parameter can
// be written through); the results are returned in order.
type nativeFunc func(in *Interp, a []*Value, pos Pos) []Value

func nativeKey(modPath, name string) string { return modPath + "." + name }

var natives = map[string]nativeFunc{}

func init() {
	for name, f := range map[string]func(float64) float64{
		"Sqrt": math.Sqrt, "Exp": math.Exp, "Log": math.Log, "Log2": math.Log2, "Log10": math.Log10,
		"Sin": math.Sin, "Cos": math.Cos, "Tan": math.Tan, "Asin": math.Asin, "Acos": math.Acos, "Atan": math.Atan,
		"Floor": math.Floor, "Ceil": math.Ceil, "Round": math.Round, "Trunc": math.Trunc, "Abs": math.Abs,
	} {
		f := f
		natives[nativeKey("std/math", name)] = func(in *Interp, a []*Value, pos Pos) []Value {
			return one(FloatVal(f(argFloat(a, 0))))
		}
	}
	for name, f := range map[string]func(float64, float64) float64{
		"Pow": math.Pow, "Atan2": math.Atan2, "Mod": math.Mod, "Hypot": math.Hypot, "Max": math.Max, "Min": math.Min,
	} {
		f := f
		natives[nativeKey("std/math", name)] = func(in *Interp, a []*Value, pos Pos) []Value {
			return one(FloatVal(f(argFloat(a, 0), argFloat(a, 1))))
		}
	}
	for name, f := range map[string]func(rune) bool{
		"IsLetter": unicode.IsLetter, "IsDigit": unicode.IsDigit, "IsNumber": unicode.IsNumber,
		"IsSpace": unicode.IsSpace, "IsUpper": unicode.IsUpper, "IsLower": unicode.IsLower,
		"IsPunct": unicode.IsPunct, "IsControl": unicode.IsControl, "IsPrint": unicode.IsPrint,
	} {
		f := f
		natives[nativeKey("std/unicode", name)] = func(in *Interp, a []*Value, pos Pos) []Value {
			return one(f((*a[0]).(RuneVal).V))
		}
	}
	for name, f := range map[string]func(rune) rune{"ToUpper": unicode.ToUpper, "ToLower": unicode.ToLower, "ToTitle": unicode.ToTitle} {
		f := f
		natives[nativeKey("std/unicode", name)] = func(in *Interp, a []*Value, pos Pos) []Value {
			return one(RuneVal{V: f((*a[0]).(RuneVal).V)})
		}
	}
	for name, f := range map[string]func(string) string{
		"std/strings.ToUpper": strings.ToUpper, "std/strings.ToLower": strings.ToLower, "std/strconv.Quote": strconv.Quote,
		"std/path.Clean": path.Clean, "std/path.Base": path.Base, "std/path.Dir": path.Dir, "std/path.Ext": path.Ext,
	} {
		f := f
		natives[name] = func(in *Interp, a []*Value, pos Pos) []Value { return one(f(argStr(a, 0))) }
	}

	add := func(key string, f nativeFunc) { natives[key] = f }

	// math
	add("std/math.Inf", func(in *Interp, a []*Value, pos Pos) []Value { return one(FloatVal(math.Inf(int(argInt(a, 0))))) })
	add("std/math.NaN", func(in *Interp, a []*Value, pos Pos) []Value { return one(FloatVal(math.NaN())) })
	add("std/math.IsNaN", func(in *Interp, a []*Value, pos Pos) []Value { return one(math.IsNaN(argFloat(a, 0))) })
	add("std/math.IsInf", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(math.IsInf(argFloat(a, 0), int(argInt(a, 1))))
	})

	// thread pools and goroutines
	add("std/thread.new_pool", func(in *Interp, a []*Value, pos Pos) []Value {
		n := in.threadCount(argInt(a, 0), pos)
		rt := in.rt
		rt.poolsMu.Lock()
		defer rt.poolsMu.Unlock()
		rt.pools = append(rt.pools, newThreadPool(n))
		return one(intv(len(rt.pools) - 1))
	})
	add("std/thread.pool_size", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(intv(in.rt.pool(argInt(a, 0)).size()))
	})
	add("std/thread.pool_resize", func(in *Interp, a []*Value, pos Pos) []Value {
		in.rt.pool(argInt(a, 0)).resize(in.threadCount(argInt(a, 1), pos))
		return nil
	})
	add("std/routine.ID", func(in *Interp, a []*Value, pos Pos) []Value { return one(intv(in.g.id)) })
	add("std/routine.Name", func(in *Interp, a []*Value, pos Pos) []Value { return one(in.g.name) })
	add("std/routine.Count", func(in *Interp, a []*Value, pos Pos) []Value {
		s := in.rt.sched
		s.mu.Lock()
		defer s.mu.Unlock()
		return one(intv(len(s.gs)))
	})
	add("std/routine.Yield", func(in *Interp, a []*Value, pos Pos) []Value {
		runtime.Gosched() // the call itself gave the thread back to the pool
		return nil
	})
	add("std/routine.NumCPU", func(in *Interp, a []*Value, pos Pos) []Value { return one(intv(runtime.NumCPU())) })

	// fmt
	add("std/fmt.str_value", func(in *Interp, a []*Value, pos Pos) []Value { return one(formatOne(*a[0])) })
	add("std/fmt.error_from", func(in *Interp, a []*Value, pos Pos) []Value {
		// Errorf keeps the sentinels of the errors it formats, so errors.Is
		// still finds them
		var kinds []*ErrVal
		for _, v := range (*a[1]).(*SliceVal).Elems {
			if ev, ok := v.(*ErrVal); ok && !ev.IsNil {
				kinds = append(kinds, ev.Kinds...)
			}
		}
		return one(&ErrVal{Msg: argStr(a, 0), Kinds: kinds})
	})

	// errors
	add("std/errors.Is", func(in *Interp, a []*Value, pos Pos) []Value {
		return one((*a[0]).(*ErrVal).is((*a[1]).(*ErrVal)))
	})

	// strings and paths
	add("std/strings.EqualFold", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(strings.EqualFold(argStr(a, 0), argStr(a, 1)))
	})
	add("std/strings.Repeat", func(in *Interp, a []*Value, pos Pos) []Value {
		n := argInt(a, 1)
		if n < 0 {
			in.fail(pos, "strings: negative Repeat count")
		}
		if s := argStr(a, 0); len(s) > 0 && n > math.MaxInt32/int64(len(s)) {
			in.fail(pos, "strings: Repeat output length overflow")
		}
		return one(strings.Repeat(argStr(a, 0), int(n)))
	})
	add("std/path.IsAbs", func(in *Interp, a []*Value, pos Pos) []Value { return one(path.IsAbs(argStr(a, 0))) })

	// strconv: Go's own error messages, e.g. strconv.Atoi: parsing "x": invalid syntax
	add("std/strconv.ParseInt", func(in *Interp, a []*Value, pos Pos) []Value {
		n, err := strconv.ParseInt(argStr(a, 0), int(argInt(a, 1)), 64)
		return []Value{intv64(n), in.errVal(err)}
	})
	add("std/strconv.Atoi", func(in *Interp, a []*Value, pos Pos) []Value {
		n, err := strconv.Atoi(argStr(a, 0))
		return []Value{intv(n), in.errVal(err)}
	})
	add("std/strconv.ParseFloat", func(in *Interp, a []*Value, pos Pos) []Value {
		f, err := strconv.ParseFloat(argStr(a, 0), 64)
		return []Value{FloatVal(f), in.errVal(err)}
	})
	add("std/strconv.FormatFloat", func(in *Interp, a []*Value, pos Pos) []Value {
		f, verb, prec := argFloat(a, 0), (*a[1]).(RuneVal).V, int(argInt(a, 2))
		if !strings.ContainsRune("beEfgGxX", verb) {
			in.fail(pos, "strconv.FormatFloat: unknown format %q (use one of b e E f g G x X)", verb)
		}
		return one(strconv.FormatFloat(f, byte(verb), prec, 64))
	})
	add("std/strconv.Unquote", func(in *Interp, a []*Value, pos Pos) []Value {
		s, err := strconv.Unquote(argStr(a, 0))
		return []Value{s, in.errVal(err)}
	})

	// os
	add("std/os.args", func(in *Interp, a []*Value, pos Pos) []Value {
		sv := &SliceVal{}
		for _, s := range in.rt.opts.Args {
			sv.Elems = append(sv.Elems, s)
		}
		return one(sv)
	})
	add("std/os.lookup_env", func(in *Interp, a []*Value, pos Pos) []Value {
		v, ok := os.LookupEnv(argStr(a, 0))
		return []Value{v, ok}
	})
	add("std/os.exit", func(in *Interp, a []*Value, pos Pos) []Value {
		s := in.rt.sched
		s.noDrops.Store(true)
		s.report(&ExitStatus{Code: int(argInt(a, 0))})
		panic(errStopped)
	})
	add("std/os.open_fd", func(in *Interp, a []*Value, pos Pos) []Value {
		flags := []int{os.O_RDONLY, os.O_WRONLY | os.O_CREATE | os.O_TRUNC, os.O_WRONLY | os.O_CREATE | os.O_APPEND}[argInt(a, 1)]
		f, err := os.OpenFile(argStr(a, 0), flags, 0o644)
		if err != nil {
			return []Value{intv(-1), in.errVal(err)}
		}
		return []Value{intv(in.rt.files.add(f)), nilError}
	})
	add("std/os.read_fd", func(in *Interp, a []*Value, pos Pos) []Value {
		buf := (*a[1]).(*SliceVal)
		r := in.rt.files.reader(int(argInt(a, 0)), in.rt)
		if r == nil {
			return []Value{intv(0), &ErrVal{Msg: "read: file already closed"}}
		}
		tmp := make([]byte, len(buf.Elems))
		n, err := r.Read(tmp)
		for i := 0; i < n; i++ {
			buf.Elems[i] = IntVal{V: int64(tmp[i]), K: KU8}
		}
		if err == io.EOF && n > 0 {
			err = nil // the next Read reports io.EOF
		}
		return []Value{intv(n), in.errVal(err)}
	})
	add("std/os.write_fd", func(in *Interp, a []*Value, pos Pos) []Value {
		return in.writeFD(int(argInt(a, 0)), sliceBytes((*a[1]).(*SliceVal)))
	})
	add("std/os.write_str", func(in *Interp, a []*Value, pos Pos) []Value {
		return in.writeFD(int(argInt(a, 0)), []byte(argStr(a, 1)))
	})
	add("std/os.close_fd", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(in.errVal(in.rt.files.close(int(argInt(a, 0)))))
	})
	add("std/os.ReadFile", func(in *Interp, a []*Value, pos Pos) []Value {
		data, err := os.ReadFile(argStr(a, 0))
		return []Value{bytesSlice(data), in.errVal(err)}
	})
	add("std/os.WriteFile", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(in.errVal(os.WriteFile(argStr(a, 0), sliceBytes((*a[1]).(*SliceVal)), 0o644)))
	})
	add("std/os.Remove", func(in *Interp, a []*Value, pos Pos) []Value { return one(in.errVal(os.Remove(argStr(a, 0)))) })
	add("std/os.MkdirAll", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(in.errVal(os.MkdirAll(argStr(a, 0), 0o755)))
	})
	add("std/os.Getwd", func(in *Interp, a []*Value, pos Pos) []Value {
		d, err := os.Getwd()
		return []Value{d, in.errVal(err)}
	})

	// time: wall clock for dates, monotonic clock for durations
	add("std/time.wall_ns", func(in *Interp, a []*Value, pos Pos) []Value { return one(intv64(time.Now().UnixNano())) })
	add("std/time.mono_ns", func(in *Interp, a []*Value, pos Pos) []Value { return one(intv64(int64(time.Since(processStart)) + 1)) }) // never 0: Time.mono 0 means "none"
	add("std/time.sleep_ns", func(in *Interp, a []*Value, pos Pos) []Value {
		in.sleep(time.Duration(argInt(a, 0)))
		return nil
	})
	add("std/time.format_ns", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(time.Unix(0, argInt(a, 0)).Format(argStr(a, 1)))
	})
	add("std/time.DurationString", func(in *Interp, a []*Value, pos Pos) []Value {
		return one(time.Duration(argInt(a, 0)).String())
	})
}

var processStart = time.Now()

// ExitStatus is os.Exit: the program ends with Code, running no drops.
type ExitStatus struct{ Code int }

func (e *ExitStatus) Error() string { return "exit status " + strconv.Itoa(e.Code) }

func argInt(a []*Value, i int) int64     { return (*a[i]).(IntVal).V }
func argFloat(a []*Value, i int) float64 { return float64((*a[i]).(FloatVal)) }
func argStr(a []*Value, i int) string    { return (*a[i]).(string) }

func intv64(n int64) IntVal { return IntVal{V: n, K: KInt} }

func sliceBytes(sv *SliceVal) []byte {
	b := make([]byte, len(sv.Elems))
	for i, e := range sv.Elems {
		b[i] = byte(e.(IntVal).V)
	}
	return b
}

func bytesSlice(b []byte) *SliceVal {
	sv := &SliceVal{Elems: make([]Value, len(b))}
	for i, c := range b {
		sv.Elems[i] = IntVal{V: int64(c), K: KU8}
	}
	return sv
}

// errVal turns a Go error into a Honk error that carries the matching
// sentinel (os.ErrNotExist, io.EOF, strconv.ErrSyntax, ...), so errors.Is
// works on it. File errors get the same message on every OS:
// "open x.txt: no such file or directory".
func (in *Interp) errVal(err error) Value {
	if err == nil {
		return nilError
	}
	var kinds []*ErrVal
	add := func(path, name string) {
		if s := in.sentinel(path, name); s != nil {
			kinds = append(kinds, s)
		}
	}
	msg := err.Error()
	switch {
	case errors.Is(err, fs.ErrNotExist):
		add("std/os", "ErrNotExist")
	case errors.Is(err, fs.ErrExist):
		add("std/os", "ErrExist")
	case errors.Is(err, fs.ErrPermission):
		add("std/os", "ErrPermission")
	case errors.Is(err, fs.ErrClosed):
		add("std/os", "ErrClosed")
	case errors.Is(err, io.EOF):
		add("std/io", "EOF")
	case errors.Is(err, strconv.ErrSyntax):
		add("std/strconv", "ErrSyntax")
	case errors.Is(err, strconv.ErrRange):
		add("std/strconv", "ErrRange")
	}
	var pe *fs.PathError
	if errors.As(err, &pe) {
		reason := pe.Err.Error()
		switch {
		case errors.Is(err, fs.ErrNotExist):
			reason = "no such file or directory"
		case errors.Is(err, fs.ErrExist):
			reason = "file already exists"
		case errors.Is(err, fs.ErrPermission):
			reason = "permission denied"
		}
		msg = pe.Op + " " + pe.Path + ": " + reason
	}
	return &ErrVal{Msg: msg, Kinds: kinds}
}

// sentinel returns the error constant name of the standard library module
// path, or nil if the program does not load that module.
func (in *Interp) sentinel(path, name string) *ErrVal {
	k := in.rt.sentinels[path+"."+name]
	if k == nil {
		return nil
	}
	ev, _ := (*in.constRef(k)).(*ErrVal)
	return ev
}

// threadCount checks a pool size: at least 1, at most 4096.
func (in *Interp) threadCount(n int64, pos Pos) int {
	if n < 1 || n > 4096 {
		in.fail(pos, "thread: a pool needs between 1 and 4096 threads, not %d", n)
	}
	return int(n)
}

// sleep blocks for d, or until the program ends.
func (in *Interp) sleep(d time.Duration) {
	t := time.NewTimer(d)
	defer t.Stop()
	select {
	case <-t.C:
	case <-in.rt.sched.kill:
		if !in.stopping {
			panic(errStopped)
		}
	}
}

// fileTable maps the descriptors Honk sees to open files. 0, 1 and 2 are
// the run's stdin, stdout and stderr, which Close leaves open.
type fileTable struct {
	mu    sync.Mutex
	next  int
	files map[int]*os.File
}

func newFileTable() *fileTable { return &fileTable{next: 3, files: map[int]*os.File{}} }

func (t *fileTable) add(f *os.File) int {
	t.mu.Lock()
	defer t.mu.Unlock()
	fd := t.next
	t.next++
	t.files[fd] = f
	return fd
}

func (t *fileTable) get(fd int) *os.File {
	t.mu.Lock()
	defer t.mu.Unlock()
	return t.files[fd]
}

func (t *fileTable) reader(fd int, rt *Runtime) io.Reader {
	if fd == 0 {
		return rt.stdin
	}
	if f := t.get(fd); f != nil {
		return f
	}
	return nil
}

func (t *fileTable) writer(fd int, rt *Runtime) io.Writer {
	switch fd {
	case 1:
		return rt.out
	case 2:
		return rt.eout
	}
	if f := t.get(fd); f != nil {
		return f
	}
	return nil
}

func (t *fileTable) close(fd int) error {
	if fd <= 2 {
		return nil
	}
	t.mu.Lock()
	f := t.files[fd]
	delete(t.files, fd)
	t.mu.Unlock()
	if f == nil {
		return errors.New("close: file already closed")
	}
	return f.Close()
}

// closeAll closes what the program left open (after os.Exit, say).
func (t *fileTable) closeAll() {
	t.mu.Lock()
	defer t.mu.Unlock()
	for fd, f := range t.files {
		f.Close()
		delete(t.files, fd)
	}
}

func (in *Interp) writeFD(fd int, b []byte) []Value {
	w := in.rt.files.writer(fd, in.rt)
	if w == nil {
		return []Value{intv(0), &ErrVal{Msg: "write: file already closed"}}
	}
	in.rt.outMu.Lock()
	n, err := w.Write(b)
	in.rt.outMu.Unlock()
	return []Value{intv(n), in.errVal(err)}
}
