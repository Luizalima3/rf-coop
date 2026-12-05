"""Mailbox fixo com seq crescente por N segundos, um processo por Dolphin."""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

x, y, z = float(01-engenharia-reversa/executavel/sys.argv[1]), float(01-engenharia-reversa/executavel/sys.argv[2]), float(01-engenharia-reversa/executavel/sys.argv[3])
dur = float(01-engenharia-reversa/executavel/sys.argv[4]) if len(01-engenharia-reversa/executavel/sys.argv) > 4 else 40.0
dme.hook()
seq = 1
fim = time.time() + dur
while time.time() < fim:
    mapa = dme.read_bytes(0x8049912A, 1)[0]
    dme.write_bytes(0x80408200, struct.pack(">IfffII", seq, x, y, z, 1, mapa))
    seq += 1
    time.sleep(0.05)
print("seq final", seq, flush=True)
