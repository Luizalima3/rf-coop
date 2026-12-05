"""Acha ponteiros para a posicao do jogador em 0x807B7FDC. Somente leitura."""
import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVO = 0x807B7FDC
VIZINHOS = {ALVO + d: f"posicao+{d}" for d in (-0x20, -0x10, 0, 4, 8, 0x10, 0x20)}

print("Procurando ponteiros para a regiao da posicao do jogador...\n")
for base, tamanho, nome in [(0x80000000, 0x1800000, "MEM1"), (0x90000000, 0x4000000, "MEM2")]:
    for inicio in range(base, base + tamanho, 0x100000):
        try:
            dados = dme.read_bytes(inicio, min(0x100000, base + tamanho - inicio))
        except Exception:
            continue
        for i in range(0, len(dados) - 3, 4):
            valor = struct.unpack_from(">I", dados, i)[0]
            if valor in VIZINHOS:
                endereco = inicio + i
                contexto = dados[max(0, i - 16): i + 20]
                print(f"  {nome} {hex(endereco)} -> {hex(valor)} ({VIZINHOS[valor]})")
                print(f"    contexto: {contexto.hex()}")

print("\nFim. Nenhuma memoria foi alterada.")
