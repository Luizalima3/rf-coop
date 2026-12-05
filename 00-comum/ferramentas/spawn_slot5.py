"""FASE 1: dispara o spawn do slot 5 via mailbox (hook injetado), e mede o resultado."""
import struct, time, 01-engenharia-reversa/executavel/sys
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
MB = 0x80408220

if "--check2" in 01-engenharia-reversa/executavel/sys.argv:
    print("hook 0x800F35E8:", hex(u(0x800F35E8)))
    print("cave 0x80408000:", d.read_bytes(0x80408000, 16).hex())
    01-engenharia-reversa/executavel/sys.exit(0)

if "--check" in 01-engenharia-reversa/executavel/sys.argv:
    print("flag:", u(MB))
    ptr5 = u(0x804863D8 + 5 * 4)
    print("pool[5]:", hex(ptr5))
    if ptr5:
        print("estados slot5:",
              u(0x804866E4 + 5 * 0x34), u(0x804866EC + 5 * 0x34), u(0x804866F4 + 5 * 0x34))
        print("vtable:", hex(u(ptr5)))
        print("+0x260:", hex(u(ptr5 + 0x260)))
        print("+0x70:", hex(u(ptr5 + 0x70)))
        if u(ptr5 + 0x70):
            raiz = u(ptr5 + 0x70)
            ent = u(raiz + 0x38 + 65 * u(raiz + 0x3C))
            print("ent desenho:", hex(ent), "X =", f(ent + 0x0C))
    01-engenharia-reversa/executavel/sys.exit(0)

# escreve a mailbox
d.write_bytes(MB + 0x00, struct.pack(">I", 1))
d.write_bytes(MB + 0x04, struct.pack(">I", 5))
d.write_bytes(MB + 0x08, struct.pack(">f", 60.0))
d.write_bytes(MB + 0x0C, struct.pack(">f", 1.0))
d.write_bytes(MB + 0x10, struct.pack(">f", 323.0))
print("mailbox escrita; flag =", u(MB))
