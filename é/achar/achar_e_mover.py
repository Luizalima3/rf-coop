import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"Posição atual do Raguna -> X: {rx:.2f} | Z: {rz:.2f}")

# Varre TODA a memória principal do Wii (0x80000000 até 0x81800000)
print("Escaneando toda a memória do Wii...")
ram = dme.read_bytes(0x80000000, 0x01800000)

raguna_lista = []
npc_lista = []

for off in range(0, len(ram) - 36, 4):
    vx, = struct.unpack_from(">f", ram, off)
    end = 0x80000000 + off

    # Ignora números zerados ou lixo
    if abs(vx) < 5.0 or abs(vx) > 4000.0:
        continue

    # Verifica os 3 formatos de vetor usados pelo jogo: (X,Y,Z), (X,Z) ou Matriz 3x4 (+0x20)
    for passo_z in (4, 8, 32):
        vz, = struct.unpack_from(">f", ram, off + passo_z)
        if abs(vz) < 5.0 or abs(vz) > 4000.0:
            continue

        # 1. É a posição exata do Raguna?
        if abs(vx - rx) < 0.5 and abs(vz - rz) < 0.5:
            raguna_lista.append((end, passo_z, vx, vz))
            break

        # 2. Está bem perto do Raguna (raio de 250 unidades = na mesma tela!)?
        elif abs(vx - rx) < 250.0 and abs(vz - rz) < 250.0:
            npc_lista.append((end, passo_z, vx, vz))
            break

print(f"\n=== ENDEREÇOS DO RAGUNA ({len(raguna_lista)}) ===")
for end, pz, x, z in raguna_lista:
    print(f"  {hex(end)} (Z=+{pz}) -> X: {x:.2f} | Z: {z:.2f}")

print(f"\n=== CANDIDATOS DO NPC NA TELA ({len(npc_lista)}) ===")
for end, pz, x, z in npc_lista[:30]:
    print(f"  {hex(end)} (Z=+{pz}) -> X: {x:.2f} | Z: {z:.2f}")
