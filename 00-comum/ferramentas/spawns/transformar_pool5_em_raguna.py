"""Transforma o pool5 existente (Bianca) em Raguna: troca o class_id
+0xAC (0x1B→0x23) e a MESH COMPLETA da entidade de desenho.

O crash anterior (FUN_8003186C lendo 0xF3230870) veio de trocar SÓ a
mesh ptr — a mesh contém ponteiros internos de bones/vertex que precisam
da estrutura de esqueleto correspondente. Vamos copiar TODA a struct de
desenho da entidade do Raguna 1 (0x92A05990) para a do Raguna 2
(0x92A0B318), campo a campo, exceto a matriz de posição (+0x0C/1C/2C)
e o campo +0x50 (self pointer).
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

E1 = 0x92A05990   # Raguna 1
E2 = 0x92A0B318   # Raguna 2 (Bianca)
P5 = 0x929E8CE0

print("frame:", hex(u(0x80570FF4)))
if not u(0x804863D8 + 5 * 4):
    print("pool5 não existe — rode o spawn primeiro")
    raise SystemExit(1)

# backup completo de E2 (0x100 bytes) para reversão
bak = d.read_bytes(E2, 0x100)
open(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores\backup_ent5.bin", "wb").write(bak)
print("backup E2 salvo (0x100 bytes)")

# 1) classe do pool
d.write_bytes(P5 + 0xA4, d.read_bytes(0x929EA3A0 + 0xA4, 1))
d.write_bytes(P5 + 0xA8, d.read_bytes(0x929EA3A0 + 0xA8, 1))
d.write_bytes(P5 + 0xAC, d.read_bytes(0x929EA3A0 + 0xAC, 1))
print("classe pool5 := Raguna")

# 2) copia a entidade de desenho E1 → E2, campo a campo
#    (evita +0x0C/1C/2C matriz pos, +0x50 self, e não-voláteis 0x60-0xB0?)
print("copiando campos de E1 (0x92A05990) para E2 (0x92A0B318)...")
for off in list(range(0, 0x0C, 4)) + [0x10, 0x14, 0x18, 0x30, 0x34, 0x37,
                                      0x38, 0x3C, 0x40, 0x44, 0x48, 0x4C,
                                      0x54, 0x58, 0x5C, 0x60, 0x64]:
    val = d.read_bytes(E1 + off, 4)
    d.write_bytes(E2 + off, val)
# self pointer E2+0x50 = E2 (já correto — não sobrescrever)
print("cópia concluída")
print("E2 mesh:", d.read_bytes(u(E2 + 0x38) + 4, 6), "esqueleto:", hex(u(E2 + 0x3C)))
time.sleep(3)
print("frame após:", hex(u(0x80570FF4)))
