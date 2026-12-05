
import struct

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

# Início e tamanho dos blocos de animação
animacoes = {
    0:  (0x120,    0x46E0, 0x1180),
    3:  (0xDC20,   0x46E0, 0x1638),
    27: (0xADFE0,  0x46E0, 0x142C),
}

with open(arquivo, "rb") as f:
    dados = f.read()


def ler_u32(posicao):
    return struct.unpack_from(">I", dados, posicao)[0]


def ler_float(posicao):
    return struct.unpack_from(">f", dados, posicao)[0]


for numero, (inicio, tamanho, descritor) in animacoes.items():

    print("\n" + "=" * 65)
    print("ANIMAÇÃO:", numero)
    print("=" * 65)

    # O descritor aponta para a estrutura que contém referências.
    descritor_abs = inicio + descritor

    print("\nDescritor:")
    print("Offset:", hex(descritor))
    print("Bytes:", dados[descritor_abs:descritor_abs + 16].hex(" ").upper())

    # Os campos de referência são lidos do descritor.
    ponteiros = [
        ler_u32(descritor_abs + 4),
        ler_u32(descritor_abs + 8),
        ler_u32(descritor_abs + 12)
    ]

    for indice, ponteiro in enumerate(ponteiros, 1):

        print(f"\nPONTEIRO {indice}: 0x{ponteiro:X}")

        # Verifica se o destino está dentro do bloco.
        if ponteiro >= tamanho:
            print("Destino fora do bloco.")
            continue

        destino = inicio + ponteiro

        print("Arquivo:", hex(destino))
        print("Bytes:", dados[destino:destino + 64].hex(" ").upper())

        # Exibe os primeiros campos como inteiros e floats.
        for deslocamento in range(0, 32, 4):
            pos = destino + deslocamento

            print(
                f"+0x{deslocamento:02X}: "
                f"U32={ler_u32(pos):08X} "
                f"FLOAT={ler_float(pos):.8g}"
            )

    print("\nREGISTROS DE 24 BYTES")

    # Examina os primeiros 0x80 bytes da região indicada
    # pelo primeiro ponteiro, sem modificar o arquivo.
    base = inicio + ponteiros[0]

    for deslocamento in range(0, 0x80, 0x18):

        pos = base + deslocamento

        if pos + 24 > inicio + tamanho:
            break

        print(
            f"\nRegistro em {hex(pos)} "
            f"(relativo {hex(pos - inicio)}):"
        )

        print(dados[pos:pos + 24].hex(" ").upper())

        for campo in range(0, 24, 4):
            valor = ler_u32(pos + campo)
            flutuante = ler_float(pos + campo)

            print(
                f"  +0x{campo:02X}: "
                f"0x{valor:08X} | {flutuante:.8g}"
            )
