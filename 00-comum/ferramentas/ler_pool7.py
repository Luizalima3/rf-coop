import struct, 01-engenharia-reversa/executavel/sys
import dolphin_memory_engine as dme
dme.hook()

def u32(a): return struct.unpack(">I", dme.read_bytes(a, 4))[0]

slot = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 7
pool7 = u32(0x804863D8 + slot * 4)
print(f"pool[{slot}] =", hex(pool7))
if pool7:
    raiz = u32(pool7 + 0x70)
    print("raiz +0x70 =", hex(raiz))
    if raiz:
        ent = u32(raiz + 0x38 + 72 * 0xC8)
        print("entidade filho72 =", hex(ent))
        x, y, z = struct.unpack(">fff", dme.read_bytes(ent + 0x0C, 12))
        print("pos entidade  =", x, y, z)
        print("flags +0x34   =", hex(u32(ent + 0x34)))
        print("callback +0x5C=", hex(u32(ent + 0x5C)))
        print("model   +0x38 =", hex(u32(ent + 0x38)))
