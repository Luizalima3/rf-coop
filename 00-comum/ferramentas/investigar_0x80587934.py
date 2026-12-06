"""Investiga a ref 0x80587934 ao pool[7] (descoberta nova): dumpa o contexto
±0x100 e verifica se é uma lista de draw/list de cena."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

print("=== contexto de 0x80587934 (ref ao pool7 0x929EA3A0) ===")
for base in range(0x80587800, 0x80587A80, 4):
    w = u(base)
    if w:
        print("  +0x%04x: %08x" % (base - 0x80587800, w))
