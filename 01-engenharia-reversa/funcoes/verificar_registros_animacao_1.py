
import struct
from pathlib import Path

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

validos = 0
invalidos = 0

print("VERIFICACAO DOS 77 REGISTROS")
print("=" * 60)

for i in range(77):

    pos = inicio + 0x48 + i * 12

    identificador = u16(pos)
    campo_b = u16(pos + 2)
    destino = u32(pos + 4)
    valor = struct.unpack_from(">f", dados, pos + 8)[0]

    if destino + 16 > tamanho:

        invalidos += 1

        print("\nREGISTRO FORA DO BLOCO")
        print("Indice:", i)
        print("ID:", identificador)
        print("Campo B:", campo_b)
        print("Destino:", hex(destino))
        print("Valor:", valor)

        print(
            "Bytes da entrada:",
            dados[pos:pos + 12].hex(" ").upper()
        )

        continue

    validos += 1

print("\n" + "=" * 60)
print("Total analisado:", 77)
print("Registros validos:", validos)
print("Registros fora do bloco:", invalidos)
