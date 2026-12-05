"""Move a matriz de desenho da entidade do slot 5 (Raguna 2) para longe do original.
Reversível: restaura o valor anterior ao final. Uso: python mover_raguna2.py [X] [--restore]
"""
import struct, 01-engenharia-reversa/executavel/sys
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

pool5 = u(0x804863D8 + 5 * 4)
raiz = u(pool5 + 0x70)
ent = u(raiz + 0x38 + 72 * 0xC8)
addr_x = ent + 0x0C

if "--restore" in 01-engenharia-reversa/executavel/sys.argv:
    antigo = struct.unpack(">f", open("02-implementacao/A-gecko-powerpc/caves/backup_x_raguna2.bin", "rb").read())[0]
    d.write_bytes(addr_x, struct.pack(">f", antigo))
    print("restaurado X =", f(addr_x))
    01-engenharia-reversa/executavel/sys.exit(0)

open("02-implementacao/A-gecko-powerpc/caves/backup_x_raguna2.bin", "wb").write(d.read_bytes(addr_x, 4))
novo = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 200.0
d.write_bytes(addr_x, struct.pack(">f", novo))
print(f"entidade {ent:#x}: X {f(addr_x)} (antes salvo)")
