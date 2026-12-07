"""Instala create_root.bin e a cave de spawn do pool5 em 0x80409340 +
create_root em 0x80409500, e executa ambos via hook de frame.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
HOOK = 0x800F35E8
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38

print("=== 1. caves (hook + create_root) ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
d.write_bytes(0x80409500, open(r"00-comum\evidencias\controller_v2\create_root.bin", "rb").read())
print("hook:", hex(u(HOOK)), "cave hook:", d.read_bytes(CAVE_H, 8).hex())
print("cave create_root @0x80409500:", d.read_bytes(0x80409500, 8).hex())

print("=== 2. pool5: vtable Raguna + estado=2 ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0x929E8CE0))
d.write_bytes(0x929E8CE0, struct.pack(">I", 0x80363E80))
d.write_bytes(0x80486800, struct.pack(">I", 2))
print("pool5:", hex(u(T + 5 * 4)), "vtable:", hex(u(0x929E8CE0)),
      "estado slot:", hex(u(0x80486800)))

print("=== 3. patch trampolim (0x80408058 → 0x80409500) temporário ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x48000001 |
             ((0x80409500 - (0x80408058 + 4)) & 0x03FFFFFC)))
print("trampolim:", hex(u(0x80408058)))

print("=== 4. aguardar frames (o hook de frame executa create_root) ===")
time.sleep(3)
print("pool5 raiz (+0x70):", hex(u(0x929E8CE0 + 0x70)))
print("pool5 classe (+0xAC):", hex(d.read_bytes(0x929E8CE0 + 0xAC, 1)[0]))

print("=== 5. restaurar trampolim original (bl FUN_800A4260) ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x4bc9c209))
print("trampolim:", hex(u(0x80408058)))

print("=== 6. RESULTADO ===")
p5 = u(T + 5 * 4)
r5 = u(p5 + 0x70) if p5 else 0
if r5:
    arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("raiz:", hex(r5), "camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent desenho:", hex(e), "mesh:", d.read_bytes(u(e + 0x38) + 4, 6),
                  "esq:", hex(u(e + 0x3C)))
    print("\n=== SUCESSO — raiz visual criada ===")
else:
    print("\n=== FALHA — raiz não criada ===")
