"""Diagnostico (somente leitura): estado atual do pool7 e raiz."""
import os, struct, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg

PROFILE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
           / "RFCoopMg" / "perfil-ab")
mg.AUTO = PROFILE / "automation"
mg._next[0] = 30000

def rd(nome, addr, n):
    r = mg.cmd("read_memory", address=addr, size=n,
               path="memory/%s.bin" % nome, timeout=30)
    if r != "processed":
        print("%s @ %08X: %s" % (nome, addr, r), flush=True)
        return None
    return (mg.AUTO/"memory"/(nome+".bin")).read_bytes()

def u32(nome, addr):
    d = rd(nome, addr, 4)
    return struct.unpack(">I", d)[0] if d else None

print("state:", mg.status("state"), "frame:", u32("f", 0x80570FF4))
for slot in (0, 1, 7, 8):
    v = u32("p%d" % slot, 0x804863D8 + slot*4)
    print("pool[%d] = %s" % (slot, hex(v) if v else None), flush=True)
p7 = u32("p7b", 0x804863D8 + 7*4)
if p7 and 0x80000000 <= p7 < 0x93000000:
    cont = u32("cb", p7 + 0x70)
    print("pool7+0x70 =", hex(cont) if cont else None, flush=True)
    if cont and 0x80000000 <= cont < 0x93000000:
        base = u32("bb", cont + 0x38)
        stride = u32("sb", cont + 0x3C)
        print("container+0x38 =", hex(base) if base else None,
              "+0x3C =", hex(stride) if stride else None, flush=True)
        if base and 0x80000000 <= base < 0x93000000:
            ent = base + 72*(stride or 0xC8)
            print("entidade =", hex(ent), flush=True)
            d = rd("mb", ent, 48)
            if d:
                m = struct.unpack(">12f", d)
                print("matriz: X=%.2f Y=%.2f Z=%.2f" % (m[3],m[7],m[11]), flush=True)

# estado do ator
d = rd("pos", 0x804B9F14, 12)
if d:
    print("pos 9F14:", struct.unpack(">fff", d), flush=True)
