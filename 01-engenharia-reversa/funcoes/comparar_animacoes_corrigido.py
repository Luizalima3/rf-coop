
import struct

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

# Inicio dos blocos e posicao correta dos descritores
animacoes = {
    0:  {"inicio": 0x120,    "descritor": 0x9F8},
    3:  {"inicio": 0xDC20,   "descritor": 0xA18},
    27: {"inicio": 0xADFE0,  "descritor": 0xA38},
}

with open(arquivo, "rb") as f:
    dados = f.read()


def ler_u32(posicao):
    return struct.unpack_from(">I", dados, posicao)[0]


for numero, info in animacoes.items():

    inicio = info["inicio"]
    descritor = info["descritor"]

    print("\n" + "=" * 65)
    print("ANIMACAO:", numero)
    print("=" * 65)

    # Descobre o tamanho declarado do bloco
    tamanho = ler_u32(inicio + 0x28)

    print("Inicio do bloco:", hex(inicio))
    print("Tamanho do bloco:", hex(tamanho))

    # Localiza o descritor
    pos_descritor = inicio + descritor

    print("\nDESCRITOR")
    print("Offset relativo:", hex(descritor))
    print("Endereco no arquivo:", hex(pos_descritor))

    bytes_descritor = dados[pos_descritor:pos_descritor + 16]

    print("Bytes:", bytes_descritor.hex(" ").upper())

    # Os primeiros 4 bytes sao campos de identificacao.
    # Os tres campos seguintes sao offsets relativos.
    ponteiros = [
        ler_u32(pos_descritor + 4),
        ler_u32(pos_descritor + 8),
        ler_u32(pos_descritor + 12)
    ]

    print("\nDESTINOS")

    for indice, ponteiro in enumerate(ponteiros, 1):

        print("\nPonteiro", indice)
        print("Offset relativo:", hex(ponteiro))

        if ponteiro == 0:
            print("Ponteiro zerado.")
            continue

        if ponteiro >= tamanho:
            print("Destino fora do bloco.")
            continue

        destino = inicio + ponteiro

        print("Endereco no arquivo:", hex(destino))

        trecho = dados[destino:destino + 64]

        print("Bytes:")
        print(trecho.hex(" ").upper())

        print("\nCampos de 4 bytes:")

        for deslocamento in range(0, len(trecho) - 3, 4):

            pos = destino + deslocamento

            inteiro = ler_u32(pos)

            flutuante = struct.unpack_from(">f", dados, pos)[0]

            print(
                f"+0x{deslocamento:02X} | "
                f"UINT32: 0x{inteiro:08X} | "
                f"FLOAT: {flutuante:.8g}"
            )
