"""Teste do hook de FUN_80031520 no Dolphin:
1. injeta o binario em 0x80408C00 e o branch em 0x80031520
2. mailbox 0x80408260: dx/dy/dz/valid (translacao da RAIZ)
3. A/B por centroide: baseline (valid=0), dx=100, dx=200
"""
import os
import struct
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402

CAVE = 0x80408C00
HOOK = 0x80031520
MB = 0x80408260
BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_31520.bin"


def branch_to(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def fl(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def set_mail(dx, dy, dz, valid):
    dme.write_bytes(MB, struct.pack(">IfffI", 1, dx, dy, dz, valid))


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    orig_hook = dme.read_bytes(HOOK, 4)
    print("instrucao original em 0x80031520:", orig_hook.hex())
    if orig_hook.hex() != "9421fff0":
        print("AVISO: instrucao inesperada; hook nao aplicado")
        return 1
    dme.write_bytes(CAVE, BIN.read_bytes())
    dme.write_bytes(HOOK, branch_to(HOOK, CAVE))
    print("hook aplicado:", dme.read_bytes(HOOK, 4).hex())

    p7 = u32(0x804863F4)
    cont = u32(p7 + 0x70)
    print("pool7=0x%08X container=0x%08X" % (p7, cont))
    mat = [fl(cont + i * 4) for i in range(12)]
    print("matriz antes:", ["%.2f" % v for v in mat])

    # baseline
    set_mail(0, 0, 0, 0)
    time.sleep(2.0)
    print("valid=0: matriz:", ["%.2f" % fl(cont + i * 4) for i in (3, 7, 0xB)])

    # dx=100
    set_mail(100.0, 0, 0, 1)
    time.sleep(2.0)
    print("dx=100:  matriz X,Y,Z(col):", ["%.2f" % fl(cont + i * 4)
                                          for i in (3, 7, 0xB)])
    time.sleep(0.5)
    set_mail(0, 0, 0, 0)
    time.sleep(1.0)
    print("valid=0 de novo:", ["%.2f" % fl(cont + i * 4) for i in (3, 7, 0xB)])

    # restore
    dme.write_bytes(HOOK, orig_hook)
    dme.write_bytes(MB, b"\x00" * 0x20)
    print("hook removido; original restaurado")
    return 0


if __name__ == "__main__":
    sys.exit(main())
