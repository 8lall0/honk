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

def link(href):
    """a link of docs/*.md, in the site"""
    if re.match(r"[a-z]+:|#", href) or href.endswith((".html", "/")):
        return href
    name = os.path.normpath(os.path.join("docs", href.replace("%20", " ")))
    pages = {"docs/" + SPEC: "spec.html", "docs/card.md": "card.html"}
    return pages.get(name) or f"{GITHUB}/blob/main/{name.replace(' ', '%20')}"

def markdown(text, page, where):
    """the HTML of text, its title and its sections [(level, id, name)]"""
    h = subprocess.run(["cmark-gfm", "-e", "table", "-e", "autolink", "-e", "strikethrough"], input=text, capture_output=True, text=True, check=True).stdout
    seen, sections = {}, []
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
    h = re.sub(r'href="([^"]*)"', lambda m: f'href="{html.escape(link(html.unescape(m[1])))}"', h)
    h = h.replace("<table>", '<div class="wide"><table>').replace("</table>", "</table></div>")
    title = re.search(r"<h1>(.*?)</h1>", h)
    return h, html.unescape(re.sub(r"<[^>]+>", "", title[1])) if title else "", sections

def top(up, now):
    def a(href, name):
        return f'<a href="{up}{href}"{" aria-current=page" if name == now else ""}>{name}</a>'
    return (f'<a class="skip" href="#main">Skip to the text</a>\n<nav class="top" aria-label="Site"><a class="name" href="{up or "./"}">Honk</a>'
        + a("docs/", "Docs") + a("docs/std/", "Library") + a("playground/", "Playground") + f'<a href="{GITHUB}">GitHub</a></nav>')

FOOT = f'<footer class="foot"><p>Honk {re.search(r"[0-9.]+", honk("version"))[0]}, MIT license. <a href="{GITHUB}">Source on GitHub</a></p></footer>'

PAGES = [("", "Getting started"), ("card.html", "Honk on one page"), ("spec.html", "The language"), ("std/", "Standard library"), ("commands.html", "Commands")]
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
{top(up + "../", "Library" if name.startswith("std/") else "Docs")}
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

def package(name):
    """the page of a std package, from honk doc -all"""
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
            search.append([full, name, f"docs/std/{name}.html#{full}"])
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
    up = "../" * name.count("/")
    page(f"std/{name}.html", name, f'<h1>{name}</h1><pre><code>{color(f"import {chr(34)}{name}{chr(34)}")}</code></pre>{words(intro)}{"".join(body)}', now="std/")

shutil.rmtree(out, ignore_errors=True)
os.makedirs(out)
for f in ["style.css", "search.js"]:
    shutil.copy(os.path.join(here, f), out)
shutil.copytree(os.path.join(here, "font"), os.path.join(out, "font"))
write(".nojekyll", "")

home = read(here, "index.html").replace("<!--top-->", top("", "")).replace("<!--foot-->", FOOT)
write("index.html", re.sub(r"<!--code\n(.*?)\n-->", lambda m: f"<pre><code>{color(m[1])}</code></pre>", home, flags=re.S))

for src, name, where in [(read(here, "start.md"), "index.html", "Getting started"), (read(root, "docs/card.md"), "card.html", "One page"), (re.sub(r"\n[^\n]* · @\w+\n", "\n", read(root, "docs", SPEC), count=1), "spec.html", "Language")]:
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
    package(n)
write("search.json", json.dumps(search, separators=(",", ":")))

site = os.path.join(root, "playground", "site")
if not os.path.exists(os.path.join(site, "honkcc.wasm")):
    sys.exit(f"{out}: done but for the playground: run playground/build.sh, then this again")
shutil.copytree(site, os.path.join(out, "playground"))
print(f"{out}: {sum(len(f) for _, _, f in os.walk(out))} files, {len(search)} names in the search")
