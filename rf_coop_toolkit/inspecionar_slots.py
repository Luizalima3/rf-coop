"""Inspeciona a tabela de slots (DAT_8049b035/036, passo 0x38) e o pool.

Somente leitura. Uso: py inspecionar_slots.py
"""
import os
import struct

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

TAB = 0x8049B030  # base: campos em +5 e +6 por entrada de 0x38
POOL = 0x804863D8
STAT = 0x804866FC  # DAT_804866fc, passo 0x34


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    dme.hook()
    if not dme.is_hooked():
        print("nao conectado")
        return 1
    print("slot | w05 w06 (tabela) | estado(0x34) | pool ptr | vtable | +0x70")
    for i in range(33):
        t05 = dme.read_bytes(TAB + 5 + i * 0x38, 1)[0]
        t06 = dme.read_bytes(TAB + 6 + i * 0x38, 1)[0]
        est = dme.read_bytes(STAT + i * 0x34, 1)[0]
        p = u(POOL + i * 4)
        if p:
            vt = u(p)
            t70 = u(p + 0x70)
            print("%2d | %3d %3d | %d | %s | %s | %s" %
                  (i, t05, t06, est, hex(p), hex(vt), hex(t70)))
        else:
            print("%2d | %3d %3d | %d | (pool vazio)" % (i, t05, t06, est))
    return 0


if __name__ == "__main__":
    main()
