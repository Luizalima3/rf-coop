
import struct
from pathlib import Path

arquivo = Path(
    r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"
)

dados = arquivo.read_bytes()


def ler_u16(offset):
    return struct.unpack_from(">H", dados, offset)[0]


def ler_u32(offset):
    return struct.unpack_from(">I", dados, offset)[0]


def ler_float(offset):
    return struct.unpack_from(">f", dados, offset)[0]


# Informacoes encontradas na animacao 1
inicio = 0x4DE0
tamanho = 0x46E0
quantidade = 77

print("=" * 60)
print("ANALISE DOS DESCRITORES - ANIMACAO 1")
print("=" * 60)

# Os registros comecam no offset relativo 0x48.
# Cada registro possui 12 bytes.

for i in range(10):

    registro = inicio + 0x48 + (i * 12)

    identificador = ler_u16(registro)
    campo_b = ler_u16(registro + 2)
    destino = ler_u32(registro + 4)
    valor = ler_float(registro + 8)

    print("\n" + "-" * 50)
    print("REGISTRO:", i)
    print("Identificador:", identificador)
    print("Campo B:", campo_b)
    print("Destino relativo:", hex(destino))
    print("Valor float:", valor)

    # Verifica se o destino esta dentro do bloco
    if destino + 16 > tamanho:
        print("Destino fora do bloco. Ignorando.")
        continue

    # Converte o offset relativo em endereco no arquivo
    endereco = inicio + destino

    bloco = dados[endereco:endereco + 16]

    print("Endereco no arquivo:", hex(endereco))
    print("Bytes:", bloco.hex(" ").upper())

    # Possivel estrutura de descritor:
    # 4 bytes de configuracao + 3 offsets
    configuracao = bloco[:4]

    p1 = struct.unpack(">I", bloco[4:8])[0]
    p2 = struct.unpack(">I", bloco[8:12])[0]
    p3 = struct.unpack(">I", bloco[12:16])[0]

    print("Configuracao:", configuracao.hex(" ").upper())
    print("Ponteiro 1:", hex(p1))
    print("Ponteiro 2:", hex(p2))
    print("Ponteiro 3:", hex(p3))

    # Verifica se os tres destinos estao dentro do bloco
    for nome, ponteiro in [
        ("P1", p1),
        ("P2", p2),
        ("P3", p3)
    ]:

        if ponteiro < tamanho:
            destino_real = inicio + ponteiro
            print(nome, "endereco no arquivo:", hex(destino_real))

            amostra = dados[destino_real:destino_real + 32]
            print(nome, "bytes:", amostra.hex(" ").upper())

        else:
            print(nome, "fora do bloco")


print("\n" + "=" * 60)
print("FIM DA ANALISE")
print("=" * 60)
