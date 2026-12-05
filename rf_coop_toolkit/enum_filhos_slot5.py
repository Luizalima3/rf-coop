"""Lista os filhos da raiz do slot 5 e procura o que parece entidade de desenho
(flags 0x31360200 / callback 0x8007C164, como o filho 72 do Raguna original)."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

pool5 = u(0x804863D8 + 5 * 4)
raiz = u(pool5 + 0x70)
base = u(raiz + 0x38)
passo = u(raiz + 0x3C)
n = u(raiz + 0x34) & 0xFFFF
print(f"pool5={pool5:#x} raiz={raiz:#x} filhos={n} base={base:#x} passo={passo:#x}")

for i in range(n):
    ent = base + i * passo
    flags = u(ent + 0x34)
    cb = u(ent + 0x5C)
    model = u(ent + 0x38)
    if cb or model:
        x, y, z = f(ent + 0x0C), f(ent + 0x1C), f(ent + 0x2C)
        print(f"  filho {i}: {ent:#x} flags={flags:#010x} cb={cb:#010x} "
              f"model={model:#010x} pos=({x:.1f},{y:.1f},{z:.1f})")
