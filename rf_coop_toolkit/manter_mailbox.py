"""Mantem o mailbox com seq crescente e xyz fixo por N segundos."""
import os
import struct
import sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme

x, y, z = float(sys.argv[1]), float(sys.argv[2]), float(sys.argv[3])
dur = float(sys.argv[4]) if len(sys.argv) > 4 else 40.0
dme.hook()
seq = 1
fim = time.time() + dur
while time.time() < fim:
    dme.write_bytes(0x80408200,
                    struct.pack(">IfffI", seq, x, y, z, 1))
    seq += 1
    time.sleep(0.05)
print("fim seq", seq, flush=True)
