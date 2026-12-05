
import struct
from pathlib import Path
from collections import Counter

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"
)

dados = arquivo.read_bytes()

inicio = 0x4DE0
tamanho = 0x46E0

def u16(pos):
    return struct.unpack_from(">H", dados, pos)[0]

def u32(pos):
    return struct.unpack_from(">I", dados, pos)[0]

def ler_bytes(pos, quantidade):
    return dados[pos:pos + quantidade]

# A tabela de registros comeca em 0x48.
# Cada registro ocupa 12 bytes.

registros = []
configuracoes = Counter()

print("=" * 65)
print("MAPEAMENTO COMPLETO DA ANIMACAO 1")
print("=" * 65)

for i in range(77):

    pos = inicio + 0x48 + (i * 12)

    identificador = u16(pos)
    campo_b = u16(pos + 2)
    destino = u32(pos + 4)
    valor = struct.unpack_from(">f", dados, pos + 8)[0]

    if destino + 16 > tamanho:
        continue

    endereco = inicio + destino
    bloco = ler_bytes(endereco, 16)

    configuracao = bloco[:4].hex().upper()

    p1 = u32(endereco + 4)
    p2 = u32(endereco + 8)
    p3 = u32(endereco + 12)

    registros.append({
        "id": identificador,
        "destino": destino,
        "config": configuracao,
        "p1": p1,
        "p2": p2,
        "p3": p3,
        "valor": valor
    })

    configuracoes[configuracao] += 1

print("\nTOTAL DE REGISTROS:", len(registros))

print("\nQUANTIDADE POR CONFIGURACAO:")

for config, quantidade in configuracoes.most_common():
    print(config, ":", quantidade)

print("\nDETALHAMENTO DOS REGISTROS:")

for r in registros:

    print(
        "ID:", r["id"],
        "| Config:", r["config"],
        "| Descritor:", hex(r["destino"]),
        "| P1:", hex(r["p1"]),
        "| P2:", hex(r["p2"]),
        "| P3:", hex(r["p3"]),
        "| Valor:", r["valor"]
    )

print("\nFIM")
