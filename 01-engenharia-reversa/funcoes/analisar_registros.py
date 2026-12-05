import os

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

INICIO_BLOCO = 0x120
TAMANHO_BLOCO = 0x46E0
FIM_BLOCO = INICIO_BLOCO + TAMANHO_BLOCO

REGISTROS = {
    "05 05 00": bytes.fromhex("05 05 00"),
    "06 16 30": bytes.fromhex("06 16 30"),
    "07 05 00": bytes.fromhex("07 05 00"),
}

with open(arquivo, "rb") as f:
    dados = f.read()

for nome, assinatura in REGISTROS.items():

    print("\n" + "=" * 60)
    print("REGISTRO:", nome)
    print("=" * 60)

    posicao = INICIO_BLOCO
    encontrados = 0

    while True:
        posicao = dados.find(assinatura, posicao, FIM_BLOCO)

        if posicao == -1:
            break

        inicio = max(INICIO_BLOCO, posicao - 16)
        fim = min(FIM_BLOCO, posicao + 32)

        contexto = dados[inicio:fim]

        print(f"\nArquivo: 0x{posicao:X}")
        print(f"Offset no bloco: 0x{posicao - INICIO_BLOCO:X}")
        print("Contexto:", contexto.hex(" ").upper())

        encontrados += 1
        posicao += len(assinatura)

    print("\nTotal:", encontrados)