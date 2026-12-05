
import struct
from pathlib import Path

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"
)

dados = arquivo.read_bytes()

inicio = 0x4DE0

def ler_u16(pos):
    return struct.unpack_from(">H", dados, pos)[0]

def ler_u32(pos):
    return struct.unpack_from(">I", dados, pos)[0]

def ler_floats(pos, quantidade):
    return struct.unpack_from(
        ">" + "f" * quantidade,
        dados,
        pos
    )

print("=" * 65)
print("ANALISE DE POSSIVEIS TRANSFORMACOES")
print("=" * 65)

for i in range(75):

    entrada = inicio + 0x48 + i * 12

    identificador = ler_u16(entrada)
    destino = ler_u32(entrada + 4)

    descritor = inicio + destino

    config = dados[descritor:descritor + 4].hex().upper()

    if config != "01010100":
        continue

    p1 = ler_u32(descritor + 4)
    p2 = ler_u32(descritor + 8)
    p3 = ler_u32(descritor + 12)

    print("\n" + "-" * 65)
    print("ID:", identificador)
    print("Descritor:", hex(destino))
    print("Configuracao:", config)

    print("P1:", hex(p1), "P2:", hex(p2), "P3:", hex(p3))

    print("\nP1 - 3 floats:")
    print(ler_floats(inicio + p1, 3))

    print("P2 - 4 floats:")
    print(ler_floats(inicio + p2, 4))

    print("P3 - 3 floats:")
    print(ler_floats(inicio + p3, 3))

    print("\nDistancias:")
    print("P2 - P1:", hex(p2 - p1))
    print("P3 - P2:", hex(p3 - p2))

print("\nFIM DA ANALISE")
