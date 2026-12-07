"""Cave de prova: intercepta o fluxo em 0x800F35E8 e escreve o marcador
direto na instrução original (substituindo o branch), mas volta.

Melhor teste: trocar o bl em 0x800F35E8 por uma cave que:
1. escreve o marcador
2. executa o bl original para FUN_8006454C
3. blr

O marcador deve mudar a cada frame (prova definitiva).
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

CAVE_H = 0x80408000
HOOK = 0x800F35E8
MARCADOR = 0x80409500
FUN_8006454C = 0x8006454C

print("=== 0. hook + cave hook ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())

print("=== 1. marcador antes ===")
print("0x80409500:", hex(u(MARCADOR)))

print("=== 2. cave de marcador — patch no BL @0x80408058 (intercepta o wrapper) ===")
# a cave hook (0x80408000) tem o bl 0x80408058 que chama o wrapper FUN_800A4260.
# substituir por bl 0x80409520 (cave de marcador), que escreve o marcador
# e chama o wrapper.
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
CAVE_M = 0x80409520
P5 = 0x929E8CE0
vt = u(P5) if u(P5) else 0x80363E80
vt48 = u(vt + 0x48)


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


# cave de marcador + chamada do wrapper
asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    # chamar o wrapper original: r3 = slot (herdado), r4 = &pos, r5 = callback
    # mas como estamos no lugar do bl (o r3 já tem o slot e o r4 já tem &pos),
    # só precisamos executar o bl para FUN_800A4260:
    "bl 0x800a4260\n"
    "blr\n"
)
enc, cnt = ks.asm(asm, CAVE_M)
data = bytes(enc)
d.write_bytes(CAVE_M, data)
print("cave de marcador:", len(data), "bytes @0x%08X" % CAVE_M)

# patch do trampolim: 0x80408058 → bl CAVE_M
delta = CAVE_M - 0x80408058
li = (delta >> 2) & 0xFFFFFF
if li & 0x800000:
    li -= 0x1000000
word = 0x48000000 | ((li << 2) & 0x3FFFFFC) | 1
d.write_bytes(0x80408058, struct.pack(">I", word))
print("trampolim:", hex(u(0x80408058)))

print("=== 3. aguardar frames (o hook roda, o marcador deve mudar) ===")
time.sleep(3)
print("marcador:", hex(u(MARCADOR)), "(0xdeadbeef = hook de frame executou a cave)")
print("pool5 raiz:", hex(u(P5 + 0x70)), "classe:", hex(d.read_bytes(P5 + 0xAC, 1)[0]) if P5 else 0)

print("=== 4. restaurar trampolim ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x4bc9c209))
print("trampolim:", hex(u(0x80408058)))
