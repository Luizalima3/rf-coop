
import os
import re
import struct

PASTA = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara"

ARQUIVOS = [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]

def ler_u16(dados, pos):
    return struct.unpack_from(">H", dados, pos)[0]

def ler_u32(dados, pos):
    return struct.unpack_from(">I", dados, pos)[0]

def ler_float(dados, pos):
    return struct.unpack_from(">f", dados, pos)[0]

def localizar_hxhb(dados):
    pos = dados.find(b"HXHB0001")
    return pos

def extrair_nomes(bloco):
    encontrados = []

    padrao = rb"[A-Za-z0-9_ ]{3,40}\x00"

    for match in re.finditer(padrao, bloco):
        texto = match.group()[:-1].decode(
            "ascii", errors="ignore"
        ).strip()

        if (
            "BIP01" in texto
            or "BONE" in texto
            or texto.startswith("PC00")
            or texto.startswith("PC01")
            or texto.startswith("PC13")
        ):
            encontrados.append((match.start(), texto))

    return encontrados

def analisar(arquivo):
    caminho = os.path.join(PASTA, arquivo)

    with open(caminho, "rb") as f:
        dados = f.read()

    inicio = localizar_hxhb(dados)

    if inicio < 0:
        print("HXHB não encontrado:", arquivo)
        return

    tamanho = ler_u32(dados, inicio + 0x40)
    bloco = dados[inicio:inicio + tamanho]

    nomes = extrair_nomes(bloco)

    print("\n" + "=" * 75)
    print("MODELO:", arquivo)
    print("HXHB:", hex(inicio))
    print("Tamanho:", hex(tamanho))
    print("Registros encontrados:", len(nomes))

    for nome_pos, nome in nomes:
        registro = nome_pos - 0x30

        if registro < 0 or registro + 0x78 > len(bloco):
            continue

        # Os registros parecem ter 0x78 bytes.
        # O nome está na posição +0x30.

        valores_float = [
            ler_float(bloco, registro + i)
            for i in (0x00, 0x04, 0x08, 0x0C)
        ]

        campos_u16 = [
            ler_u16(bloco, registro + i)
            for i in range(0x14, 0x28, 2)
        ]

        campo_u32 = ler_u32(bloco, registro + 0x28)

        print("\nOSSO:", nome)
        print("Registro:", hex(registro))
        print("Floats iniciais:", valores_float)
        print("U16 +14 até +26:", [
            hex(v) for v in campos_u16
        ])
        print("U32 +28:", hex(campo_u32))

        print("Bytes +00 até +2F:")
        print(bloco[registro:registro + 0x30].hex(" "))

for arquivo in ARQUIVOS:
    analisar(arquivo)
