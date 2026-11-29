import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Pega a posição X, Y, Z atual do Raguna
rx = dme.read_float(0x8039debc)
ry = dme.read_float(0x8039dec0)
rz = dme.read_float(0x8039dec4)
print(f"Raguna está em -> X: {rx:.2f} | Y: {ry:.2f} | Z: {rz:.2f}")

# Varre a região da Heap (0x80700000 até 0x80800000) onde vivem os personagens do mapa
print("\nProcurando personagens vivos no mapa atual...")
heap = dme.read_bytes(0x80700000, 0x100000)

entidades = []
for offset in range(0, len(heap) - 12, 4):
    x, y, z = struct.unpack_from(">fff", heap, offset)
    
    # Filtra coordenadas perto do Raguna (dentro de um raio de 1000 unidades no mesmo mapa)
    if abs(x - rx) < 1000.0 and abs(y - ry) < 200.0 and abs(z - rz) < 1000.0:
        # Ignora valores zerados ou idênticos ao Raguna
        if abs(x) > 10.0 and abs(z) > 10.0 and (abs(x - rx) > 5.0 or abs(z - rz) > 5.0):
            end = 0x80700000 + offset
            entidades.append((end, x, y, z))

print(f"Encontrados {len(entidades)} possíveis personagens/objetos perto de você:")
for end, x, y, z in entidades[:25]:
    print(f"Endereço: {hex(end)} -> X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f}")
