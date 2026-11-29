"""Procura um global estatico que aponte para a struct do jogador.

Ideia do write-up do ss-coop: o ponteiro do jogador e uma palavra em dados/BSS.
Aqui procuramos ponteiros cujo alvo contenha floats proximos da posicao espelho.

Somente LEITURA. Roda sozinho e encerra.
"""
import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ESPelho = 0x807B7FDC
x, y, z = struct.unpack(">fff", dme.read_bytes(ESPelho, 12))
print(f"Posicao espelho X={x:.2f} Y={y:.2f} Z={z:.2f}")
print("Procurando ponteiros em dados/BSS estaticos...\n")

INICIO = 0x80000000
FIM = 0x80578000
BLOCO = 0x100000

achados = []
for ini in range(INICIO, FIM, BLOCO):
    try:
        dados = dme.read_bytes(ini, min(BLOCO, FIM - ini))
    except Exception:
        continue
    for i in range(0, len(dados) - 3, 4):
        alvo = struct.unpack_from(">I", dados, i)[0]
        if not (0x80400000 <= alvo < 0x81000000):
            continue
        try:
            bloco = dme.read_bytes(alvo, 0x80)
        except Exception:
            continue
        if len(bloco) < 0x40:
            continue
        # procura trios de floats proximos da posicao espelho
        for off in range(0, len(bloco) - 12, 4):
            a, b, c = struct.unpack_from(">fff", bloco, off)
            if abs(a - x) < 80 and abs(b - y) < 80 and abs(c - z) < 80:
                achados.append((ini + i, alvo, off, a, b, c))
                break

print(f"Encontrados {len(achados)} candidatos:")
for onde, alvo, off, a, b, c in achados[:60]:
    print(
        f"  global {hex(onde)} -> {hex(alvo)}  pos em +{hex(off)} "
        f"= ({a:.2f}, {b:.2f}, {c:.2f})"
    )

print("\nFim. Nenhuma memoria foi alterada.")
