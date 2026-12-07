"""Leitura (sem escrita) dos slots 6 e 7 em 3 pontos do jogo."""
import os
import struct
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dme.hook()
POOL = 0x804863D8
EST = 0x804866E4


def w(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


for ponto in range(3):
    frame = int.from_bytes(dme.read_bytes(0x80570FF4, 4), "big")
    print("\n=== ponto %d frame %d ===" % (ponto + 1, frame), flush=True)
    for i in (6, 7):
        p = w(POOL + i * 4)
        e = EST + i * 0x34
        if p == 0:
            print("  slot %d: ponteiro 0" % i, flush=True)
            continue
        print("  slot %d pool@%08X = %08X" % (i, POOL + i * 4, p), flush=True)
        print("    estado@%08X: +0=%08X +8=%08X +10=%08X +18=%d" %
              (e, w(e), w(e + 8), w(e + 0x10), w(e + 0x18)), flush=True)
        print("    +0x70=%08X  matriz XYZ=(%.2f, %.2f, %.2f)" %
              (w(p + 0x70), f(p + 0x40 + 0x0C), f(p + 0x40 + 0x1C),
               f(p + 0x40 + 0x2C)), flush=True)
        print("    +0x254=%08X vt=%08X" % (w(p + 0x254), w(p)), flush=True)
    if ponto < 2:
        time.sleep(3)
