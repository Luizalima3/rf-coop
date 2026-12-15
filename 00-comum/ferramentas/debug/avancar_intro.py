# -*- coding: utf-8 -*-
"""Avanca a introducao do save com A (tecla F) e monitora o pool ate o estado jogavel."""
import ctypes
import struct
import time

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
h = dme.kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)
kb = ctypes.windll.user32


def rd(a):
    b = ctypes.create_string_buffer(4)
    ok = dme.kernel32.ReadProcessMemory(h, ctypes.c_void_p(BASE + (a - 0x80000000)), b, 4, None)
    return struct.unpack(">I", b.raw)[0] if ok else None


def tecla_a(ms=120):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


for i in range(40):
    p0 = rd(0x804863D8)
    lc = rd(0x8046B7EC)
    fr = rd(0x80570FF4)
    print(f"{i}: frame={hex(fr)} pool0={hex(p0)} lista={hex(lc)}", flush=True)
    if p0 or lc:
        print("ATOR APARECEU — estado jogavel")
        break
    tecla_a()
    time.sleep(2.5)
