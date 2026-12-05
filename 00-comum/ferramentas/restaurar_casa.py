"""Restaura o Raguna a casa (52,1,323) por escrita direta em +0x84..8C
(escrita do proprio mod, reversivel) e confere o mailbox em modo inerte.
O hook fica ativo em RAM mas inerte (valid=0, flag=0).
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin2.exe"
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    p7 = u32(POOL + 0x1C)
    print("pool[7]=0x%08X" % p7)
    antes = (f32(p7 + 0x84), f32(p7 + 0x88), f32(p7 + 0x8C))
    print("antes: (%.3f, %.3f, %.3f)" % antes)
    dme.write_bytes(p7 + 0x84, struct.pack(">fff", 52.0, 1.0, 323.0))
    time.sleep(3.0)
    depois = (f32(p7 + 0x84), f32(p7 + 0x88), f32(p7 + 0x8C))
    print("depois: (%.3f, %.3f, %.3f)" % depois)
    valid = u32(0x80408250)
    flag = u32(0x80408270)
    seq = u32(0x80408240)
    print("mailbox: seq=%d valid=%d flag=%d (esperado valid=0 flag=0)"
          % (seq, valid, flag))
    f1 = u32(FRAME)
    time.sleep(2)
    f2 = u32(FRAME)
    print("frame %d -> %d %s" % (f1, f2, "" if f2 > f1 else "[PAUSADO]"))
    print("OK" if depois == (52.0, 1.0, 323.0) and f2 > f1 else "CONFIRA")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())