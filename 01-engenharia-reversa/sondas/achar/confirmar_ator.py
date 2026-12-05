"""Confirma a struct do ator em 0x804B9DA0 (posicao em +0x174). Somente leitura."""
import os
import struct
import sys
import time

proc = sys.argv[1] if len(sys.argv) > 1 else "Dolphin.exe"
os.environ["DME_DOLPHIN_PROCESS_NAME"] = proc
import dolphin_memory_engine as dme

dme.hook()
ATOR = 0x804B9DA0
POS = ATOR + 0x174
print(f"processo={proc} ator={hex(ATOR)} pos={hex(POS)} hook={dme.is_hooked()}")
print("Movendo por 6 s... (usuario: ande agora)\n")
for _ in range(60):
    try:
        v = struct.unpack(">fff", dme.read_bytes(POS, 12))
        vt = struct.unpack(">I", dme.read_bytes(ATOR, 4))[0]
        print(f"  vtable={hex(vt)}  X={v[0]:9.3f} Y={v[1]:8.3f} Z={v[2]:9.3f}")
    except Exception as e:
        print("  erro", e)
    time.sleep(0.1)
