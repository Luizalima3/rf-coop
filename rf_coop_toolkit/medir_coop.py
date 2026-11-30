"""Mede erro slot0 vs alvo do mailbox nos dois Dolphins, por varios segundos."""
import os
import struct
import time

import dolphin_memory_engine as dme

SLOT0 = 0x929E48E0
MB = 0x80408200
JOG = 0x804B9F14


def f(d, a):
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def u(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


for nome in ("Dolphin.exe", "Dolphin2.exe"):
    os.environ["DME_DOLPHIN_PROCESS_NAME"] = nome
    dme.hook()
    print("\n===", nome, "===", flush=True)
    for _ in range(6):
        time.sleep(0.5)
        jog = [round(f(dme, JOG + 4 * i), 2) for i in range(3)]
        slot = [f(dme, SLOT0 + 0x84 + 4 * i) for i in range(3)]
        alvo = [f(dme, MB + 4 + 4 * i) for i in range(3)]
        erro = max(abs(slot[i] - alvo[i]) for i in range(3))
        print("  jogador=%s slot0=%s alvo=%s erro=%.3f seq=%d valid=%d frame=%d" %
              (jog, [round(v, 2) for v in slot], [round(v, 2) for v in alvo],
               erro, u(dme, MB), u(dme, MB + 0x10), u(dme, 0x80570FF4)), flush=True)
