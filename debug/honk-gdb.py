# gdb pretty-printers for Honk programs built with honk build -g.
#
# honk embeds this script in Linux executables (the .debug_gdb_scripts
# section): gdb loads it when the executable's directory is in its
# auto-load safe path (add-auto-load-safe-path /dir, or
# set auto-load safe-path /). It can also be loaded by hand:
#     (gdb) source debug/honk-gdb.py
# (honk debugscript gdb prints it).
#
# Strings print as "text", slices as their elements, maps as their
# entries, errors as their message (or <nil>), enums as Variant(fields...),
# and interfaces as (Type) value, the type being the one held.
# $at(xs, i) is element i of a slice, $get(m, k) the value of key k of a
# map (integer, bool, rune, string or payload-free enum keys: $get(m,
# "Green")), $dyn(v) the value an
# interface holds (p $dyn(shape).r).
import gdb

LIMIT = 200  # elements of a slice shown at most


def _read_string(data, n):
    if n <= 0:
        return ""
    raw = bytes(gdb.selected_inferior().read_memory(int(data), min(n, 1 << 16)))
    text = raw.decode("utf-8", "replace")
    if n > 1 << 16:
        text += "..."
    return text


def _quote(text):
    return '"' + text.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n") + '"'


class StringPrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        return _quote(_read_string(self.val["data"], int(self.val["len"])))


class RunePrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        r = int(self.val)
        if 0 <= r < 0x110000 and not 0xD800 <= r < 0xE000:
            return "'%s'" % chr(r).replace("\\", "\\\\").replace("'", "\\'").replace("\n", "\\n")
        return "%d" % r


class IntPrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        return "%d" % int(self.val)


class ErrorPrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        msg = self.val["msg"]
        if int(msg["data"]) == 0:
            return "<nil>"
        return _read_string(msg["data"], int(msg["len"]))


class SlicePrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        return "%s of length %d" % (self.val.type.name, int(self.val["len"]))

    def children(self):
        data = self.val["data"]
        for i in range(min(int(self.val["len"]), LIMIT)):
            yield "[%d]" % i, (data + i).dereference()

    def display_hint(self):
        return "array"


class EnumPrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        variant = str(self.val["tag"])
        payload = self.val["payload"]
        names = [f.name for f in payload.type.fields()]
        if variant not in names:
            return variant
        fields = payload[variant]
        parts = [fields[f.name].format_string() for f in fields.type.fields()]
        return "%s(%s)" % (variant, ", ".join(parts))


def _entries(m, limit):
    # a map is { hdr }, hdr a pointer to { entries, slots, nslots, dead }
    # (null: empty): its length and its first limit entries, without the
    # deleted ones (a bit each, after the slots)
    p = m["hdr"]
    if int(p) == 0:
        return 0, []
    hdr = p.dereference()
    n, dead = int(hdr["entries"]["len"]), int(hdr["dead"])
    data = hdr["entries"]["data"]
    bits = b""
    if dead > 0:
        at = int(hdr["slots"]) + 8 * int(hdr["nslots"])
        bits = bytes(gdb.selected_inferior().read_memory(at, (n + 7) // 8))
    es = []
    for i in range(n):
        if len(es) >= limit:
            break
        if dead == 0 or not bits[i // 8] >> (i % 8) & 1:
            es.append((data + i).dereference())
    return n - dead, es


class MapPrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        n, _ = _entries(self.val, 0)
        return "%s of length %d" % (self.val.type.strip_typedefs().name, n)

    def children(self):
        for i, e in enumerate(_entries(self.val, LIMIT)[1]):
            yield "[%d]" % (2 * i), e["key"]
            yield "[%d]" % (2 * i + 1), e["value"]

    def display_hint(self):
        return "map"


def _c_string(p):
    out = b""
    addr = int(p)
    while len(out) < 256:
        chunk = bytes(gdb.selected_inferior().read_memory(addr + len(out), 16))
        if b"\0" in chunk:
            return (out + chunk[: chunk.index(b"\0")]).decode()
        out += chunk
    return out.decode()


def _held(v):
    # (type name, value) of what interface v holds; (None, None) for nil.
    # The descriptor names the type (honk build -g).
    desc = v["desc"]
    if int(desc) == 0:
        return None, None
    # "honk_type_N name": the typedef, then the type as Honk writes it
    tdef, _, name = _c_string(desc.dereference()["type"]).partition(" ")
    t = gdb.lookup_type(tdef).strip_typedefs()
    if int(v["data"]) == 0:
        return name, None
    return name, v["data"].cast(t.pointer()).dereference()


class IfacePrinter:
    def __init__(self, val):
        self.val = val

    def to_string(self):
        try:
            name, held = _held(self.val)
        except gdb.error:
            return "<optimized out>"  # in part
        if name is None:
            return "<nil>"
        if held is None:
            return "(%s)" % name
        return "(%s) %s" % (name, held.format_string())


def _is_iface(t):
    if [f.name for f in t.fields()] != ["data", "desc"]:
        return False
    d = t.fields()[1].type.strip_typedefs()
    return d.code == gdb.TYPE_CODE_PTR and d.target().strip_typedefs().name == "honk.desc"


def honk_lookup(val):
    t = val.type.strip_typedefs()
    if t.code in (gdb.TYPE_CODE_INT, gdb.TYPE_CODE_CHAR):
        # gdb shows 8-bit integers as C chars, runes as numbers; basic
        # types are typedefs named as in Honk (of int8_t, char32_t...)
        name = val.type.unqualified().name
        if name == "rune":
            return RunePrinter(val)
        if name in ("u8", "i8"):
            return IntPrinter(val)
        return None
    if t.code != gdb.TYPE_CODE_STRUCT:
        return None
    name = t.name or ""
    fields = [f.name for f in t.fields()]
    if name == "string" and fields == ["data", "len", "cap"]:
        return StringPrinter(val)
    if name.startswith("map[") and fields == ["hdr"]:
        return MapPrinter(val)
    if name == "error" and fields == ["msg", "kinds"]:
        return ErrorPrinter(val)
    if name.startswith("[]") and fields == ["data", "len", "cap"]:
        return SlicePrinter(val)
    if fields == ["tag", "payload"]:
        return EnumPrinter(val)
    if _is_iface(t):
        return IfacePrinter(val)
    return None


# $at(xs, i): element i of a slice, bounds-checked as Honk does (gdb has
# no operator[] for C structs; xs.data[i] works too, unchecked).
class HonkAt(gdb.Function):
    def __init__(self):
        super(HonkAt, self).__init__("at")

    def invoke(self, xs, index):
        n = int(xs["len"])
        i = int(index)
        if i < 0 or i >= n:
            raise gdb.GdbError("index out of range: %d with length %d" % (i, n))
        return (xs["data"] + i).dereference()


HonkAt()


# $get(m, k): the value of key k in map m (integer, bool, rune, string
# or payload-free enum keys, by name or index; a missing key is an error).
class HonkGet(gdb.Function):
    def __init__(self):
        super(HonkGet, self).__init__("get")

    def invoke(self, m, key):
        for e in _entries(m, float("inf"))[1]:
            k = e["key"]
            kt = k.type.strip_typedefs()
            if kt.code == gdb.TYPE_CODE_STRUCT and kt.name == "string":
                if _read_string(k["data"], int(k["len"])) == key.string():
                    return e["value"]
            elif kt.code in (gdb.TYPE_CODE_INT, gdb.TYPE_CODE_BOOL, gdb.TYPE_CODE_CHAR):
                if int(k) == int(key):
                    return e["value"]
            elif kt.code == gdb.TYPE_CODE_STRUCT and [f.name for f in kt.fields()] == ["tag", "payload"] and not kt["payload"].type.fields():
                # an enum without payloads: by variant name or index
                tag = k["tag"]
                if (key.type.strip_typedefs().code == gdb.TYPE_CODE_ARRAY and str(tag) == key.string()) or (
                    key.type.strip_typedefs().code == gdb.TYPE_CODE_INT and int(tag) == int(key)
                ):
                    return e["value"]
            else:
                raise gdb.GdbError("$get: keys of type %s are not supported" % kt)
        raise gdb.GdbError("$get: no such key")


HonkGet()


# $dyn(v): the value interface v holds, with its own type.
class HonkDyn(gdb.Function):
    def __init__(self):
        super(HonkDyn, self).__init__("dyn")

    def invoke(self, v):
        name, held = _held(v)
        if name is None:
            raise gdb.GdbError("$dyn: the interface is nil")
        if held is None:
            raise gdb.GdbError("$dyn: a %s holds no data" % name)
        return held


HonkDyn()

objfile = gdb.current_objfile()
if objfile is not None:
    objfile.pretty_printers.append(honk_lookup)
else:
    gdb.pretty_printers.append(honk_lookup)
