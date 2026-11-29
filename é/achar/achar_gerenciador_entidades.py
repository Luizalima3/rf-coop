"""Procura gerenciadores de entidades pelo padrao do Ghidra.

Padrao em FUN_80030D1C: +0x34 contagem, +0x38 ponteiro base, +0x3C passo.
Somente LEITURA. Roda sozinho e encerra.
"""
import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

INI = 0x80000000
FIM = 0x81000000
BLOCO = 0x100000

print("Procurando estruturas {contagem, base, passo} em MEM1...\n")
achados = []
for ini in range(INI, FIM, BLOCO):
    try:
        dados = dme.read_bytes(ini, min(BLOCO, FIM - ini))
    except Exception:
        continue
    for i in range(0, len(dados) - 0x40, 4):
        contagem = struct.unpack_from(">I", dados, i)[0]
        if not (1 <= contagem <= 2000):
            continue
        base = struct.unpack_from(">I", dados, i + 4)[0]
        if not (0x80400000 <= base < 0x81000000):
            continue
        passo = struct.unpack_from(">I", dados, i + 8)[0]
        if not (0x40 <= passo <= 0x1000) or passo % 4:
            continue
        # pelo menos uma entidade deve conter um ponteiro para MEM1
        try:
            amostra = dme.read_bytes(base, min(passo, 0x100))
        except Exception:
            continue
        if not any(
            0x80300000 <= struct.unpack_from(">I", amostra, j)[0] < 0x81000000
            for j in range(0, len(amostra) - 3, 4)
        ):
            continue
        achados.append((ini + i, contagem, base, passo))

print(f"Encontrados {len(achados)} candidatos (primeiros 60):")
for endereco, n, base, passo in achados[:60]:
    print(f"  mgr={hex(endereco)}  contagem={n}  base={hex(base)}  passo={hex(passo)}")

print("\nDetalhes dos primeiros 15:")
for endereco, n, base, passo in achados[:15]:
    print(f"\n  gerenciador {hex(endereco)}: n={n} base={hex(base)} passo={hex(passo)}")
    for k in range(min(4, n)):
        alvo = base + passo * k
        try:
            b = dme.read_bytes(alvo, 16)
            f = struct.unpack(">ffff", b)
            w = struct.unpack(">IIII", b)
            print(f"    ent[{k}] {hex(alvo)} floats={tuple(round(x,2) for x in f)} words={tuple(hex(x) for x in w)}")
        except Exception as exc:
            print(f"    ent[{k}] {hex(alvo)} erro {exc}")

print("\nFim. Nenhuma memoria foi alterada.")
