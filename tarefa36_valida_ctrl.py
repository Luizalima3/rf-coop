"""Validação definitiva da estrutura: ctrl P1 real em 0x80B3EDE0.
Comparação campo a campo com o modelo teórico da Missão 3/4.
Também: varre 0x803D29F8 (registro do herói) procurando +0x3314 (=idx) e +0x3318/+0x331C.
"""
import struct
import dolphin_memory_engine as dme

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def i32(a): return struct.unpack('>i', dme.read_bytes(a,4))[0]

dme.hook()
REG = 0x803D29F8   # registro do herói (param_9 retornado por FUN_800A3310)
CTRL = 0x80B3EDE0  # ctrl[0] confirmado com vtable 0x8009A8D0

print("=== TAREFA 3/6: registro do herói ===")
print(f"reg+0x00 = 0x{u32(REG):08X}  (recurso1)")
print(f"reg+0x04 = 0x{u32(REG+4):08X}  (ctrl[0] = CTRL)")
print(f"reg+0x08 = 0x{u32(REG+8):08X}  (ctrl[1] = subobj/trabalho?)")
print(f"reg+0x3314 (idx) = {i32(REG+0x3314)}")
print(f"reg+0x3318 = 0x{u32(REG+0x3318):08X}")
print(f"reg+0x331C = 0x{u32(REG+0x331C):08X}")

print("\n=== CTRL P1 (0x80B3EDE0) — modelo vs real ===")
vt = [u32(CTRL+i*4) for i in range(4)]
print(f"vtable: {[hex(v) for v in vt]}  (esperado 8009A8D0/AA58/AB48/AB7C)")
print(f"+0x10 data = 0x{u32(CTRL+0x10):08X}  (esperado ~0x8049287E)")
print(f"+0x14 sub1 = 0x{u32(CTRL+0x14):08X}")
print(f"+0x18 sub2 = 0x{u32(CTRL+0x18):08X}")
print("cmds +0x28 (10 words):", [i32(CTRL+0x28+i*4) for i in range(10)])
