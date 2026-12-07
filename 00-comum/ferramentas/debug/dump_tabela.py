"""Tarefa 0: despejo somente leitura da tabela 0x8049AFE0 e estados do pool."""
import struct

import dolphin_memory_engine as dme

TAB = 0x8049AFE0
PASSO = 0x38
POOL = 0x804863D8
EST = 0x804866E4
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


print("pool relido: slot6=%08X slot7=%08X slot1=%08X slot2=%08X slot9=%08X" %
      (u(POOL + 24), u(POOL + 28), u(POOL + 4), u(POOL + 8), u(POOL + 36)))
for i in (6, 7, 1, 2, 9):
    p = u(POOL + i * 4)
    print("slot %d obj=%08X +18=%d +254=%d +70=%08X" %
          (i, p, u(EST + i * 0x34 + 0x18), u(p + 0x254), u(p + 0x70)))
print()
for i in range(13):
    base = TAB + i * PASSO
    words = [u(base + 4 * k) for k in range(14)]
    print("tab[%2d] %08X:" % (i, base), " ".join("%08X" % w for w in words))
