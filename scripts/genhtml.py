# writes std/html/entities.hk from the WHATWG list (Python's html.entities.html5)
import html.entities as h
d=h.html5; names=sorted(d)
def q(s): return '"'+"".join('\\u{%x}'%ord(c) if ord(c)<33 or ord(c)>126 or c in '"\\' else c for c in s)+'"'
print("// The names of characters in HTML, from its standard's list, sorted; those that\n// need no \";\" are there twice. Written by scripts/genhtml.py.\nmodule html\n")
for n,v in (("names",names),("texts",[d[k] for k in names])):
    print(f"let {n} = [{len(names)}]string{{")
    line="   "
    for s in v:
        t=" "+q(s)+","
        if len(line)+len(t)>150: print(line); line="   "
        line+=t
    print(line); print("}\n")
