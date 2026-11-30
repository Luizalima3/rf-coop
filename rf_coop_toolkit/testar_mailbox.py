"""Teste local do hook de mailbox: suavizacao e timeout (sem rede)."""
import os
import struct
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

BIN = os.path.join(os.path.dirname(__file__), "draw_hook.bin")
CAVE, HOOK = 0x80408000, 0x8006454C
MB, SLOT0 = 0x80408200, 0x929E48E0


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


dme.hook()
# mailbox: seq, x, y, z, valid, last_seq, last_frame (ANTES do hook)
dme.write_bytes(MB, struct.pack(">IfffIII", 1, 172.732, 1.0, 134.269, 1, 0, 0))
dme.write_bytes(CAVE, open(BIN, "rb").read())
dme.write_bytes(HOOK, (0x48000000 | ((CAVE - HOOK) & 0x03FFFFFF)).to_bytes(4, "big"))
print("hook", dme.read_bytes(HOOK, 4).hex(), flush=True)
print("alvo 172.732; amostrando convergencia", flush=True)
for _ in range(8):
    time.sleep(0.1)
    print("  X=%.3f valid=%d seq=%d frame=%d" %
          (f(SLOT0 + 0x84), u(MB + 0x10), u(MB), u(0x80570FF4)), flush=True)

print("parando seq por ~2 s (timeout esperado)", flush=True)
time.sleep(2.0)
print("  valid=%d restore=(%.3f, %.3f, %.3f) X atual=%.3f" %
      (u(MB + 0x10), f(MB + 0x1C), f(MB + 0x20), f(MB + 0x24),
       f(SLOT0 + 0x84)), flush=True)
print("FIM", flush=True)
