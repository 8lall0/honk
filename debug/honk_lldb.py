# lldb formatters for Honk programs built with honk build -g.
#
# Load it by hand (lldb does not read scripts from executables):
#     (lldb) command script import debug/honk_lldb.py
# or once for all in ~/.lldbinit. honk debugscript lldb prints it:
#     honk debugscript lldb > honk_lldb.py
#
# Strings print as "text", errors as their message (or <nil>), slices and
# maps with their elements as children (xs[2]; a map's named [key]),
# enums as Variant(fields...) with the fields as _0, _1..., and interfaces
# as (Type) value, the held value's members as their children (v.x).
import lldb

LIMIT = 200  # elements of a slice or map shown at most


def _fields(t):
    return [t.GetFieldAtIndex(i).GetName() for i in range(t.GetNumberOfFields())]


def _struct(t):
    t = t.GetCanonicalType()
    return t if t.GetTypeClass() in (lldb.eTypeClassStruct, lldb.eTypeClassClass) else None


def _read(valobj, addr, n):
    if n <= 0 or addr == 0:
        return b""
    err = lldb.SBError()
    data = valobj.GetProcess().ReadMemory(addr, min(n, 1 << 16), err)
    return data if err.Success() else b""


def _string(v):
    v = v.GetNonSyntheticValue()
    return _read(v, v.GetChildMemberWithName("data").GetValueAsUnsigned(), v.GetChildMemberWithName("len").GetValueAsSigned()).decode("utf-8", "replace")


def _quote(text):
    return '"' + text.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n") + '"'


def _text(v):
    # a value as one line: its summary, else its value, else its children
    s = v.GetSummary()
    if s:
        return s
    s = v.GetValue()
    if s is not None:
        return s
    parts = []
    for i in range(v.GetNumChildren()):
        c = v.GetChildAtIndex(i)
        parts.append("%s = %s" % (c.GetName(), _text(c)))
    return "{%s}" % ", ".join(parts)


# recognizers: which types each formatter serves


def is_string(t, d):
    s = _struct(t)
    return s is not None and s.GetName() == "string" and _fields(s) == ["data", "len", "cap"]


def is_error(t, d):
    s = _struct(t)
    return s is not None and s.GetName() == "error" and _fields(s) == ["msg", "kinds"]


def is_slice(t, d):
    s = _struct(t)
    return s is not None and (s.GetName() or "").startswith("[]") and _fields(s) == ["data", "len", "cap"]


def is_enum(t, d):
    s = _struct(t)
    return s is not None and _fields(s) == ["tag", "payload"]


def is_map(t, d):
    s = _struct(t)
    return s is not None and (s.GetName() or "").startswith("map[") and _fields(s) == ["hdr"]


def is_iface(t, d):
    s = _struct(t)
    if s is None or _fields(s) != ["data", "desc"]:
        return False
    desc = s.GetFieldAtIndex(1).GetType().GetCanonicalType()
    return desc.IsPointerType() and desc.GetPointeeType().GetCanonicalType().GetName() == "honk.desc"


# basic types are typedefs named as in Honk (of int8_t, char32_t...)


def is_rune(t, d):
    return t.GetName() == "rune"


def is_small_int(t, d):
    return t.GetName() in ("u8", "i8")


# summaries


def string_summary(valobj, d):
    return _quote(_string(valobj))


def error_summary(valobj, d):
    msg = valobj.GetNonSyntheticValue().GetChildMemberWithName("msg")
    if msg.GetChildMemberWithName("data").GetValueAsUnsigned() == 0:
        return "<nil>"
    return _string(msg)


def slice_summary(valobj, d):
    v = valobj.GetNonSyntheticValue()
    return "%s of length %d" % (v.GetType().GetCanonicalType().GetName(), v.GetChildMemberWithName("len").GetValueAsSigned())


def map_summary(valobj, d):
    v = valobj.GetNonSyntheticValue()
    return "%s of length %d" % (v.GetType().GetCanonicalType().GetName(), len(MapProvider(v, d).entries()))


def _variant(v):
    # the variant's name and payload struct (None if it has no fields)
    v = v.GetNonSyntheticValue()
    tag = v.GetChildMemberWithName("tag").GetValue()
    payload = v.GetChildMemberWithName("payload")
    fields = payload.GetChildMemberWithName(tag) if tag in _fields(payload.GetType()) else None
    return tag, fields


def enum_summary(valobj, d):
    tag, fields = _variant(valobj)
    if fields is None:
        return tag
    return "%s(%s)" % (tag, ", ".join(_text(fields.GetChildAtIndex(i)) for i in range(fields.GetNumChildren())))


def _held(valobj):
    # (type name, value) of what an interface holds; (None, None) for nil.
    # The descriptor names the type: a typedef honk_type_N (honk build -g).
    v = valobj.GetNonSyntheticValue()
    desc = v.GetChildMemberWithName("desc")
    if desc.GetValue() is None:
        return "<optimized out>", None
    if desc.GetValueAsUnsigned() == 0:
        return None, None
    p = desc.Dereference().GetChildMemberWithName("type").GetValueAsUnsigned()
    raw = _read(v, p, 256)
    text = (raw[: raw.index(b"\0")] if b"\0" in raw else raw).decode()
    # "honk_type_N name": the typedef, then the type as Honk writes it
    tdef, _, name = text.partition(" ")
    t = v.GetTarget().FindFirstType(tdef).GetCanonicalType()
    data = v.GetChildMemberWithName("data").GetValueAsUnsigned()
    if not t.IsValid() or data == 0:
        return name, None
    return name, v.CreateValueFromAddress("value", data, t)


def iface_summary(valobj, d):
    # the held value's children follow (IfaceProvider), if it has some
    name, held = _held(valobj)
    if name is None:
        return "<nil>"
    if name == "<optimized out>":
        return name
    if held is None:
        return "(%s)" % name
    if held.GetNumChildren() > 0 and not held.GetSummary():
        return "(%s)" % name
    return "(%s) %s" % (name, _text(held))


def rune_summary(valobj, d):
    r = valobj.GetValueAsSigned()
    if 0 <= r < 0x110000 and not 0xD800 <= r < 0xE000:
        return "'%s'" % chr(r).replace("\\", "\\\\").replace("'", "\\'").replace("\n", "\\n")
    return str(r)


def int_summary(valobj, d):
    if valobj.GetType().GetName() == "i8":
        return str(valobj.GetValueAsSigned())
    return str(valobj.GetValueAsUnsigned())


# synthetic children


class NoChildren:
    # strings and errors: the summary says it all
    def __init__(self, valobj, d):
        pass

    def num_children(self):
        return 0

    def get_child_index(self, name):
        return -1

    def get_child_at_index(self, i):
        return None

    def update(self):
        return False

    def has_children(self):
        return False


class SliceProvider:
    def __init__(self, valobj, d):
        self.valobj = valobj
        self.update()

    def update(self):
        self.data = self.valobj.GetChildMemberWithName("data")
        self.n = max(0, min(self.valobj.GetChildMemberWithName("len").GetValueAsSigned(), LIMIT))
        self.elem = self.data.GetType().GetPointeeType()
        return False

    def num_children(self):
        return self.n

    def has_children(self):
        return self.n > 0

    def get_child_index(self, name):
        try:
            return int(name.lstrip("[").rstrip("]"))
        except ValueError:
            return -1

    def get_child_at_index(self, i):
        if i < 0 or i >= self.n:
            return None
        addr = self.data.GetValueAsUnsigned() + i * self.elem.GetByteSize()
        return self.valobj.CreateValueFromAddress("[%d]" % i, addr, self.elem)


class MapProvider:
    # children named by their keys: ["ann"] = 31
    def __init__(self, valobj, d):
        self.valobj = valobj
        self.update()

    def entries(self):
        # { hdr }, hdr a pointer to { entries, slots, nslots, dead } (null:
        # empty); a deleted entry has its bit set, after the slots
        p = self.valobj.GetNonSyntheticValue().GetChildMemberWithName("hdr")
        if p.GetValueAsUnsigned() == 0:
            return []
        h = p.Dereference()
        hdr = h.GetChildMemberWithName("entries")
        data = hdr.GetChildMemberWithName("data")
        et = data.GetType().GetPointeeType()
        n = max(0, hdr.GetChildMemberWithName("len").GetValueAsSigned())
        dead = h.GetChildMemberWithName("dead").GetValueAsSigned()
        bits = b""
        if dead > 0:
            at = h.GetChildMemberWithName("slots").GetValueAsUnsigned() + 8 * h.GetChildMemberWithName("nslots").GetValueAsSigned()
            bits = self.valobj.GetProcess().ReadMemory(at, (n + 7) // 8, lldb.SBError()) or b""
        es = []
        for i in range(n):
            if len(es) >= LIMIT:
                break
            if i // 8 < len(bits) and bits[i // 8] >> (i % 8) & 1:
                continue
            es.append(self.valobj.CreateValueFromAddress("entry", data.GetValueAsUnsigned() + i * et.GetByteSize(), et))
        return es

    def update(self):
        self.kids = []
        for e in self.entries():
            key = e.GetChildMemberWithName("key")
            val = e.GetChildMemberWithName("value")
            self.kids.append(val.CreateValueFromAddress("[%s]" % _text(key), val.GetLoadAddress(), val.GetType()))
        return False

    def num_children(self):
        return len(self.kids)

    def has_children(self):
        return len(self.kids) > 0

    def get_child_index(self, name):
        for i, k in enumerate(self.kids):
            if k.GetName() == name:
                return i
        return -1

    def get_child_at_index(self, i):
        return self.kids[i] if 0 <= i < len(self.kids) else None


class EnumProvider:
    # the variant's fields, _0, _1...
    def __init__(self, valobj, d):
        self.valobj = valobj
        self.update()

    def update(self):
        _, self.fields = _variant(self.valobj)
        return False

    def num_children(self):
        return 0 if self.fields is None else self.fields.GetNumChildren()

    def has_children(self):
        return self.num_children() > 0

    def get_child_index(self, name):
        return -1 if self.fields is None else self.fields.GetIndexOfChildWithName(name)

    def get_child_at_index(self, i):
        return None if self.fields is None else self.fields.GetChildAtIndex(i)


class IfaceProvider:
    # the held value's children (a struct's fields, a slice's elements)
    def __init__(self, valobj, d):
        self.valobj = valobj
        self.update()

    def update(self):
        _, self.held = _held(self.valobj)
        return False

    def num_children(self):
        return 0 if self.held is None else self.held.GetNumChildren()

    def has_children(self):
        return self.num_children() > 0

    def get_child_index(self, name):
        return -1 if self.held is None else self.held.GetIndexOfChildWithName(name)

    def get_child_at_index(self, i):
        return None if self.held is None else self.held.GetChildAtIndex(i)


def __lldb_init_module(debugger, d):
    m = __name__
    # -e: children on lines of their own; -v: the summary only
    for recognizer, summary, synth, flags in [
        ("is_string", "string_summary", "NoChildren", ""),
        ("is_error", "error_summary", "NoChildren", ""),
        ("is_slice", "slice_summary", "SliceProvider", "-e"),
        ("is_map", "map_summary", "MapProvider", "-e"),
        ("is_enum", "enum_summary", "EnumProvider", ""),
        ("is_iface", "iface_summary", "IfaceProvider", "-e"),
        ("is_rune", "rune_summary", None, "-v"),
        ("is_small_int", "int_summary", None, "-v"),
    ]:
        debugger.HandleCommand("type summary add -w honk %s -F %s.%s --recognizer-function %s.%s" % (flags, m, summary, m, recognizer))
        if synth:
            debugger.HandleCommand("type synthetic add -w honk -l %s.%s --recognizer-function %s.%s" % (m, synth, m, recognizer))
    debugger.HandleCommand("type category enable honk")
