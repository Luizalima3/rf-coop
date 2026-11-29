import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

# Pega as coordenadas X e Z dos dois NPCs detectados na sua lista
npcs_visuais = [
    ("NPC 1 (0x8039e0cc)", dme.read_float(0x8039e0cc), dme.read_float(0x8039e0ec)),
    ("NPC 2 (0x8039e9fc)", dme.read_float(0x8039e9fc), dme.read_float(0x8039ea1c)),
]

ram = dme.read_bytes(0x80000000, 0x01800000)

for nome, nx, nz in npcs_visuais:
    print(f"\n=== Buscando corpo físico de {nome} -> X: {nx:.2f} | Z: {nz:.2f} ===")
    for off in range(0, len(ram) - 36, 4):
        end = 0x80000000 + off
        # Ignora a própria tabela visual 0x8039XXXX
        if 0x8039d000 <= end <= 0x803a0000:
            continue
        vx, = struct.unpack_from(">f", ram, off)
        if abs(vx - nx) < 0.05:
            # Verifica se o Z está em +4, +8 ou +32
            for pz in (4, 8, 32):
                vz, = struct.unpack_from(">f", ram, off + pz)
                if abs(vz - nz) < 0.05:
                    print(f"  -> ENCONTRADO EM: {hex(end)} (passo Z=+{pz})")
