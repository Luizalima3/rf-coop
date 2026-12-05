import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# 1. Mostra as coordenadas X, Y, Z do Raguna agora
rx = dme.read_float(0x8039debc)
ry = dme.read_float(0x8039dec0)
rz = dme.read_float(0x8039dec4)
print(f"RAGUNA (0x8039debc) -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}")

# 2. Procura outras entidades/NPCs carregados na mesma tabela (até +0x2000 bytes)
print("\n=== ENTIDADES / NPCS DETECTADOS NO MAPA ===")
bloco = dme.read_bytes(0x8039debc, 0x2000)

for offset in range(0x30, 0x2000 - 12, 0x10):
    x, y, z = struct.unpack_from(">fff", bloco, offset)
    # Filtra apenas coordenadas 3D válidas dentro do mapa (diferentes de zero)
    if -4000.0 < x < 4000.0 and -4000.0 < y < 4000.0 and -4000.0 < z < 4000.0:
        if abs(x) > 1.0 and abs(z) > 1.0 and (abs(x - rx) > 0.1 or abs(z - rz) > 0.1):
            end = 0x8039debc + offset
            print(f"Entidade em {hex(end)} -> X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f}")

# 3. Mapeia os botões direcionais e ações do CONTROLE 2
print("\n=== MAPEANDO BOTÕES DO CONTROLE 2 ===")
print("Deixe o Controle 2 SOLTO (2 segundos)...")
time.sleep(2)
base_c2 = dme.read_bytes(0x803c0000, 0x7000)

for direcao in ["CIMA", "BAIXO", "ESQUERDA", "DIREITA", "BOTÃO A"]:
    print(f"Segure {direcao} no CONTROLE 2 agora...")
    time.sleep(2.5)
    atual_c2 = dme.read_bytes(0x803c0000, 0x7000)
    
    for off in range(0, len(base_c2) - 2, 2):
        v0, = struct.unpack_from(">H", base_c2, off)
        v1, = struct.unpack_from(">H", atual_c2, off)
        if v0 == 0 and v1 != 0:
            print(f"  [{direcao}] -> Endereço: {hex(0x803c0000 + off)} | Valor: {hex(v1)}")
