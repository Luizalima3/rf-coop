"""Inspecao somente-leitura do slot 5: objeto, bloco de estado, lista de atores."""
import struct
import dolphin_memory_engine as d

d.hook()
assert d.is_hooked()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

T = 0x804863D8
LISTA = 0x8046B7E4
p5 = u(T + 5 * 4)
p7 = u(T + 7 * 4)

print("=== pool[5] = 0x%08X ===" % p5)
campos = {
    "+0x00 vtable": 0x00, "+0x70 raiz": 0x70, "+0x84 X": 0x84,
    "+0x88 Y": 0x88, "+0x8C Z": 0x8C, "+0x208 anim": 0x208,
    "+0x254 estado ator": 0x254, "+0x260 vivo": 0x260,
}
for nome, off in campos.items():
    if nome.endswith("X") or nome.endswith("Y") or nome.endswith("Z"):
        print("  %-18s = %.2f" % (nome, f(p5 + off)))
    else:
        print("  %-18s = 0x%08X" % (nome, u(p5 + off)))
print("  +0xA4/A8/AC classe =",
      d.read_bytes(p5 + 0xA4, 3).hex())

print("\n=== pool[7] (Raguna 1) = 0x%08X (comparacao) ===" % p7)
for nome, off in campos.items():
    if nome.endswith("X") or nome.endswith("Y") or nome.endswith("Z"):
        print("  %-18s = %.2f" % (nome, f(p7 + off)))
    else:
        print("  %-18s = 0x%08X" % (nome, u(p7 + off)))

print("\n=== bloco de estado slot 5 (0x804867E8, 52B) ===")
bloco = d.read_bytes(0x804866E4 + 5 * 0x34, 0x34)
print(" ", bloco.hex())
print("  state word +0x18 = 0x%08X" % struct.unpack(">I", bloco[0x18:0x1C])[0])

print("\n=== lista de atores 0x8046B7E4 ===")
no = u(LISTA)
print("  head = 0x%08X | limite 0x8046B7EC = %d" % (no, u(0x8046B7EC)))
i = 0
while no and i < 10:
    ator = u(no + 8)
    print("  no[%d] 0x%08X -> ator 0x%08X%s" % (i, no, ator, "  <-- POOL5" if ator == p5 else ("  (Raguna 1)" if ator == p7 else "")))
    prox = u(no)
    if prox == no:
        break
    no = prox
    i += 1
d.un_hook()