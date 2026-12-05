import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

print("=== 1. ISOLANDO O CORPO FÍSICO DO RAGUNA ===")
print("Deixe o Raguna PARADO (1.5s)...")
time.sleep(1.5)
h1 = dme.read_bytes(0x80700000, 0x100000)

print("ANDE UM POUCO E PARE (2.5s)...")
time.sleep(2.5)
h2 = dme.read_bytes(0x80700000, 0x100000)

raguna_candidatos = []
for off in range(0, len(h1) - 12, 4):
    x1, y1, z1 = struct.unpack_from(">fff", h1, off)
    x2, y2, z2 = struct.unpack_from(">fff", h2, off)
    
    # Verifica se o objeto inteiro (X e Z) se moveu junto no plano do chão
    dx = abs(x2 - x1)
    dz = abs(z2 - z1)
    if (dx > 2.0 or dz > 2.0) and dx < 500.0 and dz < 500.0:
        if -5000.0 < x2 < 5000.0 and -5000.0 < y2 < 5000.0 and -5000.0 < z2 < 5000.0:
            raguna_candidatos.append((0x80700000 + off, x2, y2, z2))

print(f"\nEncontrados {len(raguna_candidatos)} blocos de posição do Raguna:")
for end, x, y, z in raguna_candidatos:
    print(f"Raguna -> {hex(end)} | X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f}")

# Passo 2: Testa teletransportar cada candidato +30 no X e verifica qual deles NÃO volta atrás
print("\nTestando qual deles move o Raguna sem glitch...")
for end, x, y, z in raguna_candidatos:
    dme.write_float(end, x + 30.0)
    time.sleep(0.15) # Espera 10 frames para ver se o jogo puxa de volta
    novo_x = dme.read_float(end)
    
    if abs(novo_x - (x + 30.0)) < 1.0:
        print(f"=====================================================")
        print(f"CORPO FÍSICO REAL DO RAGUNA: {hex(end)}")
        print(f"Coordenadas reais -> X: {novo_x:.2f} | Y: {y:.2f} | Z: {z:.2f}")
        print(f"=====================================================")
        break
