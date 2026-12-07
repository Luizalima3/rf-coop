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

# o hook 0x48314A19 decodifica alvo = 0x800F35E8 + 4 + 0x314A18 = 0x80408000
# verificar: o alvo do hook é 0x80408000 (não 0x80408004!)
w = u(0x800F35E8)
delta = w & 0x3FFFFFC
delta = delta - 0x04000000 if delta & 0x02000000 else delta
alvo = 0x800F35E8 + 4 + delta
print("alvo do hook 0x48314A19:", hex(alvo))

# verificar a cave hook @0x80408000 (o alvo):
cave = d.read_bytes(0x80408000, 0x70)
print("cave hook:")
for i in md.disasm(cave, 0x80408000):
    print("  0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))

# e o trampolim @0x80408058:
print("trampolim @0x80408058:", hex(u(0x80408058)))
w = u(0x80408058)
delta = w & 0x3FFFFFC
delta = delta - 0x04000000 if delta & 0x02000000 else delta
print("alvo do trampolim:", hex(0x80408058 + 4 + delta))

# verificar a cave de marcador @0x80409520:
print("cave marcador @0x80409520:")
cave = d.read_bytes(0x80409520, 0x30)
for i in md.disasm(cave, 0x80409520):
    print("  0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))

# verificar o marcador:
print("marcador @0x80409800:", hex(u(0x80409800)))
f0 = u(0x80570FF4); time.sleep(3); f1 = u(0x80570FF4)
print("frame:", hex(f0), "->", hex(f1), "RODANDO" if f1 != f0 else "CONGELADO")
