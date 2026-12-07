"""Cave de marcador — localizada em 0x80409520 (fora da região usada pela cave hook).
Mudar o marcador para 0x80409800 (região livre garantida).
"""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
P5 = 0x929E8CE0
CAVE_M = 0x80409520  # endereço confirmado (região livre)
MARCADOR = 0x80409800

def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    "lis 30, %d\nori 30, 30, %d\n" % (hi(0x804867E8), lo(0x804867E8)) +
    "li 31, 5\n"
    "lis 5, 0x8049\nori 5, 5, 0x90c8\n"
    "addi 5, 1, 8\naddi 6, 1, 20\n"
    "li 7, 0\nli 8, 0\nli 9, 0\nli 10, 0\n"
    "lis 12, %d\nori 12, 12, %d\n" % (hi(u(0x929E8CE0 + 4) if u(P5) else 0x80363E80) and 0x8036, 0x3e80 and 0x0000) +
    "mtctr 12\nbctrl\nblr\n"
)
# a vtable é 0x80363E80 (Raguna). O vtable+0x48 é 0x800940E0.
# usar valores fixos:
VT48 = 0x800940E0
asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    "lis 30, %d\nori 30, 30, %d\n" % (hi(0x804867E8), lo(0x804867E8)) +
    "li 31, 5\n"
    "lis 5, 0x8049\nori 5, 5, 0x90c8\n"
    "addi 5, 1, 8\naddi 6, 1, 20\n"
    "li 7, 0\nli 8, 0\nli 9, 0\nli 10, 0\n"
    "lis 12, %d\nori 12, 12, %d\n" % (hi(VT48), lo(VT48)) +
    "mtctr 12\nbctrl\nblr\n"
)
enc, cnt = ks.asm(asm, CAVE_M)
data = bytes(enc)
d.write_bytes(CAVE_M, data)
print("cave marcador+vt48:", len(data), "bytes @0x%08X" % CAVE_M)
for i in md.disasm(data, CAVE_M):
    print("  0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))

# patch do trampolim:
delta = CAVE_M - 0x80408058
li = (delta >> 2) & 0xFFFFFF
if li & 0x800000: li -= 0x1000000
word = 0x48000000 | ((li << 2) & 0x3FFFFFC) | 1
d.write_bytes(0x80408058, struct.pack(">I", word))
print("trampolim:", hex(u(0x80408058)))

# garantir a cave hook + hook de frame
d.write_bytes(0x80408000, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(0x800F35E8, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(0x800F35E8)), "cave hook:", d.read_bytes(0x80408000, 8).hex())

# verificar o marcador
print("marcador antes:", hex(u(MARCADOR)))
time.sleep(3)
print("marcador após 3s:", hex(u(MARCADOR)))
print("frame:", hex(u(0x80570FF4)))
