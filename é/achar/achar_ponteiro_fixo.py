import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"Raguna atual -> X: {rx:.2f} | Z: {rz:.2f}")

# Varre toda a memória dinâmica (0x803A0000 até 0x81800000)
ram = dme.read_bytes(0x803A0000, 0x01460000)
raguna_enderecos = []

for off in range(0, len(ram) - 36, 4):
    x, = struct.unpack_from(">f", ram, off)
    if abs(x - rx) < 0.5:
        z8, = struct.unpack_from(">f", ram, off + 8)
        z32, = struct.unpack_from(">f", ram, off + 32)
        end = 0x803A0000 + off
        if abs(z8 - rz) < 0.5 or abs(z32 - rz) < 0.5:
            raguna_enderecos.append(end)
            print(f"Encontrado Raguna em: {hex(end)}")

# Procura na área estática (0x80300000 até 0x80470000) os ponteiros que apontam para qualquer um desses endereços
if raguna_enderecos:
    estatica = dme.read_bytes(0x80300000, 0x170000)
    print("\n=== PONTEIROS FIXOS ENCONTRADOS ===")
    for off in range(0, len(estatica) - 4, 4):
        ptr, = struct.unpack_from(">I", estatica, off)
        for alvo in raguna_enderecos:
            if 0 <= (alvo - ptr) <= 0x300:
                print(f"Ponteiro em {hex(0x80300000 + off)} -> aponta para {hex(ptr)} (Raguna em +{hex(alvo - ptr)})")
