"""Acha structs de NPC por vtable + posicao perto do jogador. Somente leitura."""
import math
import os
import struct
import sys

proc = sys.argv[1] if len(sys.argv) > 1 else "Dolphin.exe"
os.environ["DME_DOLPHIN_PROCESS_NAME"] = proc
import dolphin_memory_engine as dme

dme.hook()
POS = 0x804B9F14
px, py, pz = struct.unpack(">fff", dme.read_bytes(POS, 12))
print(f"processo={proc} jogador ({px:.1f},{py:.1f},{pz:.1f})\n")

candidatos = []
for ini in range(0x80400000, 0x80600000, 0x100000):
    try:
        dados = dme.read_bytes(ini, 0x100000)
    except Exception:
        continue
    for i in range(0, len(dados) - 12, 4):
        a, b, c = struct.unpack_from(">fff", dados, i)
        if not all(math.isfinite(v) and abs(v) < 10000 for v in (a, b, c)):
            continue
        if abs(b - py) > 40:
            continue
        d = math.hypot(a - px, c - pz)
        if d < 5 or d > 800:
            continue
        end = ini + i
        # procura uma vtable plausivel ate 0x400 bytes antes
        for back in range(0x4, 0x400, 4):
            try:
                v = struct.unpack(">I", dme.read_bytes(end - back, 4))[0]
            except Exception:
                continue
            if 0x80380000 <= v < 0x803E0000 and v % 4 == 0:
                candidatos.append((d, end - back, v, end, a, b, c))
                break
        else:
            candidatos.append((d, 0, 0, end, a, b, c))

candidatos.sort()
print("Endereco struct  vtable     posicao da struct    dist")
seen = set()
for d, base, v, posend, a, b, c in candidatos[:80]:
    if base in seen:
        continue
    seen.add(base)
    print(
        f"  {hex(base)}  {hex(v)}  pos+{hex(posend-base)} "
        f"= ({a:8.1f},{b:7.1f},{c:8.1f})  d={d:5.1f}"
    )
print(f"\nTotal bruto: {len(candidatos)}")
