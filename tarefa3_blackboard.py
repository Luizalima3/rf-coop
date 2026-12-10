"""Tarefa 3 (aprofundada): comparar hero ent (0x803D29F8) com pool7 (P1 original 0x929EA3A0)
e pool5 (P2, 0x929E8CE0). Verificar vtables, +0x3314 real, e se pool5 usa blackboard.
Também resolve o enigma do offset: 0x3314 pode não existir nessas entidades de pool.
"""
import struct, time, sys
import dolphin_memory_engine as dme

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def i32(a): return struct.unpack('>i', dme.read_bytes(a,4))[0]

dme.hook()

HERO_G = u32(0x805711C0)
print("hero global =", hex(HERO_G))

# scan: procurar onde fica o padrão ctrl[0]/ctrl[1]/idx na entidade hero
# procurar words que apontem para 0x80Bxxxxx (ctrl heap) nas primeiras 0x3400 bytes
def scan_ctrl(ent, nome):
    print(f"\n=== {nome} ent=0x{ent:08X} ===")
    d = dme.read_bytes(ent, 0x3480)
    hits = []
    for off in range(0, 0x3480-8, 4):
        w0 = struct.unpack('>I', d[off:off+4])[0]
        w1 = struct.unpack('>I', d[off+4:off+8])[0]
        if 0x80B00000 <= w0 < 0x80C00000 and 0x80B00000 <= w1 < 0x80C00000:
            hits.append((off, w0, w1))
    for off, w0, w1 in hits[:6]:
        idx_off = None
        # checar se +0x3314 relativo a esse par existe
        print(f"  par ctrl em +0x{off:04X}: ctrl0=0x{w0:08X} ctrl1=0x{w1:08X}")
    if not hits:
        print("  nenhum par de ponteiros heap 0x80Bxxxxx adjacente encontrado")

scan_ctrl(HERO_G, "HERO(global)")
scan_ctrl(0x929EA3A0, "pool7 (P1 original)")
scan_ctrl(0x929E8CE0, "pool5 (P2)")

# verificar campo +0x3314 direto nas entidades de pool (pode crashar se fora de RAM válida? 0x92... é MEM1 expandida? exe_heap)
print("\n=== +0x3314 direto ===")
for nome, ent in (("hero", HERO_G), ("pool7", 0x929EA3A0), ("pool5", 0x929E8CE0)):
    try:
        print(f"{nome}: +0x3314 = {i32(ent+0x3314)}  (+0x3318={u32(ent+0x3318):08X})")
    except Exception as e:
        print(f"{nome}: erro {e}")

# vtables
print("\n=== vtables ===")
for nome, ent in (("hero", HERO_G), ("pool7", 0x929EA3A0), ("pool5", 0x929E8CE0)):
    try:
        print(f"{nome}: *ent = 0x{u32(ent):08X}")
    except Exception as e:
        print(f"{nome}: erro {e}")
