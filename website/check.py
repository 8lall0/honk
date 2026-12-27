#!/usr/bin/env python3
"""website/check.py [site]: every link of the built site leads somewhere,
sections and the search included. Exit status 1 if one does not. Links to other sites are
not followed."""
import html, json, os, re, sys
from urllib.parse import unquote

site = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else os.path.join(os.path.dirname(os.path.abspath(__file__)), "site")
pages = {os.path.join(d, f): open(os.path.join(d, f), encoding="utf-8").read() for d, _, fs in os.walk(site) for f in fs if f.endswith(".html")}
ids = {p: set(map(html.unescape, re.findall(r'\bid="([^"]+)"', t))) for p, t in pages.items()}
bad = links = 0
found = {p: [html.unescape(h) for h in re.findall(r'(?:href|src)="([^"]*)"', t)] for p, t in pages.items()}
found[os.path.join(site, "search.json")] = [url for _, _, url in json.load(open(os.path.join(site, "search.json")))]
for p, hrefs in found.items():
    for href in hrefs:
        if re.match(r"(https?|data|mailto):", href):
            continue
        links += 1
        path, _, part = href.partition("#")
        to = os.path.normpath(os.path.join(os.path.dirname(p), unquote(path))) if path else p
        if os.path.isdir(to):
            to = os.path.join(to, "index.html")
        if not os.path.exists(to) or part and unquote(part) not in ids.get(to, ()):
            bad += 1
            print(f"{os.path.relpath(p, site)}: {href}")
print(f"{len(pages)} pages, {links} links, {bad} broken")
sys.exit(bad > 0)
