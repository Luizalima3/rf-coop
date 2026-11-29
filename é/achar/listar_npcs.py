"""Lista NPC candidatos para serem o puppet. Somente leitura."""
import math
import os
import struct
import sys

import dolphin_memory_engine as dme

proc = sys.argv[1] if len(sys.argv) > 1 else "Dolphin.exe"
os.environ["DME_DOLPHIN_PROCESS_NAME"] = proc
dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ESPELHO = 0x807B7FDC
INI, FIM = 0x80400000, 0x80600000


def trio(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


p = trio(ESPELHO)
print(f"Jogador (espelho): {p}")
print(f"Processo: {proc}\n")
print("Endereco         X         Y         Z       dist")
candidatos = []
for end in range(INI, FIM, 4):
    t = trio(end)
    if t is None:
        continue
    x, y, z = t
    if not all(math.isfinite(v) and abs(v) < 10000 for v in (x, y, z)):
        continue
    if abs(x) < 1 and abs(z) < 1:
        continue
    if abs(y - p[1]) > 10:
        continue
    d = math.hypot(x - p[0], z - p[2])
    if d < 5 or d > 300:
        continue
    candidatos.append((d, end, x, y, z))

candidatos.sort()
for d, end, x, y, z in candidatos[:60]:
    print(f"  {hex(end)}  {x:9.2f} {y:8.2f} {z:9.2f}  {d:6.1f}")
print(f"\nTotal: {len(candidatos)}")
