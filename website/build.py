#!/usr/bin/env python3
"""website/build.py [out]: the website, for GitHub Pages, in out (default
website/site): the presentation, the docs (from docs/*.md, honk help and
honk doc) and the playground, taken from playground/site: run
playground/build.sh first. Needs cmark-gfm. Links are relative: the site
works in any directory."""
import html, json, os, re, shutil, subprocess, sys

here = os.path.dirname(os.path.abspath(__file__))
root = os.path.dirname(here)
out = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else os.path.join(here, "site")
GITHUB = "https://github.com/8lall0/honk"
SPEC = "Language Core Spec v0.1.md"
search = []

def read(*p):
    return open(os.path.join(*p), encoding="utf-8").read()

def write(name, text):
    p = os.path.join(out, name)
    os.makedirs(os.path.dirname(p), exist_ok=True)
    open(p, "w", encoding="utf-8").write(text)

def honk(*args):
    return subprocess.run([os.path.join(root, "honk"), *args], cwd=root, capture_output=True, text=True, check=True).stdout

TOKENS = re.compile(r'(?P<c>//[^\n]*)|(?P<s>"(?:\\.|[^"\\\n])*"|`[^`]*`|\'(?:\\.|[^\'\\\n])+\')|(?P<n>\b\d[\w.]*)'
    r'|(?P<k>\b(?:module|import|func|struct|enum|interface|let|mut|if|else|for|break|continue|return|is|own|select|asm|in|match)\b)')

def color(code):
    parts, at = [], 0
    for m in TOKENS.finditer(code):
        parts += [html.escape(code[at:m.start()]), f'<span class="{m.lastgroup}">{html.escape(m.group())}</span>']
        at = m.end()
    return "".join(parts) + html.escape(code[at:])

def slug(text):
    return re.sub(r"[^\w]+", "-", text.lower()).strip("-") or "section"

BOARDS = [("README.md", "index.html", "Boards"), ("pico.md", "pico.html", "Raspberry Pi Pico"), ("weact_h743.md", "weact_h743.html", "WeAct MiniSTM32H743")]

def link(href, up="", folder="docs"):
    """a link of a guide in folder, in the site; up leads to the site's docs/"""
    if re.match(r"[a-z]+:|#", href) or href.endswith((".html", "/")):
        return href
    path, _, part = href.partition("#")
    name = os.path.normpath(os.path.join(folder, path.replace("%20", " ")))
    pages = {"docs/" + SPEC: "spec.html", "docs/card.md": "card.html", "docs/asm.md": "asm.html"} | {"docs/boards/" + f: "boards/" + p for f, p, _ in BOARDS}
    if name in pages:
        return up + pages[name] + ("#" + part if part else "")
    return f"{GITHUB}/blob/main/{name.replace(' ', '%20')}"

def markdown(text, page, where):
    """the HTML of text, its title and its sections [(level, id, name)]"""
    h = subprocess.run(["cmark-gfm", "-e", "table", "-e", "autolink", "-e", "strikethrough"], input=text, capture_output=True, text=True, check=True).stdout
    seen, sections = {}, []
    up, folder = ("../", "docs/boards") if page.startswith("docs/boards/") else ("", "docs")
    def heading(m):
        name = html.unescape(re.sub(r"<[^>]+>", "", m[2]))
        s = slug(name)
        seen[s] = seen.get(s, 0) + 1
        if seen[s] > 1:
            s += f"-{seen[s]}"
        if m[1] == "1":
            return m[0]
        sections.append((int(m[1]), s, name))
        search.append([name, where, f"{page}#{s}"])
        return f'<h{m[1]} id="{s}"><a href="#{s}">{m[2]}</a></h{m[1]}>'
    h = re.sub(r"<h([1-4])>(.*?)</h\1>", heading, h)
    h = re.sub(r'<pre><code class="language-(?:go|honk)">(.*?)</code></pre>', lambda m: f"<pre><code>{color(html.unescape(m[1]))}</code></pre>", h, flags=re.S)
    h = re.sub(r'href="([^"]*)"', lambda m: f'href="{html.escape(link(html.unescape(m[1]), up, folder))}"', h)
    h = h.replace("<table>", '<div class="wide"><table>').replace("</table>", "</table></div>")
    title = re.search(r"<h1>(.*?)</h1>", h)
    return h, html.unescape(re.sub(r"<[^>]+>", "", title[1])) if title else "", sections

def top(up, now):
    def a(href, name):
        return f'<a href="{up}{href}"{" aria-current=page" if name == now else ""}>{name}</a>'
    return (f'<a class="skip" href="#main">Skip to the text</a>\n<nav class="top" aria-label="Site"><a class="name" href="{up or "./"}">Honk</a>'
        + a("docs/", "Docs") + a("docs/std/", "Library") + a("docs/boards/", "Boards") + a("benchmarks/", "Benchmarks") + a("playground/", "Playground") + f'<a href="{GITHUB}">GitHub</a></nav>')

FOOT = f'<footer class="foot"><p>Honk {re.search(r"[0-9.]+", honk("version"))[0]}, MIT license. <a href="{GITHUB}">Source on GitHub</a></p></footer>'

PAGES = [("", "Getting started"), ("card.html", "Honk on one page"), ("spec.html", "The language"), ("asm.html", "Assembly and C"), ("std/", "Standard library"), ("commands.html", "Commands"), ("boards/", "Boards")]
MORE = [("docs/decisions.md", "Design decisions"), ("docs/implementation.md", "How it works inside"), ("docs/limits.md", "Known limits"), ("proof/README.md", "The proof")]

def page(name, title, body, sections=(), extra="", now=None):
    """a page of the docs; name is its path under docs/"""
    up = "../" * name.count("/")
    items = []
    for href, text in PAGES:
        here_now = href == (now if now is not None else name.replace("index.html", ""))
        sub = "".join(f'<li><a href="#{s}">{html.escape(t)}</a></li>' for lv, s, t in sections if lv == 2) if here_now else ""
        items.append(f'<li><a href="{(up + href) or "./"}"{" aria-current=page" if here_now else ""}>{text}</a>' + (f"<ul>{sub}</ul>" if sub else "") + (extra if here_now else "") + "</li>")
    more = "".join(f'<li><a href="{GITHUB}/blob/main/{p}">{t}</a></li>' for p, t in MORE)
    write("docs/" + name, f'''<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>{html.escape(title)} - Honk</title>
<link rel="icon" href="data:,">
<link rel="stylesheet" href="{up}../style.css">
</head>
<body>
{top(up + "../", {"std": "Library", "boards": "Boards"}.get(name.split("/")[0], "Docs"))}
<div class="docs">
<div class="side">
<input id="find" type="search" placeholder="Search the docs" aria-label="Search the docs" autocomplete="off">
<ul id="found" aria-live="polite"></ul>
<details open><summary>Contents</summary>
<nav aria-label="Docs"><ul>{"".join(items)}</ul><h2>On GitHub</h2><ul>{more}</ul></nav></details>
</div>
<main id="main"><article>
{body}
</article></main>
</div>
{FOOT}
<script>if (innerWidth < 896) document.querySelector(".side details").open = false</script>
<script type="module" src="{up}../search.js"></script>
</body>
</html>
''')

def words(text):
    """a doc comment: paragraphs, and lines set further in as code"""
    blocks = []
    for part in re.split(r"\n\s*\n", text.strip("\n")):
        lines = part.split("\n")
        if all(l.startswith(("    ", "\t")) for l in lines):
            blocks.append("<pre><code>" + color("\n".join(l[4:] for l in lines)) + "</code></pre>")
        else:
            blocks.append("<p>" + html.escape(part) + "</p>")
    return "".join(blocks)

def package(name, file, now):
    """the page of a module that comes with honk, from honk doc -all"""
    lines = honk("doc", "-all", name).rstrip("\n").split("\n")
    i = next(k for k, l in enumerate(lines) if re.match(r"(func|struct|enum|interface|let|type) ", l)) if any(re.match(r"(func|struct|enum|interface|let|type) ", l) for l in lines) else len(lines)
    intro = "\n".join(lines[1:i])
    body, names = [], set()
    def decl(block, inside=""):
        """block: the lines of a declaration, its comment and its methods"""
        k = 1
        if block[0].endswith("{") and "}" in block:
            while block[k] != "}":
                k += 1
            k += 1
        sig, rest = block[:k], [l[4:] if l.startswith("    ") else l for l in block[k:]]
        m = re.search(r"^(?:func (?:\([^)]*\) )?|struct |enum |interface |let |type )(\w+)", sig[0])
        short = m[1] if m else sig[0]
        full = f"{inside}.{short}" if inside else short
        if full not in names:
            names.add(full)
            search.append([full, name, f"docs/{file}#{full}"])
        at = next((j for j, l in enumerate(rest) if l.startswith("func (")), len(rest))
        h = f'<div class="decl" id="{html.escape(full)}"><pre><code>{color(chr(10).join(sig))}</code></pre>'
        if any(l.strip() for l in rest[:at]):
            h += words("\n".join(rest[:at]))
        starts = [j for j in range(at, len(rest)) if rest[j].startswith("func (")]
        for a, b in zip(starts, starts[1:] + [len(rest)]):
            h += decl(rest[a:b], short)
        return h + "</div>"
    starts = [j for j in range(i, len(lines)) if re.match(r"\w", lines[j])]
    for a, b in zip(starts, starts[1:] + [len(lines)]):
        body.append(decl([l for l in lines[a:b]]))
    page(file, name, f'<h1>{name}</h1><pre><code>{color(f"import {chr(34)}{name}{chr(34)}")}</code></pre>{words(intro)}{"".join(body)}', now=now)

shutil.rmtree(out, ignore_errors=True)
os.makedirs(out)
for f in ["style.css", "search.js"]:
    shutil.copy(os.path.join(here, f), out)
shutil.copytree(os.path.join(here, "font"), os.path.join(out, "font"))
write(".nojekyll", "")

home = read(here, "index.html").replace("<!--top-->", top("", "")).replace("<!--foot-->", FOOT)
write("index.html", re.sub(r"<!--code\n(.*?)\n-->", lambda m: f"<pre><code>{color(m[1])}</code></pre>", home, flags=re.S))

for src, name, where in [(read(here, "start.md"), "index.html", "Getting started"), (read(root, "docs/card.md"), "card.html", "One page"), (read(root, "docs/asm.md"), "asm.html", "Assembly and C"), (re.sub(r"\n[^\n]* · @\w+\n", "\n", read(root, "docs", SPEC), count=1), "spec.html", "Language")]:
    h, title, sections = markdown(src, "docs/" + name, where)
    page(name, title, h, sections)

cmds = [m[1] for m in re.finditer(r"^    (\w+)  ", honk("help"), re.M) if m[1] not in ("help", "version", "honk")]
body, sections = "<h1>Commands</h1><p>What <code>honk help</code> says of each command.</p>", []
for c in cmds:
    body += f'<h2 id="{c}"><a href="#{c}">honk {c}</a></h2><pre>{html.escape(honk("help", c).strip())}</pre>'
    sections.append((2, c, "honk " + c))
    search.append(["honk " + c, "Commands", f"docs/commands.html#{c}"])
page("commands.html", "Commands", body, sections)

std = [(l.split(None, 1) + [""])[:2] for l in honk("doc", "std").splitlines() if l.strip()]
rows = "".join(f'<dt><a href="{n}.html">{n}</a></dt><dd>{html.escape(re.split(r"(?<=[.:]) |; ", d)[0].rstrip(":"))}</dd>' for n, d in std)
page("std/index.html", "Standard library", f'<h1>Standard library</h1><p>Imported as in Go: <code>import "strings"</code>. The packages follow Go\'s, with the differences the language brings: no global state, and values with one owner.</p><dl class="list">{rows}</dl>')
for n, _ in std:
    search.append([n, "Package", f"docs/std/{n}.html"])
    package(n, f"std/{n}.html", "std/")

# the boards: a guide and the functions of each, apart from the library
for src, name, title in BOARDS:
    h, _, sections = markdown(read(root, "docs/boards", src), "docs/boards/" + name, title)
    if src != "README.md":
        api = name.replace(".html", "_functions.html")
        h += f'<h2 id="all"><a href="#all">Every function</a></h2><p><a href="{api}">What <code>honk doc board/{src[:-3]}</code> shows</a>.</p>'
        package("board/" + src[:-3], "boards/" + api, "boards/")
    page("boards/" + name, title, h, sections, now="boards/")
# (where the Pico's guide was until 0.6.1)
write("docs/pico.html", '<!DOCTYPE html>\n<html lang="en"><meta charset="utf-8"><title>Raspberry Pi Pico - Honk</title><meta http-equiv="refresh" content="0; url=boards/pico.html"><a href="boards/pico.html">Raspberry Pi Pico</a></html>\n')

# ---------- the benchmarks, from bench.json (scripts/benchpage.py) ----------

LANGS = [("honk", "Honk"), ("rust", "Rust"), ("go", "Go")]
SRC = f"{GITHUB}/blob/main/bench"
# title, directory of the programs, what to know, rows: (name in bench.json, task, languages, note)
BENCH = [
    ("Sorting, maps and text", "runtime", "Rust's standard map hashes keys in a slower, more careful way (SipHash), against an attacker who picks keys that collide. Honk's map guards against that with a secret number chosen at each start and a lighter hash, as Rust's <code>foldhash</code> crate does: that is the bar with a fast hash, and the fairer one to compare with.", [
        ("sort5M", "Sort 5 million numbers", "", ""),
        ("map1M", "Map: add 1 million numbers, look up 2 million", "", ""),
        ("strings1M", "Join a million numbers into a text, then split it", "", "Go's parts share the text's memory; Honk and Rust copy each one."),
        ("splitref1M", "The same, without copying the parts", "", ""),
        ("wordcount1M", "Count a million words", "", ""),
        ("trees", "Build and free millions of small tree nodes", "", "Go frees memory with a garbage collector, on several threads at once."),
    ]),
    ("Goroutines", "runtime", "Honk and Go only: Rust's standard library has system threads, a heavier thing that would not compare.", [
        ("poolpingpong", "Pass a value to another goroutine and back", "honk go", ""),
        ("goroutines100k", "Start 100,000 goroutines and wait for them", "honk go", "This one varies most from run to run."),
    ]),
    ("Regular expressions", "regex", "On 20,000 log lines. Rust with the <code>regex</code> crate, Go with its standard library.", [
        ("rx_match_lines", "Test each line for a date", "", ""),
        ("rx_findall", "Find every email address", "", ""),
        ("rx_submatch", "Take two fields out of each line", "", ""),
        ("rx_scan_miss", "Look for three words that are not there", "", ""),
        ("rx_replaceall", "Replace every email address", "", ""),
        ("rx_fold_findall", "Find three words in any case", "", ""),
        ("rx_unicode_findall", "Find every Greek word", "", ""),
    ]),
    ("JSON", "json", "100,000 records, 19 MB. Rust with <code>serde_json</code>, Go with its standard library.", [
        ("marshal100k", "Write JSON", "", ""),
        ("unmarshal100k", "Read JSON", "", "The records are read into an empty list. Into a value that already holds something, Honk first checks the whole text, as Go does, and takes about 30% longer."),
    ]),
    ("Compression", "flate", "Deflate, the method inside gzip and zip, on JSON. Rust with the <code>flate2</code> crate and its default engine; it has faster ones to choose. Stronger settings give smaller files, and the three do not give the same size.", [
        ("deflate1", "Compress, fastest setting", "", ""),
        ("deflate6", "Compress, usual setting", "", ""),
        ("deflate9", "Compress, strongest setting", "", ""),
        ("deflate6size", "Size at the usual setting", "", ""),
        ("inflate", "Decompress", "", ""),
    ]),
    ("WebAssembly", "wasm", "The same programs run in Node, against Rust. Both use 32-bit memory and may use vector instructions.", [
        ("wasm_sort", "Sort a million numbers", "honk rust", ""),
        ("wasm_map", "Map: 2 million updates", "honk rust", "The fast hash here is a simpler one, with no guard against keys that collide."),
        ("wasm_text", "Build a text and count its words", "honk rust", "Rust with its standard, slower hash."),
        ("wasm_trees", "Build and free tree nodes", "honk rust", ""),
        ("wasm_fib", "Many small function calls", "honk rust", "Honk stops at an overflow, and WebAssembly has no quick way to notice one. Rust with its overflow checks on takes about as long as Honk."),
        ("wasm_matmul", "Multiply two matrices", "honk rust", ""),
        ("wasm_mandel", "Draw a fractal", "honk rust", ""),
        ("wasm_size", "Size of the program", "honk rust", ""),
    ]),
]

def amount(v, unit):
    if unit == "us":
        v, unit = v / 1000, "ms"
    if unit == "ms" and v >= 1000:
        v, unit = v / 1000, "s"
    digits = 0 if v >= 100 else 1 if v >= 10 else 2
    return f"{v:,.{digits}f} {unit}"

def benchmarks():
    data = json.load(open(os.path.join(here, "bench.json"), encoding="utf-8"))
    rows, body, ahead, total = data["rows"], [], [], 0
    for title, where, about, tasks in BENCH:
        items = []
        for name, task, langs, note in tasks:
            r = rows[name]
            bars = [(k, label, r[k]) for k, label in LANGS if not langs or k in langs.split()]
            if name + "_fast" in rows:
                bars.insert(2, ("rust", "Rust, fast hash", rows[name + "_fast"]["rust"]))
            most = max(v for _, _, v in bars)
            h = "".join(f'<tr><th scope="row">{label}</th><td><span class="bar bar-{k}" style="width:{100 * v / most:.1f}%"></span></td><td>{amount(v, r["unit"])}</td></tr>' for k, label, v in bars)
            items.append(f'<div class="task"><table><caption>{task}</caption><tbody>{h}</tbody></table>' + (f"<p>{note}</p>" if note else "") + "</div>")
            if "rust" in dict((k, v) for k, _, v in bars) and r["unit"] != "KB":
                rust = min(v for k, _, v in bars if k == "rust")
                total += 1
                ahead.append((rust / r["honk"], task, title))
        body.append(f'<section><h2 id="{slug(title)}">{title}</h2><p>{about} <a href="{SRC}/{where}">The programs</a>.</p><div class="tasks">{"".join(items)}</div></section>')
        search.append([title, "Benchmarks", f"benchmarks/#{slug(title)}"])
    faster = sum(x > 1.05 for x, _, _ in ahead)
    slower = sorted(x for x in ahead if x[0] < 0.95)
    even = total - faster - len(slower)
    v = data["versions"]
    behind = "".join(f'<li>{t}{" on WebAssembly" if g == "WebAssembly" else ""}: {100 / x - 100:.0f}% longer</li>' for x, t, g in slower)
    day = f'{int(data["date"][8:])} {["January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"][int(data["date"][5:7]) - 1]} {data["date"][:4]}'
    write("benchmarks/index.html", f'''<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="utf-8">
<meta name="viewport" content="width=device-width, initial-scale=1">
<title>Benchmarks - Honk</title>
<meta name="description" content="Honk measured against Rust and Go: the same programs, on the same machine, losses included.">
<link rel="icon" href="data:,">
<link rel="stylesheet" href="../style.css">
</head>
<body>
{top("../", "Benchmarks")}
<main id="main" class="bench">
<h1>Honk against Rust and Go</h1>
<p class="lead">Of {total} timed tasks that Honk and Rust both do, Honk is faster in {faster}, slower in {len(slower)}, and within 5% in {even}.</p>
<p>Where Honk is slower:</p>
<ul>{behind or "<li>nowhere</li>"}</ul>
<p><strong>All of this was measured on one machine, the author's laptop, so your mileage may vary.</strong> On another processor or system the times will differ, and so may the order. <a href="#how">How it was measured</a> has the details.</p>
<p>In every chart, shorter is better. Where two versions of Rust are shown, the count uses the faster one.</p>
<p class="key" aria-hidden="true">{"".join(f'<span><i class="bar bar-{k}"></i>{label}</span>' for k, label in LANGS)}</p>
{"".join(body)}
<section>
<h2 id="how">How this was measured</h2>
<ul>
<li>On {day}, on one laptop ({html.escape(data["cpu"])}, Linux).</li>
<li>Honk {v["honk"]} with clang {v["clang"]}, Rust {v["rust"]}, Go {v["go"]}, Node {v["node"]}, each with its usual settings for a finished program (Honk's default build, <code>cargo --release</code>, <code>go build</code>).</li>
<li>Each program ran {data["runs"]} times, in turn with the others. The bars show the best time.</li>
<li>Honk stops a program when a number overflows, and it did so here. Rust's release builds and Go do not check.</li>
<li>These are small programs written by the author of Honk and an AI assistant, and Honk was tuned on them. Rust and Go were not. A program of your own may behave differently.</li>
<li>To run them yourself: <code>scripts/benchpage.py</code> in <a href="{GITHUB}">the repository</a>. If one of the Rust or Go programs could fairly be faster, please <a href="{GITHUB}/issues">say so</a>.</li>
</ul>
</section>
</main>
{FOOT}
</body>
</html>
''')

benchmarks()

write("search.json", json.dumps(search, separators=(",", ":")))

site = os.path.join(root, "playground", "site")
if not os.path.exists(os.path.join(site, "honkcc.wasm")):
    sys.exit(f"{out}: done but for the playground: run playground/build.sh, then this again")
shutil.copytree(site, os.path.join(out, "playground"))
print(f"{out}: {sum(len(f) for _, _, f in os.walk(out))} files, {len(search)} names in the search")
