# gdb pretty-printers for Honk programs built with honk build -g.
#
# honk embeds this script in Linux executables (the .debug_gdb_scripts
# section): gdb loads it when the executable's directory is in its
# auto-load safe path (add-auto-load-safe-path /dir, or
# set auto-load safe-path /). It can also be loaded by hand:
#     (gdb) source debug/honk-gdb.py
#
# Strings print as "text", slices as their elements, errors as their
# message (or <nil>), and enums as Variant(fields...), as Honk formats them.
# $at(xs, i) is element i of a slice.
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


def honk_lookup(val):
    t = val.type.strip_typedefs()
    if t.code != gdb.TYPE_CODE_STRUCT:
        return None
    name = t.name or ""
    fields = [f.name for f in t.fields()]
    if name == "string" and fields == ["data", "len", "cap"]:
        return StringPrinter(val)
    if name == "error" and fields == ["msg", "kinds"]:
        return ErrorPrinter(val)
    if name.startswith("[]") and fields == ["data", "len", "cap"]:
        return SlicePrinter(val)
    if fields == ["tag", "payload"]:
        return EnumPrinter(val)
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

objfile = gdb.current_objfile()
if objfile is not None:
    objfile.pretty_printers.append(honk_lookup)
else:
    gdb.pretty_printers.append(honk_lookup)
