"""Acha todas as structs de ator pela vtable 0x803C66C4. Somente leitura."""
import os
import struct
import sys

proc = sys.argv[1] if len(sys.argv) > 1 else "Dolphin.exe"
os.environ["DME_DOLPHIN_PROCESS_NAME"] = proc
import dolphin_memory_engine as dme

dme.hook()
VTABLE = 0x803C66C4
ALVOS = {VTABLE, 0x803C65D0}
print(f"processo={proc} procurando vtables {[hex(x) for x in ALVOS]}\n")

achados = []
for ini in range(0x80000000, 0x81000000, 0x100000):
    try:
        dados = dme.read_bytes(ini, 0x100000)
    except Exception:
        continue
    for i in range(0, len(dados) - 12, 4):
        v = struct.unpack_from(">I", dados, i)[0]
        if v in ALVOS:
            end = ini + i
            try:
                pos = struct.unpack(">fff", dme.read_bytes(end + 0x174, 12))
            except Exception:
                pos = None
            achados.append((end, v, pos))

print(f"Encontrados {len(achados)}:")
for end, v, pos in achados[:80]:
    p = f"({pos[0]:.1f},{pos[1]:.1f},{pos[2]:.1f})" if pos and all(abs(x) < 100000 for x in pos) else str(pos)
    print(f"  {hex(end)} vtable={hex(v)} pos+0x174={p}")
