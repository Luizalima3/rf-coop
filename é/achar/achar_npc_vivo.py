import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Lê a posição X e Z atual do Raguna na matriz da câmera
rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"Sua posição atual -> X: {rx:.2f} | Z: {rz:.2f}")

# Varre toda a memória dinâmica onde ficam os personagens do mapa atual
print("Procurando você e o NPC perto de você na RAM...")
ram = dme.read_bytes(0x80470000, 0x390000)

raguna_enderecos = []
npc_candidatos = []

for off in range(0, len(ram) - 16, 4):
    val_x, = struct.unpack_from(">f", ram, off)
    end = 0x80470000 + off

    # Verifica se está num raio de 350 unidades de você (onde o NPC visível está!)
    if abs(val_x - rx) < 350.0:
        # Checa o Z logo depois (+4 bytes ou +8 bytes, pois varia conforme a estrutura)
        z_4, = struct.unpack_from(">f", ram, off + 4)
        z_8, = struct.unpack_from(">f", ram, off + 8)

        if abs(z_4 - rz) < 350.0:
            if abs(val_x - rx) < 1.0 and abs(z_4 - rz) < 1.0:
                raguna_enderecos.append((end, 4, val_x, z_4))
            else:
                npc_candidatos.append((end, 4, val_x, z_4))

        elif abs(z_8 - rz) < 350.0:
            if abs(val_x - rx) < 1.0 and abs(z_8 - rz) < 1.0:
                raguna_enderecos.append((end, 8, val_x, z_8))
            else:
                npc_candidatos.append((end, 8, val_x, z_8))

print(f"\n-> Endereços do RAGUNA neste mapa ({len(raguna_enderecos)}):")
for end, step, x, z in raguna_enderecos[:10]:
    print(f"   {hex(end)} (passo Z=+{step}) -> X: {x:.2f} | Z: {z:.2f}")

print(f"\n-> Candidatos do NPC perto de você ({len(npc_candidatos)}):")
for end, step, x, z in npc_candidatos[:20]:
    print(f"   {hex(end)} (passo Z=+{step}) -> X: {x:.2f} | Z: {z:.2f}")
