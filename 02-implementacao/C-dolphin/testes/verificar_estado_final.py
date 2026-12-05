"""Leitor SO de estado final (Dolphin2): frame, hooks, mailbox, pool[7],
slot 0. Duas leituras separadas por 2 s; o frame TEM que avançar, senao
a leitura vale zero (emulacao pausada = nao evidencia)."""
import os
import struct
import sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme  # noqa: E402

POOL = 0x804863D8
MB = 0x80408240
FRAME = 0x80570FF4
HOOK1, HOOK2 = 0x8003CE20, 0x8006454C


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def snapptr(base, name):
    p = u32(POOL + base)
    x, y, z = f(p + 0x84), f(p + 0x88), f(p + 0x8C)
    print("  %s=0x%08X pos=(%.3f, %.3f, %.3f)" % (name, p, x, y, z))


def lect(tag):
    print("[%s] frame=%d" % (tag, u32(FRAME)), flush=True)
    print("  hook1 %s hook2 %s" % (dme.read_bytes(HOOK1, 4).hex(),
                                   dme.read_bytes(HOOK2, 4).hex()))
    print("  mb seq=%d valid=%d flag=%d last_seq=%d last_frame=%d"
          % (u32(MB), u32(MB + 0x10), u32(MB + 0x30),
             u32(MB + 0x1C), u32(MB + 0x20)))
    snapptr(0x1C, "pool7(Raguna)")
    snapptr(0x00, "slot0(NPC)")


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin2 nao conectado")
        return 1
    lect("leitura 1")
    time.sleep(2.0)
    lect("leitura 2")
    return 0


if __name__ == "__main__":
    sys.exit(main())