"""Varredura somente leitura de endereços de posição conhecidos."""
import os, struct, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg
PROFILE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
           / "RFCoopMg" / "perfil-ab")
mg.AUTO = PROFILE / "automation"
mg._next[0] = 40000

def rd(n, addr, size=12):
    r = mg.cmd("read_memory", address=addr, size=size,
               path="memory/%s.bin" % n, timeout=20)
    if r != "processed":
        return None
    return (mg.AUTO/"memory"/(n+".bin")).read_bytes()

enderecos = [
    ("9F14", 0x804B9F14), ("9F94", 0x804B9F94), ("7FDC", 0x807B7FDC),
    ("863D8", 0x804863D8), ("863F4", 0x804863F4), ("866E4", 0x804866E4),
    ("B7E4", 0x8046B7E4), ("80408200", 0x80408200), ("805711CC", 0x805711CC),
]
for i,(n,a) in enumerate(enderecos):
    d = rd("scan%d"%i, a)
    if d:
        vals = struct.unpack(">fff", d[:12]) if len(d)>=12 else None
        u = struct.unpack(">I", d[:4])[0]
        print("%-10s 0x%08X  %s  u32=%d  floats=%s" %
              (n, a, d.hex(" ")[:40], u,
               tuple(round(v,2) for v in vals) if vals else ""), flush=True)
    else:
        print("%-10s 0x%08X  FALHA" % (n,a), flush=True)
