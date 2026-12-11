"""Dump completo do estado atual (somente leitura) via shim DME."""
import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    print("NAO CONECTADO:", dme.get_status())
    raise SystemExit(1)

u = lambda a: struct.unpack(">I", dme.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", dme.read_bytes(a, 4))[0]

print("=== ESTADO ATUAL (somente leitura) ===")
print("frame counter 0x80570FF4:", hex(u(0x80570FF4)))
print("hook 0x800F35E8:", hex(u(0x800F35E8)), "(4bf70f65 = original)")
print("cave 0x80408000 (8B):", dme.read_bytes(0x80408000, 8).hex())
print()
print("--- pool de atores 0x804863D8 ---")
for slot in (0, 5, 7):
    p = u(0x804863D8 + slot * 4)
    print("pool[%d]: 0x%08X" % (slot, p))
print()
print("--- slot 5 ---")
p5 = u(0x804863D8 + 5 * 4)
print("pool[5]: 0x%08X" % p5)
print("estado bloco5 (u32 @0x804867A4):", hex(u(0x804866FC + 5 * 0x34)))
print("bloco5 (52B):", dme.read_bytes(0x804866E4 + 5 * 0x34, 0x34).hex())
print("classificacao slot5 (2B @0x8049B14D):", dme.read_bytes(0x8049B035 + 5 * 0x38, 2).hex())
print()
print("--- limite / lista ---")
print("limite 0x8046B7EC:", u(0x8046B7EC))
print("lista head 0x8046B7E4:", hex(u(0x8046B7E4)))
print()
print("--- Raguna 1 (slot 7) ---")
p7 = u(0x804863D8 + 7 * 4)
print("pool[7]: 0x%08X" % p7)
print("vtable:", hex(u(p7)))
print("+0x70 raiz:", hex(u(p7 + 0x70)))
print("pos: (%.1f, %.1f, %.1f)" % (f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C)))
print("+0xAC classe:", hex(dme.read_bytes(p7 + 0xAC, 1)[0]))
print("classificacao slot7 (2B):", dme.read_bytes(0x8049B035 + 7 * 0x38, 2).hex())
print()
print("--- mailbox 0x80408220 ---")
mb = dme.read_bytes(0x80408220, 20)
flag, slot = struct.unpack(">II", mb[:8])
x, y, z = struct.unpack(">fff", mb[8:20])
print("flag=%d slot=%d pos=(%.1f, %.1f, %.1f)" % (flag, slot, x, y, z))
dme.un_hook()