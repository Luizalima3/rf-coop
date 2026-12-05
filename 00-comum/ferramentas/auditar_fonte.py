"""Auditoria READ-ONLY da fonte de posicao (guest Dolphin2).

Amostra por N s: frame, fonte da bridge (pool[7]+0x4C/5C/6C), ator
0x804B9F14, autoritativa pool[7]+0x84/88/8C, e mailbox 0x80408240.
Nao escreve nada. Uso: py auditar_fonte.py [seg] [intervalo]
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4
ATOR = 0x804B9F14


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def t3(a):
    return struct.unpack(">fff", dme.read_bytes(a, 12))


def main():
    dur = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 30.0
    iv = float(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 0.5
    dme.hook()
    if not dme.is_hooked():
        print("guest nao conectado"); return 1
    p7 = u32(POOL + 0x1C)
    src0 = (u32(p7 + 0x4C) and None) or t3(p7 + 0x4C)  # placeholder
    src0 = struct.unpack(">fff", dme.read_bytes(p7 + 0x4C, 4) +
                         dme.read_bytes(p7 + 0x5C, 4) + dme.read_bytes(p7 + 0x6C, 4))
    at0 = t3(ATOR)
    au0 = t3(p7 + 0x84)
    print("baseline: src(4C)=%s ator(9F14)=%s auth(84)=%s"
          % (tuple(round(x, 2) for x in src0), tuple(round(x, 2) for x in at0),
             tuple(round(x, 2) for x in au0)), flush=True)
    print("t(s) frame  src(4C/5C/6C)        ator(9F14)           auth(84)             mb(seq,valid,ls,lf)",
          flush=True)
    fim = time.time() + dur
    while time.time() < fim:
        src = struct.unpack(">fff", dme.read_bytes(p7 + 0x4C, 4) +
                            dme.read_bytes(p7 + 0x5C, 4) + dme.read_bytes(p7 + 0x6C, 4))
        at = t3(ATOR)
        au = t3(p7 + 0x84)
        print("%4.1f %6d (%7.2f,%6.2f,%7.2f) (%8.2f,%6.2f,%7.2f) (%7.2f,%6.2f,%7.2f) %d %d %d %d"
              % (dur - (fim - time.time()), u32(FRAME), src[0], src[1], src[2],
                 at[0], at[1], at[2], au[0], au[1], au[2],
                 u32(MB), u32(MB + 0x10), u32(MB + 0x1C), u32(MB + 0x20)), flush=True)
        time.sleep(iv)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())