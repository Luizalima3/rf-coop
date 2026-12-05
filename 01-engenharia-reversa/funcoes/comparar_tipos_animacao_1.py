
import struct
from pathlib import Path
from collections import defaultdict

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

def float32(pos):
    return struct.unpack_from(">f", dados, pos)[0]

grupos = defaultdict(list)

for i in range(75):

    pos = inicio + 0x48 + i * 12

    identificador = u16(pos)
    destino = u32(pos + 4)

    endereco = inicio + destino

    config = dados[endereco:endereco + 4].hex().upper()

    p1 = u32(endereco + 4)
    p2 = u32(endereco + 8)
    p3 = u32(endereco + 12)

    grupos[config].append({
        "id": identificador,
        "p1": p1,
        "p2": p2,
        "p3": p3
    })

print("=" * 65)
print("COMPARACAO DOS TIPOS DE ANIMACAO")
print("=" * 65)

for config, registros in grupos.items():

    print("\nCONFIGURACAO:", config)
    print("Quantidade:", len(registros))

    # Analisa somente os tres primeiros exemplos
    for registro in registros[:3]:

        print("\nID:", registro["id"])

        for nome in ("p1", "p2", "p3"):

            offset = registro[nome]

            if offset + 32 > tamanho:
                print(nome.upper(), "fora do bloco:", hex(offset))
                continue

            endereco = inicio + offset

            amostra = dados[endereco:endereco + 32]

            print(nome.upper(), "offset:", hex(offset))
            print("Bytes:", amostra.hex(" ").upper())

            valores = []

            for j in range(0, 32, 4):
                valores.append(
                    round(float32(endereco + j), 6)
                )

            print("Floats:", valores)

print("\nFIM DA COMPARACAO")
