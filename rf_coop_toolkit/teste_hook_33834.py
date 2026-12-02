"""Teste do hook de 0x80233834 (store da matriz de desenho) no Dolphin:
1. injeta o binario (92 B) em 0x80408D00, branch em 0x80233834
2. mailbox 0x80408280: dx/dy/dz/valid
3. leitura da matriz de desenho do Raguna (entidade 0x92A05990 +0x0C/1C/2C
   re-derivada de pool7+0x70 a cada sessao) com dx=0 e dx=100
4. restauracao completa no fim.
"""
import os
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402

CAVE = 0x80408D00
HOOK = 0x80233834
MB = 0x80408280
BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_33834.bin"


def branch_to(src, dst):
    d = (dst - src) & 0x03FFFFFF
    return struct.pack(">I", 0x48000000 | d)


def fl(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def set_mail(dx, valid):
    dme.write_bytes(MB, struct.pack(">IfffI", 1, dx, 0.0, 0.0, valid))


def localizar_entidade():
    """Re-deriva a entidade de desenho: pool[7]+0x70 = container,
    container+0x38 = base filhos, base+72*stride = entidade."""
    p7 = u32(0x804863F4)
    if not p7:
        return None
    cont = u32(p7 + 0x70)
    if not cont:
        return None
    base = u32(cont + 0x38)
    stride = u32(cont + 0x3C)
    ent = base + 72 * stride
    return p7, cont, ent


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    orig = dme.read_bytes(HOOK, 4)
    print("instrucao em 0x80233834:", orig.hex())
    if orig.hex() != "f1a50008":
        print("AVISO: inesperado (hook anterior?)")
        return 1
    dme.write_bytes(CAVE, BIN.read_bytes())
    dme.write_bytes(HOOK, branch_to(HOOK, CAVE))
    print("hook aplicado")

    loc = localizar_entidade()
    if not loc:
        print("entidade nao localizada (cena sem container)")
        dme.write_bytes(HOOK, orig)
        return 1
    p7, cont, ent = loc
    print("p7=0x%08X cont=0x%08X ent=0x%08X" % (p7, cont, ent))
    cb = u32(ent + 0x5C)
    print("callback ent+0x5C = 0x%08X" % cb)
    print("baseline matriz ent:", ["%.2f" % fl(ent + o) for o in (0x0C, 0x1C, 0x2C)])

    # dx=100
    set_mail(100.0, 1)
    time.sleep(2.0)
    print("dx=100 matriz ent:", ["%.2f" % fl(ent + o) for o in (0x0C, 0x1C, 0x2C)])
    time.sleep(0.5)

    # volta
    set_mail(0, 0)
    time.sleep(1.0)
    print("valid=0:", ["%.2f" % fl(ent + o) for o in (0x0C, 0x1C, 0x2C)])

    dme.write_bytes(HOOK, orig)
    dme.write_bytes(MB, b"\x00" * 0x20)
    print("hook removido")
    return 0


if __name__ == "__main__":
    sys.exit(main())
