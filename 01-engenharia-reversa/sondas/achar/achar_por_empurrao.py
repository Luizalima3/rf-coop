import time
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

print("1. Fique perto do NPC sem encostar nele (2 segundos)...")
time.sleep(2)
m1 = dme.read_bytes(0x8039d000, 0x3000)

print("2. ANDE CONTRA O NPC / EMPURRE ELE DE LEVE AGORA (3 segundos)...")
time.sleep(3)
m2 = dme.read_bytes(0x8039d000, 0x3000)

print("\n=== SLOTS QUE SE MEXERAM NA TABELA VISUAL ===")
for off in range(0, len(m1) - 36, 4):
    x1, = struct.unpack_from(">f", m1, off)
    x2, = struct.unpack_from(">f", m2, off)
    z1, = struct.unpack_from(">f", m1, off + 32)
    z2, = struct.unpack_from(">f", m2, off + 32)
    
    if -4000.0 < x2 < 4000.0 and -4000.0 < z2 < 4000.0:
        if abs(x2 - x1) > 0.5 or abs(z2 - z1) > 0.5:
            end = 0x8039d000 + off
            print(f"Slot {hex(end)} -> X: {x2:.2f} | Z: {z2:.2f}")
