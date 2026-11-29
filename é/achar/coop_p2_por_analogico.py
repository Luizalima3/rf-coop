"""Prototipo de co-op local: NPC como corpo do jogador 2.

AVISO: escreve X/Z de UMA entidade NPC por alguns segundos e restaura.
Le o analogico das estruturas de input dos canais 0 e 1 e usa o ativo.
Roda sozinho, sem input(), por padrao 12 segundos, e restaura ao sair.
"""
import atexit
import math
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ESPELHO = 0x807B7FDC
CANAL0 = 0x803BFF2C
CANAL1 = 0x803C0880  # 0x803BFF2C + 0x954
REGIAO = (0x80400000, 0x80600000)
DURACAO = 12.0
PASSO = 0.05
VELOCIDADE = 2.5


def fl(end):
    try:
        return struct.unpack(">f", dme.read_bytes(end, 4))[0]
    except Exception:
        return 0.0


def trio(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


px, py, pz = trio(ESPELHO)
print(f"Jogador 1 (espelho): X={px:.2f} Y={py:.2f} Z={pz:.2f}")

print("Procurando NPC perto do jogador...")
candidatos = []
for end in range(REGIAO[0], REGIAO[1], 4):
    t = trio(end)
    if t is None:
        continue
    x, y, z = t
    if not all(math.isfinite(v) and abs(v) < 10000 for v in (x, y, z)):
        continue
    if abs(x) < 1.0 and abs(z) < 1.0:
        continue
    if abs(y - py) > 10.0:
        continue
    if abs(x - px) > 600 or abs(z - pz) > 600:
        continue
    dist = math.hypot(x - px, z - pz)
    if dist < 5 or dist > 300:
        continue
    if 0x807B0000 <= end < 0x807D0000:
        continue
    candidatos.append((dist, end))

candidatos.sort()
npc = candidatos[0][1] if candidatos else None

if npc is None:
    raise SystemExit("Nenhum NPC encontrado perto do jogador.")

original = trio(npc)
print(f"NPC escolhido: {hex(npc)}  X={original[0]:.2f} Y={original[1]:.2f} Z={original[2]:.2f}")


def restaurar():
    if dme.is_hooked():
        for i, v in enumerate(original):
            try:
                dme.write_bytes(npc + 4 * i, struct.pack(">f", v))
            except Exception:
                pass


atexit.register(restaurar)

# escolhe o canal com analógico ativo
amostras = {0: [], 1: []}
for _ in range(10):
    amostras[0].append((fl(CANAL0 + 0x58), fl(CANAL0 + 0x5C)))
    amostras[1].append((fl(CANAL1 + 0x58), fl(CANAL1 + 0x5C)))
    time.sleep(0.05)

canal = max(
    (0, 1),
    key=lambda c: max(
        max(v[0] for v in amostras[c]) - min(v[0] for v in amostras[c]),
        max(v[1] for v in amostras[c]) - min(v[1] for v in amostras[c]),
    ),
)
base = CANAL0 if canal == 0 else CANAL1
print(f"Canal ativo: {canal} (base {hex(base)})")
print("Movendo o NPC com o analógico por 12 s. Ctrl+C restaura.\n")

x, y, z = original
try:
    fim = time.time() + DURACAO
    proximo = time.time() + 2.0
    while time.time() < fim:
        if time.time() >= proximo:
            print(f"  NPC agora X={x:.2f} Z={z:.2f}  analog=({ax:+.2f},{ay:+.2f})", flush=True)
            proximo = time.time() + 2.0
        ax, ay = fl(base + 0x58), fl(base + 0x5C)
        if abs(ax) > 0.15:
            x += ax * VELOCIDADE
        if abs(ay) > 0.15:
            z += ay * VELOCIDADE
        dme.write_bytes(npc, struct.pack(">f", x))
        dme.write_bytes(npc + 8, struct.pack(">f", z))
        time.sleep(PASSO)
finally:
    restaurar()

print("Posicao original restaurada.")
