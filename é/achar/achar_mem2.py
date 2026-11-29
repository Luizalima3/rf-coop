import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Pega sua altura Y atual na câmera como referência do chão
y_chao = dme.read_float(0x8039decc)
print(f"Altura do chão atual (Y): {y_chao:.2f}")

print("1. Fique parado ao lado do NPC sem encostar nele (2s)...")
time.sleep(2)
m1 = dme.read_bytes(0x803A0000, 0x01460000)

print("2. ANDE CONTRA O NPC PARA EMPURRAR ELE DE LEVE (3s)...")
time.sleep(3)
m2 = dme.read_bytes(0x803A0000, 0x01460000)

print("\n=== PERSONAGENS QUE SE MOVERAM NO CHÃO ===")
achados = []

for off in range(0, len(m1) - 12, 4):
    x1, y1, z1 = struct.unpack_from(">fff", m1, off)
    x2, y2, z2 = struct.unpack_from(">fff", m2, off)
    
    # Filtra apenas objetos que estejam na altura do chão atual (margem de 10 unidades)
    if abs(y2 - y_chao) < 10.0 and -4000.0 < x2 < 4000.0 and -4000.0 < z2 < 4000.0:
        dx = abs(x2 - x1)
        dz = abs(z2 - z1)
        # Se moveu entre 1 e 300 unidades no plano horizontal
        if (dx > 1.0 or dz > 1.0) and dx < 300.0 and dz < 300.0:
            end = 0x803A0000 + off
            achados.append((end, x2, y2, z2, dx + dz))

# Ordena pelos que mais se moveram (o Raguna e o NPC empurrado aparecem no topo)
achados.sort(key=lambda item: item, reverse=True)

for end, x, y, z, dist in achados[:20]:
    print(f"Endereço: {hex(end)} -> X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f} (moveu {dist:.1f})")
