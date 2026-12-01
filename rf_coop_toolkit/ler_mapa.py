"""Leitura somente leitura do estado de mapa atual (DME)."""
import math
import struct

import dolphin_memory_engine as dme

POOL = 0x804863D8
EST = 0x804866E4
TAB = 0x8049AFB5
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def b(a):
    return dme.read_bytes(a, 1)[0]


print("FRAME", u(0x80570FF4))
p7 = u(POOL + 28)
pos7 = (f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C)) if p7 else (0, 0, 0)
print("pool7", hex(p7), "pos", tuple(round(v, 2) for v in pos7))
print("idx  ponteiro   +70       +254  +18  vt        posicao              distXZ")
carregados = []
for i in range(33):
    p = u(POOL + i * 4)
    if p == 0:
        continue
    s70 = u(p + 0x70)
    pos = (f(p + 0x84), f(p + 0x88), f(p + 0x8C))
    dist = math.hypot(pos[0] - pos7[0], pos[2] - pos7[2]) if s70 else 0.0
    print("%2d  %08X %08X %5d %3d %08X %s %8.1f" %
          (i, p, s70, u(p + 0x254), u(EST + i * 0x34 + 0x18), u(p),
           str(tuple(round(v, 1) for v in pos)), dist))
    if s70:
        carregados.append(i)
print("CARREGADOS(+70!=0):", carregados)
print("MAPA 8049912A=%d 2E=%d 30=%d 31=%d" %
      (b(0x8049912A), b(0x8049912E), b(0x80499130), b(0x80499131)))
print("PERSONAGEM bytes por slot 0..12:")
for i in range(13):
    print("  slot%2d  B5=%02X B6=%02X" % (i, b(TAB + i * 0x38), b(TAB + i * 0x38 + 1)))
