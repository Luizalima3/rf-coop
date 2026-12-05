# -*- coding: utf-8 -*-
"""Mede o lado guest da ponte (somente leitura): frame, mailbox 0x80408240
(seq/valid/last_seq/last_frame), pool[7] pos, slot0. ~14 s, 0.5 s/amostra.
Uso: py medir_ponte_snow.py [seg]"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def p7():
    p = u32(POOL + 0x1C)
    return p, (f32(p + 0x84), f32(p + 0x88), f32(p + 0x8C))


def p0():
    p = u32(POOL)
    return (f32(p + 0x84), f32(p + 0x88), f32(p + 0x8C))


def main():
    seg = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 14.0
    dme.hook()
    if not dme.is_hooked():
        print("guest nao conectado"); return 1
    fim = time.time() + seg
    while time.time() < fim:
        p, xyz = p7()
        print("frame=%d mb(seq=%d valid=%d last_seq=%d last_frame=%d) "
              "pool7=0x%08X pos=(%.2f,%.2f,%.2f) slot0=(%.2f,%.2f,%.2f)"
              % (u32(FRAME), u32(MB), u32(MB + 0x10), u32(MB + 0x1C),
                 u32(MB + 0x20), p, xyz[0], xyz[1], xyz[2],
                 p0()[0], p0()[1], p0()[2]), flush=True)
        time.sleep(0.5)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())