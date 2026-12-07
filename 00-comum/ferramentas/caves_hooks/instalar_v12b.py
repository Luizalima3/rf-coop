"""Instala create_root.bin e executa a chamada DIRETA via cave
auxiliar com o patch no trampolim — mas o pool5 residual do savestate
tem os campos zerados. Usando o pool5 com vtable Raguna + estado=2
+ raiz=0: o vtable+0x48 cria a raiz visual, mas precisa do POS.
Vamos verificar o valor do pos da mailbox.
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

print("=== 1. caves ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
d.write_bytes(0x80409500, open(r"00-comum\evidencias\controller_v2\create_root.bin", "rb").read())
print("hook:", hex(u(HOOK)), "cave hook:", d.read_bytes(CAVE_H, 8).hex())
print("cave create_root @0x80409500:", d.read_bytes(0x80409500, 8).hex())

print("=== 2. mailbox com pos válida ===")
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox:", d.read_bytes(MB, 20).hex())
print("pos: (%.1f, %.1f, %.1f)" % (x, y, z))

print("=== 3. pool5: vtable Raguna + estado=2 + classe ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0x929E8CE0))
d.write_bytes(0x929E8CE0, struct.pack(">I", 0x80363E80))
d.write_bytes(0x80486800, struct.pack(">I", 2))
print("pool5:", hex(u(T + 5 * 4)), "vtable:", hex(u(0x929E8CE0)),
      "estado slot:", hex(u(0x80486800)))

print("=== 4. patch trampolim temporário (bl create_root) ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x48000001 |
             ((0x80409500 - (0x80408058 + 4)) & 0x03FFFFFC)))
print("trampolim:", hex(u(0x80408058)))

print("=== 5. aguardar frames ===")
time.sleep(3)
print("pool5 raiz:", hex(u(0x929E8CE0 + 0x70)))
print("pool5 classe:", hex(d.read_bytes(0x929E8CE0 + 0xAC, 1)[0]))
print("pool5 +0x254:", hex(u(0x929E8CE0 + 0x254)))
print("pool5 +0x260:", hex(u(0x929E8CE0 + 0x260)))
print("frame:", hex(u(0x80570FF4)))

print("=== 6. restaurar trampolim ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x4bc9c209))
print("trampolim:", hex(u(0x80408058)))
