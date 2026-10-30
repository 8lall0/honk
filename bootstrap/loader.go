package main

import (
	"bufio"
	"embed"
	"fmt"
	"io/fs"
	"os"
	"path/filepath"
	"sort"
	"strings"
)

// Module is one directory of .hk files sharing a module name.
type Module struct {
	Name  string // declared name: "main" or the directory's last segment
	Path  string // import path relative to the root ("" for the main module)
	Dir   string
	Files []*File
	// Trusted modules may use asm: those listed in the root's trusted file
	// (by path relative to the root) and the standard library.
	Trusted bool

	// filled by the checker
	scope   map[string]*Symbol
	imports map[*File]map[string]*Symbol // per-file import aliases
}

// Program is a loaded set of modules, dependencies first.
type Program struct {
	Root    string
	Name    string // from honk.mod
	Arch    string // target architecture: amd64 or arm64
	Main    *Module
	Modules []*Module
	Info    *Info
}

const (
	modFile     = "honk.mod"
	trustedFile = "trusted"
)

// archs are the targets a file can be restricted to with a name suffix:
// shape_amd64.hk is part of its module only when building for amd64.
var archs = map[string]bool{"amd64": true, "arm64": true}

// Load finds honk.mod above dir, loads dir as the main module and every
// module it imports (transitively), keeping only the files for arch.
func Load(dir, arch string) (*Program, []*CompileError) {
	abs, err := filepath.Abs(dir)
	if err != nil {
		return nil, []*CompileError{{Msg: err.Error()}}
	}
	if st, err := os.Stat(abs); err != nil || !st.IsDir() {
		return nil, []*CompileError{{Msg: fmt.Sprintf("%s is not a directory (honk run takes a module directory, like go run .)", dir)}}
	}
	root, name, cerr := findRoot(abs)
	if cerr != nil {
		return nil, []*CompileError{cerr}
	}
	if !archs[arch] {
		return nil, []*CompileError{{Msg: fmt.Sprintf("unsupported target architecture %q (amd64 or arm64)", arch)}}
	}
	trusted, cerr := readTrusted(root)
	if cerr != nil {
		return nil, []*CompileError{cerr}
	}
	l := &loader{root: root, arch: arch, trusted: trusted, byPath: map[string]*Module{}, state: map[string]int{}}
	main := l.load("", abs, Pos{File: relSlash(root, abs)})
	if len(l.errs) > 0 {
		return nil, l.errs
	}
	if main.Name != "main" {
		l.errorf(main.Files[0].ModulePos, "the module you run must be 'module main' (found module %s)", main.Name)
		return nil, l.errs
	}
	return &Program{Root: root, Name: name, Arch: arch, Main: main, Modules: l.order}, nil
}

func rel(root, p string) string {
	r, err := filepath.Rel(root, p)
	if err != nil {
		return p
	}
	return r
}

// relSlash is p relative to root with '/' separators ("." for root itself).
func relSlash(root, p string) string { return filepath.ToSlash(rel(root, p)) }

func findRoot(dir string) (root, name string, cerr *CompileError) {
	for d := dir; ; d = filepath.Dir(d) {
		path := filepath.Join(d, modFile)
		if f, err := os.Open(path); err == nil {
			defer f.Close()
			sc := bufio.NewScanner(f)
			line := 0
			for sc.Scan() {
				line++
				text := strings.TrimSpace(sc.Text())
				if text == "" || strings.HasPrefix(text, "//") {
					continue
				}
				fields := strings.Fields(text)
				if len(fields) == 2 && fields[0] == "module" {
					return d, fields[1], nil
				}
				return "", "", &CompileError{Pos: Pos{File: path, Line: line, Col: 1}, Msg: "expected 'module <name>'"}
			}
			return "", "", &CompileError{Pos: Pos{File: path, Line: 1, Col: 1}, Msg: "honk.mod must contain 'module <name>'"}
		}
		if filepath.Dir(d) == d {
			return "", "", &CompileError{Msg: fmt.Sprintf("no %s found in %s or any parent directory", modFile, dir)}
		}
	}
}

// readTrusted reads the root's trusted file: one module path per line,
// relative to the root ("." for a module in the root directory itself).
// A missing file trusts nothing.
func readTrusted(root string) (map[string]bool, *CompileError) {
	trusted := map[string]bool{}
	src, err := os.ReadFile(filepath.Join(root, trustedFile))
	if os.IsNotExist(err) {
		return trusted, nil
	}
	if err != nil {
		return nil, &CompileError{Msg: err.Error()}
	}
	for i, line := range strings.Split(string(src), "\n") {
		text := strings.TrimSpace(line)
		if text == "" || strings.HasPrefix(text, "//") {
			continue
		}
		if strings.ContainsAny(text, " \t\\") || strings.HasPrefix(text, "/") || strings.Contains(text, "..") {
			return nil, &CompileError{Pos: Pos{File: trustedFile, Line: i + 1, Col: 1},
				Msg: fmt.Sprintf("invalid module path %q: one path per line, relative to the root, like cpu or util/text", text)}
		}
		trusted[strings.TrimSuffix(text, "/")] = true
	}
	return trusted, nil
}

// archOf returns the target a file name is restricted to, or "".
func archOf(name string) string {
	stem := strings.TrimSuffix(name, ".hk")
	if i := strings.LastIndexByte(stem, '_'); i > 0 && archs[stem[i+1:]] {
		return stem[i+1:]
	}
	return ""
}

type loader struct {
	root    string
	arch    string
	trusted map[string]bool
	byPath  map[string]*Module
	state   map[string]int // 1 loading, 2 done
	stack   []string
	order   []*Module
	errs    []*CompileError
}

func (l *loader) errorf(pos Pos, format string, a ...any) {
	l.errs = append(l.errs, &CompileError{Pos: pos, Msg: fmt.Sprintf(format, a...)})
}

func (l *loader) load(importPath, dir string, from Pos) *Module {
	if m, ok := l.byPath[importPath]; ok {
		if l.state[importPath] == 1 {
			cycle := append(append([]string(nil), l.stack...), displayPath(importPath))
			l.errorf(from, "import cycle: %s", strings.Join(cycle, " -> "))
		}
		return m
	}
	m := &Module{Path: importPath, Dir: dir}
	trustPath := importPath
	if trustPath == "" {
		trustPath = relSlash(l.root, dir)
	}
	m.Trusted = l.trusted[trustPath] || strings.HasPrefix(trustPath, "std/")
	l.byPath[importPath] = m
	l.state[importPath] = 1
	l.stack = append(l.stack, displayPath(importPath))
	defer func() {
		l.stack = l.stack[:len(l.stack)-1]
		l.state[importPath] = 2
	}()

	// the standard library is built into the binary; everything else is on disk
	std := isStd(importPath)
	readDir, readFile := os.ReadDir, os.ReadFile
	display := func(p string) string { return relSlash(l.root, p) }
	if std {
		dir = importPath
		readDir = func(d string) ([]fs.DirEntry, error) { return fs.ReadDir(stdFS, d) }
		readFile = func(p string) ([]byte, error) { return fs.ReadFile(stdFS, filepath.ToSlash(p)) }
		display = filepath.ToSlash
	}
	entries, err := readDir(dir)
	if err != nil {
		switch {
		case std:
			l.errorf(from, "no standard library module %s", importPath)
		case os.IsNotExist(err):
			l.errorf(from, "cannot read module %s: no such directory %s", displayPath(importPath), relSlash(l.root, dir))
		default:
			l.errorf(from, "cannot read module %s: %v", displayPath(importPath), err)
		}
		return m
	}
	var names []string
	for _, e := range entries {
		if !e.IsDir() && strings.HasSuffix(e.Name(), ".hk") {
			if a := archOf(e.Name()); a == "" || a == l.arch {
				names = append(names, e.Name())
			}
		}
	}
	sort.Strings(names)
	if len(names) == 0 {
		l.errorf(from, "no .hk files for %s in %s", l.arch, display(dir))
		return m
	}
	for _, n := range names {
		path := filepath.Join(dir, n)
		src, err := readFile(path)
		if err != nil {
			l.errorf(from, "%v", err)
			continue
		}
		f, perr := Parse(display(path), string(src))
		if perr != nil {
			if ce, ok := perr.(*CompileError); ok {
				l.errs = append(l.errs, ce)
			} else {
				l.errorf(Pos{File: display(path)}, "%v", perr)
			}
			continue
		}
		m.Files = append(m.Files, f)
	}
	if len(m.Files) == 0 {
		return m
	}
	// every file in a directory must declare the same module
	m.Name = m.Files[0].Module
	for _, f := range m.Files[1:] {
		if f.Module != m.Name {
			l.errorf(f.ModulePos, "module %s conflicts with module %s in %s: all files in one directory must declare the same module",
				f.Module, m.Name, m.Files[0].Path)
		}
	}
	if importPath != "" {
		want := filepath.Base(dir)
		if m.Name != want {
			l.errorf(m.Files[0].ModulePos, "module %s must be named %s (the last segment of its directory)", m.Name, want)
		}
	}
	for _, f := range m.Files {
		for _, imp := range f.Imports {
			p := imp.Path
			if p == "" || strings.HasPrefix(p, "/") || strings.Contains(p, "..") || strings.Contains(p, "\\") {
				l.errorf(imp.Pos, "invalid import path %q: paths are relative to the honk.mod root, like \"geometry\" or \"util/text\"", p)
				continue
			}
			if isStd(p) {
				l.errorf(imp.Pos, "standard library modules are imported without std/: import %q", strings.TrimPrefix(p, "std/"))
				continue
			}
			// the standard library is imported like Go's: import "strings"
			if stdHas(p) {
				if !std && l.hasProjectModule(p) {
					l.errorf(imp.Pos, "import %q is ambiguous: the project has a %s directory and the standard library has a %s module; rename the directory", p, p, p)
					continue
				}
				imp.Path = "std/" + p // the checker resolves imports by this path
				l.load(imp.Path, imp.Path, imp.Pos)
				continue
			}
			if std {
				l.errorf(imp.Pos, "no standard library module %s", p)
				continue
			}
			l.load(p, filepath.Join(l.root, filepath.FromSlash(p)), imp.Pos)
		}
	}
	l.order = append(l.order, m)
	return m
}

// stdFS holds the standard library, built into the binary.
//
//go:embed std
var stdFS embed.FS

// isStd reports whether a module path (as stored in Module.Path) is in the
// standard library; such paths start with std/, which imports leave out.
func isStd(modPath string) bool { return strings.HasPrefix(modPath, "std/") }

// stdHas reports whether the standard library has a module at path.
func stdHas(path string) bool {
	st, err := fs.Stat(stdFS, "std/"+path)
	return err == nil && st.IsDir()
}

// hasProjectModule reports whether the project has a directory at path.
func (l *loader) hasProjectModule(path string) bool {
	st, err := os.Stat(filepath.Join(l.root, filepath.FromSlash(path)))
	return err == nil && st.IsDir()
}

func displayPath(p string) string {
	if p == "" {
		return "main"
	}
	return p
}
