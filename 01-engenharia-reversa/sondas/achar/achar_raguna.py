import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# --- PARTE 1: ACHAR QUALQUER BOTÃO DOS CONTROLES 1 E 2 ---
print("=== 1. MAPEANDO CONTROLES ===")
print("Deixe todos os controles SOLTOS...")
time.sleep(1.5)
ctrl_solto = dme.read_bytes(0x803A0000, 0x30000)

print("Aperte e SEGURE o botão A no CONTROLE 1 agora...")
time.sleep(2.5)
ctrl_p1 = dme.read_bytes(0x803A0000, 0x30000)

for offset in range(0, len(ctrl_solto) - 2, 2):
    v_solto = struct.unpack(">H", ctrl_solto[offset:offset+2])[0]
    v_p1 = struct.unpack(">H", ctrl_p1[offset:offset+2])[0]
    if v_solto == 0 and v_p1 != 0:
        print(f"-> Controle 1 achado em: {hex(0x803A0000 + offset)} (Valor ao apertar A: {hex(v_p1)})")

print("\nSolte o Controle 1. Agora segure o botão A no CONTROLE 2...")
time.sleep(3)
ctrl_p2 = dme.read_bytes(0x803A0000, 0x30000)

for offset in range(0, len(ctrl_solto) - 2, 2):
    v_solto = struct.unpack(">H", ctrl_solto[offset:offset+2])[0]
    v_p2 = struct.unpack(">H", ctrl_p2[offset:offset+2])[0]
    if v_solto == 0 and v_p2 != 0:
        print(f"-> Controle 2 achado em: {hex(0x803A0000 + offset)} (Valor ao apertar A: {hex(v_p2)})")

# --- PARTE 2: FILTRAR APENAS COORDENADAS PARADAS ---
print("\n=== 2. ACHANDO A COORDENADA EXATA DO RAGUNA ===")
print("Deixe o Raguna 100% PARADO...")
time.sleep(2)
m1 = dme.read_bytes(0x80000000, 0x01800000)
time.sleep(2)
m2 = dme.read_bytes(0x80000000, 0x01800000)

print("ANDE PARA A DIREITA E PARE!")
time.sleep(3)
m3 = dme.read_bytes(0x80000000, 0x01800000)

print("FIQUE 100% PARADO DE NOVO...")
time.sleep(2)
m4 = dme.read_bytes(0x80000000, 0x01800000)

candidatos = []
for offset in range(0, 0x01800000 - 4, 4):
    v1 = struct.unpack(">f", m1[offset:offset+4])[0]
    v2 = struct.unpack(">f", m2[offset:offset+4])[0]
    v3 = struct.unpack(">f", m3[offset:offset+4])[0]
    v4 = struct.unpack(">f", m4[offset:offset+4])[0]
    
    if v1 == v2 and v3 == v4 and abs(v3 - v2) > 2.0 and -5000.0 < v3 < 5000.0:
        candidatos.append((0x80000000 + offset, v3))

print(f"\nSobraram apenas {len(candidatos)} endereços exatos:")
for end, val in candidatos:
    print(f"Endereço: {hex(end)} | Valor: {val:.2f}")
