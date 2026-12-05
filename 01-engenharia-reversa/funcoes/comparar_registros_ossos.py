
from pathlib import Path

PASTA = Path(r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara")

ARQUIVOS = [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]

OSSOS = [
    b"BIP01 PELVIS",
    b"BIP01 SPINE",
    b"BIP01 HEAD",
    b"BIP01 L HAND"
]

def procurar_nome(bloco, nome):
    pos = bloco.find(nome + b"\x00")

    if pos < 0:
        return None

    return pos

for arquivo in ARQUIVOS:

    dados = (PASTA / arquivo).read_bytes()
    inicio = dados.find(b"HXHB0001")

    if inicio < 0:
        continue

    bloco = dados[inicio:]
    
    print("\n" + "=" * 65)
    print("MODELO:", arquivo)

    for nome in OSSOS:

        pos = procurar_nome(bloco, nome)

        print("\nOSSO:", nome.decode())

        if pos is None:
            print("NAO ENCONTRADO")
            continue

        # Cada registro tem 0x78 bytes.
        # O nome começa aproximadamente 0x30 bytes
        # depois do início do registro.

        registro = pos - 0x30

        print("Nome:", hex(pos))
        print("Inicio do registro:", hex(registro))

        for deslocamento in range(0, 0x78, 16):

            trecho = bloco[
                registro + deslocamento:
                registro + deslocamento + 16
            ]

            print(
                hex(registro + deslocamento),
                trecho.hex(" ").upper()
            )
