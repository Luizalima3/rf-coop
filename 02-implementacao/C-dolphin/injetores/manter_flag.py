"""Mantem a flag de movimento ligada por N segundos (por processo DME)."""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

dur = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 60.0
dme.hook()
fim = time.time() + dur
n = 0
while time.time() < fim:
    dme.write_bytes(0x80408230, struct.pack(">I", 1))
    n += 1
    time.sleep(0.05)
print("flag mantida", n, "vezes", flush=True)
