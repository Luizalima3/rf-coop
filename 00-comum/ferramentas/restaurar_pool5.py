"""Restaura os campos de pool5 modificados (0xA4/A8/AC) do backup."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
pool5 = u(0x804863D8 + 5 * 4)
bk = open("02-implementacao/A-gecko-powerpc/caves/backup_pool5_campos.bin", "rb").read()
for i, o in enumerate((0xA4, 0xA8, 0xAC, 0xFC)):
    d.write_bytes(pool5 + o, bk[i * 4:(i + 1) * 4])
print("restaurado:", " ".join(f"+{o:#x}={u(pool5+o):#010x}" for o in (0xA4, 0xA8, 0xAC, 0xFC)))
