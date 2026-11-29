import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("Abra o jogo no Dolphin primeiro!")
    exit()

rx = dme.read_float(0x8039debc)
rz = dme.read_float(0x8039dedc)
print(f"Raguna -> X: {rx:.2f} | Z: {rz:.2f}\n")

print("=== TODOS OS PERSONAGENS ATIVOS NA TABELA ===")
npc_slots = []

for end in range(0x8039debc, 0x8039f800, 0x30):
    x = dme.read_float(end)
    y = dme.read_float(end + 0x10)
    z = dme.read_float(end + 0x20)
    
    if -4000.0 < x < 4000.0 and -4000.0 < z < 4000.0:
        if (abs(x) > 1.0 or abs(z) > 1.0) and (abs(x - rx) > 2.0 or abs(z - rz) > 2.0):
            print(f"Entidade em {hex(end)} -> X: {x:.2f} | Y: {y:.2f} | Z: {z:.2f}")
            npc_slots.append(end)

print(f"\nTotal encontrado: {len(npc_slots)} slots na cena.")
