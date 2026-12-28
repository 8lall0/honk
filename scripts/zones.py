#!/usr/bin/env python3
"""zones.py ZONEINFO.ZIP: writes std/time/zones/data.hk, the IANA time zone
database (public domain) for programs where the system has none. The zip is
the one Go ships (lib/time/zoneinfo.zip), whose files hold no change twice."""
import base64, sys, zipfile, zlib

archive = zipfile.ZipFile(sys.argv[1])
names, blob, seen = [], b"", {}
for name in sorted(archive.namelist()):
    if name.endswith("/"):
        continue
    data = archive.read(name)
    if data not in seen:
        seen[data] = len(blob)
        blob += data
    names.append(f"{name} {seen[data]} {len(data)}\n")
index = "".join(names).encode() + b"\n"
packer = zlib.compressobj(9, zlib.DEFLATED, -15)
packed = packer.compress(index + blob) + packer.flush()
with open("std/time/zones/data.hk", "w") as out:
    out.write("module zones\n\n")
    out.write("// scripts/zones.py wrote this: the IANA time zone database %s, deflated,\n" % (sys.argv[2] if len(sys.argv) > 2 else ""))
    out.write("// in base64: a line \"name offset length\" a zone, an empty one, the files\n")
    out.write('let packed = "%s"\n' % base64.b64encode(packed).decode())
