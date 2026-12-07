import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
md = None
try:
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
except ImportError:
    pass

# alvo real com o patch 0x480014c9: 0x80409524 (4 bytes depois de 0x80409520!)
# CORREÇÃO: usar o patch que aponta para 0x80409520 (o início da cave marcador)
print("=== CORREÇÃO ===")
src = 0x80408058
dst = 0x80409520
# patch: 0x480014c9 decodifica alvo = src + 4 + 0x14c8 = 0x80409524
# o patch CORRETO deve apontar 0x80409520:
# alvo = src + 4 + LI*4 → LI = (dst - src - 4) >> 2
li = ((dst - src - 4) >> 2) & 0xFFFFFF
if li & 0x800000:
    li -= 0x1000000
word = 0x48000000 | ((li << 2) & 0x3FFFFFC) | 1
d.write_bytes(0x80408058, struct.pack(">I", word))
print("trampolim:", hex(u(0x80408058)))
# verificar o alvo:
w = u(0x80408058)
delta = w & 0x3FFFFFC
delta = delta - 0x04000000 if delta & 0x02000000 else delta
print("alvo:", hex(src + 4 + delta), "(esperado 0x80409520)")

print("=== aguardando frames ===")
time.sleep(3)
MARCADOR = 0x80409800
print("marcador:", hex(u(MARCADOR)))

# se o marcador ainda não mudou, verificar a cave hook (0x80408000) na RAM
print("cave hook:", d.read_bytes(0x80408000, 16).hex())
print("hook:", hex(u(0x800F35E8)))
f0 = u(0x80570FF4); time.sleep(2); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")
