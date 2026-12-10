"""Tarefas 2/3/4/6 — leituras read-only pós-boot.
Lê: frame counter, pool5 (slot 5) campos +0x04/+0x08/+0x3314/+0x3318/+0x331C,
globals P1, blackboard hero+0x5C, ctrl de P1 e seus campos, e compara.
"""
import struct, time, sys
import dolphin_memory_engine as dme

FR   = 0x80570FF4
POOL = 0x804863D8      # 33 ponteiros
GLOB_HERO = 0x805711C0 # DAT_805711C0
GLOB_IDX  = 0x805711C8
GLOB_INP  = 0x805711CC

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def f32(a): return struct.unpack('>f', dme.read_bytes(a,4))[0]

dme.hook()
if not dme.is_hooked():
    print("Dolphin nao conectado"); sys.exit(1)

print("=== TAREFA 4: frame counter ===")
f1 = u32(FR); time.sleep(2); f2 = u32(FR)
print(f"frame 0x{f1:08X} -> 0x{f2:08X}  delta={f2-f1}  (~{(f2-f1)/2:.1f} fps se 2s)")

hero = u32(GLOB_HERO)
print("\n=== GLOBAIS P1 (integridade) ===")
print(f"DAT_805711C0 (hero ent) = 0x{hero:08X}")
print(f"DAT_805711C8 (idx)      = {u32(GLOB_IDX)}")
print(f"DAT_805711CC (input)    = 0x{u32(GLOB_INP):08X}")

print("\n=== TAREFA 2: pool slots ===")
for slot in range(0, 12):
    p = u32(POOL + slot*4)
    if p:
        idx  = struct.unpack('>i', dme.read_bytes(p+0x3314,4))[0] if p > 0x80000000 and p < 0x90000000 else None
        try:
            c0 = u32(p+0x04); c1 = u32(p+0x08)
            print(f"slot {slot}: ent=0x{p:08X}  +0x3314(idx)={idx}  ctrl[0]=0x{c0:08X}  ctrl[1]=0x{c1:08X}  +0x3318={u32(p+0x3318):08X} +0x331C={u32(p+0x331C):08X}")
        except Exception as e:
            print(f"slot {slot}: ent=0x{p:08X} (leitura falhou: {e})")

print("\n=== TAREFA 3: blackboard herói vs entidade 2 ===")
if hero:
    bb = u32(hero + 0x5C)
    print(f"hero+0x5C (blackboard) = 0x{bb:08X}")
    print(f"hero ctrl[0] (+0x04)   = 0x{u32(hero+0x04):08X}")
    print(f"hero ctrl[1] (+0x08)   = 0x{u32(hero+0x08):08X}")
    print(f"hero idx (+0x3314)     = {struct.unpack('>i', dme.read_bytes(hero+0x3314,4))[0]}")

print("\n=== TAREFA 6: estado CH0/CH1 agora ===")
for nome, base in (("CH0",0x803BFF2C), ("CH1",0x803C0880)):
    dev = struct.unpack('>b', dme.read_bytes(base+0xFC,1))[0]
    err = struct.unpack('>i', dme.read_bytes(base+0x104,4))[0]
    x = f32(base+0x58); y = f32(base+0x5C)
    print(f"{nome}: dev={dev} err={err} X={x:.4f} Y={y:.4f}")
