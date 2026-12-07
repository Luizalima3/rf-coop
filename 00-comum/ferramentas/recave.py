"""Reescreve a cave do hook (0x80408000) + patch do hook — para o caso em que
o boot zerou a cave (JIT writes não persistem). Lê hook.bin do injetor."""
import struct
import dolphin_memory_engine as d

d.hook()
CAVE = 0x80408000
HOOK = 0x800F35E8
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

print("hook 0x800F35E8:", hex(u(HOOK)))
print("cave atual 0x80408000:", d.read_bytes(CAVE, 16).hex())

bin_path = r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\injetores\hook.bin"
dados = open(bin_path, "rb").read()
d.write_bytes(CAVE, dados)
if d.read_bytes(CAVE, len(dados)) != dados:
    print("FALHA: cave não persistiu")
    raise SystemExit(1)
print("cave reescrita (%d bytes):" % len(dados), d.read_bytes(CAVE, 16).hex())
print("0x804080d0 (trampolim):", hex(u(0x804080D0)))
# garantir patch do hook
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "(48314a19 = injetado)")
