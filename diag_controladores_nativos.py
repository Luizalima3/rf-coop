"""Le a estrutura nativa dos 2 controladores do hero registry (somente leitura)."""
import struct
import dolphin_memory_engine as d

d.hook()
assert d.is_hooked()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

REG = 0x803D29F8
print("=== hero registry 0x%08X ===" % REG)
print("  +0x0000 = 0x%08X" % u(REG))
print("  +0x0004 ctrl[0] = 0x%08X" % u(REG + 4))
print("  +0x0008 ctrl[1] = 0x%08X" % u(REG + 8))
print("  +0x000C = 0x%08X" % u(REG + 0xC))
print("  +0x0010 = 0x%08X" % u(REG + 0x10))
print("  +0x0014 = 0x%08X" % u(REG + 0x14))
print("  +0x0018 = 0x%08X" % u(REG + 0x18))
print("  +0x3314 idx = %d" % u(REG + 0x3314))

for idx in (0, 1):
    c = u(REG + 4 + idx * 4)
    print("\n=== ctrl[%d] @ 0x%08X ===" % (idx, c))
    if not c:
        print("  nulo")
        continue
    for off, nome in ((0x00, "vtable/fn0"), (0x04, "fn1"), (0x08, "fn2"), (0x0C, "fn3"),
                      (0x10, "obj4"), (0x14, "campo5"), (0x18, "campo6"),
                      (0x54, "?"), (0x58, "validade"), (0x5C, "indice"), (0x60, "?")):
        try:
            print("  +0x%02X %-10s = 0x%08X" % (off, nome, u(c + off)))
        except Exception as e:
            print("  +0x%02X %-10s = FALHA %r" % (off, nome, e))
    cmds = [u(c + 0x28 + k * 4) for k in range(10)]
    print("  +0x28..+0x4C comandos =", [hex(v) for v in cmds])
d.un_hook()