
import struct

arquivo = r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara\pc13_motion.bin"

# Inicio da animacao 0
INICIO_BLOCO = 0x120

# Destinos encontrados nos registros
DESTINOS = [
    0x12A0,
    0x12A8,
    0x12C4,
    0x12CC,
    0x12E8,
    0x12F0,
    0x11C8,
    0x11D0,
    0x11F0,
    0x11F8,
    0x1218,
    0x1220,
]

with open(arquivo, "rb") as f:
    dados = f.read()

for destino in DESTINOS:

    print("\n" + "=" * 55)
    print(f"DESTINO: 0x{destino:X}")

    # Verifica se o destino esta dentro do bloco
    relativo = destino - INICIO_BLOCO

    print(f"Offset relativo: 0x{relativo:X}")

    if destino < INICIO_BLOCO:
        print("AVISO: endereco anterior ao inicio do bloco")
        continue

    trecho = dados[destino:destino + 64]

    print("Bytes:")
    print(trecho.hex(" ").upper())

    print("\nValores float big-endian:")

    for i in range(0, len(trecho) - 3, 4):
        valor = struct.unpack(">f", trecho[i:i+4])[0]

        if abs(valor) < 100000:
            print(f"+0x{i:02X}: {valor:.6f}")
