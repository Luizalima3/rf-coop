"""Cave auxiliar corrigida — chama via bctrl vtable+0x48 do POOL5.
A cave é instalada em 0x80409400 e o patch do trampolim usa a fórmula
CORRETA (alvo = origem + delta, calculado com delta SIGNED).
Prova de execução: marcador 0xDEADBEEF em 0x80409500.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
HOOK = 0x800F35E8
P5 = 0x929E8CE0
CAVE = 0x80409400
MARCADOR = 0x80409500

print("=== 0. preparação ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
d.write_bytes(0x804863D8 + 5 * 4, struct.pack(">I", P5))
d.write_bytes(P5, struct.pack(">I", 0x80363E80))
vt = u(P5)
vt48 = u(vt + 0x48)
print("pool5:", hex(P5), "vtable:", hex(vt), "vtable+0x48:", hex(vt48))

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


x, y, z = 72.0, 1.0, 323.0
xi, yi, zi = struct.unpack(">III", struct.pack(">fff", x, y, z))

asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    "lis 30, %d\nori 30, 30, %d\n" % (hi(0x804867E8), lo(0x804867E8)) +
    "li 31, 5\n"
    "lis 5, %d\nori 5, 5, %d\n" % (hi(xi), lo(xi)) +
    "lis 6, %d\nori 6, 6, %d\n" % (hi(yi), lo(yi)) +
    "lis 7, %d\nori 7, 7, %d\n" % (hi(zi), lo(zi)) +
    "stw 5, 8(1)\nstw 6, 12(1)\nstw 7, 16(1)\n"
    "lis 5, 0x8049\nori 5, 5, 0x90c8\n"
    "addi 5, 1, 8\naddi 6, 1, 20\n"
    "li 7, 0\nli 8, 0\nli 9, 0\nli 10, 0\n"
    "lis 12, %d\nori 12, 12, %d\n" % (hi(vt48), lo(vt48)) +
    "mtctr 12\nbctrl\nblr\n"
)
enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave auxiliar:", len(data), "bytes")
d.write_bytes(CAVE, data)
print("cave instalada @0x%08X" % CAVE)

print("=== 3. patch trampolim temporário ===")
# branch PowerPC: word = 0x48000000 | ((delta >> 2) & 0x3FFFFFC) | LK
# target = src + LI*4 (o LI é relativo à PRÓPRIA instrução)
delta = CAVE - 0x80408058
li = (delta >> 2) & 0x3FFFFFC
word = 0x48000000 | (li << 2) & 0x3FFFFFC | 1
d.write_bytes(0x80408058, struct.pack(">I", word))
print("trampolim:", hex(u(0x80408058)), "delta:", hex(delta), "li:", hex(li))

# Verificar com Capstone (decodificação independente):
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for i in md.disasm(d.read_bytes(0x80408058, 4), 0x80408058):
    print("  decodificado:", i.mnemonic, i.op_str)

print("=== 4. aguardar frames ===")
time.sleep(3)
print("marcador:", hex(u(MARCADOR)), "(0xdeadbeef = cave executada)")
print("pool5 raiz:", hex(u(P5 + 0x70)))
print("pool5 classe:", hex(d.read_bytes(P5 + 0xAC, 1)[0]))

print("=== 5. restaurar trampolim ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x4bc9c209))
print("trampolim:", hex(u(0x80408058)))
