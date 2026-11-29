"""Procura ponteiro para o ator apenas em DATA/BSS (nao em codigo).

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

# DATA2..BSS conforme mapa de secoes do DOL; TEXT termina em 0x80335980
REGIOES = [
    (0x80335880, 0x803359C0),
    (0x803359C0, 0x803359E0),
    (0x803359E0, 0x8034C400),
    (0x8034C400, 0x80570640),
    (0x80570640, 0x80571E40),
    (0x80571E40, 0x80577D40),
]

achados = []
for ini, fim in REGIOES:
    for bloco_ini in range(ini, fim, 0x100000):
        try:
            dados = dme.read_bytes(bloco_ini, min(0x100000, fim - bloco_ini))
        except Exception:
            continue
        for i in range(0, len(dados) - 3, 4):
            alvo = struct.unpack_from(">I", dados, i)[0]
            if not (0x80400000 <= alvo < 0x81000000):
                continue
            try:
                conteudo = dme.read_bytes(alvo, 0x80)
            except Exception:
                continue
            for off in range(0, len(conteudo) - 12, 4):
                a, b, c = struct.unpack_from(">fff", conteudo, off)
                if abs(a - x) < 40 and abs(b - y) < 40 and abs(c - z) < 40:
                    achados.append((bloco_ini + i, alvo, off, a, b, c))
                    break

print(f"\nEncontrados {len(achados)} candidatos:")
for onde, alvo, off, a, b, c in achados[:80]:
    print(
        f"  global {hex(onde)} -> {hex(alvo)} pos+{hex(off)} "
        f"= ({a:.2f}, {b:.2f}, {c:.2f})"
    )

print("\nFim. Nenhuma memoria foi alterada.")
