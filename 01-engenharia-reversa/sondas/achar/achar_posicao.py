import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

print("=== ACHANDO A COORDENADA EXATA DO RAGUNA ===")
print("1. Deixe o Raguna 100% PARADO (2 segundos)...")
time.sleep(2)
m1 = dme.read_bytes(0x80000000, 0x01800000)
time.sleep(2)
m2 = dme.read_bytes(0x80000000, 0x01800000)

print("2. ANDE PARA A DIREITA E PARE (3 segundos)...")
time.sleep(3)
m3 = dme.read_bytes(0x80000000, 0x01800000)

print("3. FIQUE 100% PARADO DE NOVO (2 segundos)...")
time.sleep(2)
m4 = dme.read_bytes(0x80000000, 0x01800000)

candidatos = []
for offset in range(0, 0x01800000 - 4, 4):
    v1, = struct.unpack_from(">f", m1, offset)
    v2, = struct.unpack_from(">f", m2, offset)
    v3, = struct.unpack_from(">f", m3, offset)
    v4, = struct.unpack_from(">f", m4, offset)
    
    if v1 == v2 and v3 == v4 and abs(v3 - v2) > 2.0 and -5000.0 < v3 < 5000.0:
        candidatos.append((0x80000000 + offset, v3))

print(f"\nSobraram apenas {len(candidatos)} endereços exatos:")
for end, val in candidatos:
    print(f"Endereço: {hex(end)} | Valor: {val:.2f}")
