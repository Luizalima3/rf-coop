"""Acha quem guarda ponteiros para as estruturas de input dos 4 canais.

Somente LEITURA: nao escreve na RAM do Dolphin.
Roda sozinho, sem input() e sem esperar Enter.
"""

import struct

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ALVOS = {
    0x803BF6E8: "canal 0 - buffer KPADStatus",
    0x803BFF2C: "canal 0 - struct de input do jogador",
    0x803C003C: "canal 1 - buffer KPADStatus",
    0x803C0280: "canal 1 - struct de input do jogador",
}

REGIOES = [(0x80000000, 0x1800000, "MEM1"), (0x90000000, 0x4000000, "MEM2")]
TAMANHO_BLOCO = 0x100000


def procurar():
    encontrados = {alvo: [] for alvo in ALVOS}
    for base, tamanho, nome in REGIOES:
        for inicio in range(base, base + tamanho, TAMANHO_BLOCO):
            try:
                dados = dme.read_bytes(inicio, min(TAMANHO_BLOCO, base + tamanho - inicio))
            except Exception:
                continue
            if not dados:
                continue
            for i in range(0, len(dados) - 3, 4):
                valor = struct.unpack_from(">I", dados, i)[0]
                if valor in ALVOS:
                    endereco = inicio + i
                    contexto = dados[max(0, i - 16): i + 20]
                    encontrados[valor].append((nome, endereco, contexto))
    return encontrados


resultados = procurar()

for alvo, descricao in ALVOS.items():
    linhas = resultados[alvo]
    print("=" * 78)
    print(f"{hex(alvo)}  {descricao}  -> {len(linhas)} ponteiro(s)")
    for nome, endereco, contexto in linhas[:40]:
        print(f"  {nome} {hex(endereco)}  contexto: {contexto.hex()}")

print("=" * 78)
print("Fim. Nenhuma memoria foi alterada.")
