
import os
import struct

PASTA = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara"

ARQUIVOS = [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]


def ler_u32(dados, posicao):
    return struct.unpack_from(">I", dados, posicao)[0]


def ler_float(dados, posicao):
    return struct.unpack_from(">f", dados, posicao)[0]


def extrair_nome(dados, inicio, limite):
    trecho = dados[inicio:limite]
    nome = trecho.split(b"\x00", 1)[0]
    return nome.decode("ascii", errors="replace")


def inspecionar_arquivo(nome_arquivo):
    caminho = os.path.join(PASTA, nome_arquivo)

    with open(caminho, "rb") as arquivo:
        dados = arquivo.read()

    # Localiza o início do bloco HXHB.
    inicio_hxhb = dados.find(b"HXHB0001")

    if inicio_hxhb == -1:
        print("HXHB não encontrado:", nome_arquivo)
        return

    # Lê o tamanho total do bloco.
    tamanho_hxhb = ler_u32(dados, inicio_hxhb + 0x40)

    # Estrutura conhecida dos registros.
    inicio_registros = 0x48
    stride = 0x78
    stride_auxiliar = 0x30

    print("\n" + "=" * 70)
    print("ARQUIVO:", nome_arquivo)
    print("HXHB:", hex(inicio_hxhb))
    print("TAMANHO:", hex(tamanho_hxhb))
    print("=" * 70)

    indice = 0
    deslocamento = inicio_registros

    while deslocamento + stride <= tamanho_hxhb:

        posicao_registro = inicio_hxhb + deslocamento

        nome = extrair_nome(
            dados,
            posicao_registro,
            posicao_registro + 0x20
        )

        # Para ao encontrar uma região que não parece conter nome.
        if not nome or not any(c.isalnum() for c in nome):
            break

        # O campo +0x70 contém o offset da estrutura auxiliar.
        offset_auxiliar = ler_u32(
            dados,
            posicao_registro + 0x70
        )

        fim_auxiliar = offset_auxiliar + stride_auxiliar

        print("\nREGISTRO", indice, "-", nome)
        print("Offset auxiliar:", hex(offset_auxiliar))

        if fim_auxiliar > tamanho_hxhb:
            print("Destino fora do bloco HXHB.")
            break

        # Converte o offset relativo ao HXHB em posição no arquivo.
        posicao_auxiliar = inicio_hxhb + offset_auxiliar

        bloco = dados[
            posicao_auxiliar:
            posicao_auxiliar + stride_auxiliar
        ]

        print("Bytes:", bloco.hex(" "))

        # Interpreta os 48 bytes como 12 números inteiros.
        valores = struct.unpack(">12I", bloco)

        print("U32:", " ".join(
            f"{valor:08X}" for valor in valores
        ))

        # Interpreta os mesmos bytes como 12 floats.
        floats = struct.unpack(">12f", bloco)

        print("FLOAT:", " ".join(
            f"{valor:.5f}" for valor in floats
        ))

        indice += 1
        deslocamento += stride


for arquivo in ARQUIVOS:
    inspecionar_arquivo(arquivo)
