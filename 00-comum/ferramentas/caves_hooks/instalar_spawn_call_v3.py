"""Instala a cave spawn_call_v3 (ABI correta: args de stack em r1+120/+124)
+ patch no trampolim (0x80408058 → 0x80409000) e dispara o spawn PC07.
Inclui reescrita da cave hook (o savestate zera as caves).
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

CAVE_S = 0x80409000
TRAMP = 0x80408058
T = 0x804863D8
MB = 0x80408220
LIMITE = 0x8046B7EC
CLS5 = 0x8049B035 + 5 * 0x38
HOOK = 0x800F35E8
CAVE_H = 0x80408000

print("=== 1. cave hook + patch ===")
d.write_bytes(CAVE_H, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(HOOK, struct.pack(">I", 0x48314A19))
print("hook:", hex(u(HOOK)), "cave:", d.read_bytes(CAVE_H, 8).hex())

print("=== 2. cave spawn_call_v3 + patch ===")
data = open(r"00-comum\evidencias\controller_v2\spawn_call_v3.bin", "rb").read()
d.write_bytes(CAVE_S, data)
print("cave:", len(data), "bytes")
delta = (CAVE_S - (TRAMP + 4)) & 0x03FFFFFC
d.write_bytes(TRAMP, struct.pack(">I", 0x48000001 | delta))
print("trampolim:", hex(u(TRAMP)))

print("=== 3. spawn PC07 (b=0x08) ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
d.write_bytes(0x804866E4 + 5 * 0x34, b"\x00" * 0x34)
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(LIMITE, struct.pack(">I", 2))
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
p5 = r5 = 0
for i in range(20):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866FC + 5 * 0x34)
    print("t=%d flag=%d pool5=%s raiz=%s estados=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 0x14)
d.write_bytes(LIMITE, struct.pack(">I", 9))

print("=== 4. RESULTADO ===")
if p5 and r5:
    print("classe: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    print("vtable:", hex(u(p5)))
    no = u(0x8046B7E4); i = 0
    while no and i < 6:
        a = u(no + 8)
        print("lista[%d] -> %08x%s" % (i, a, " <<< POOL5" if a == p5 else ""))
        no = u(no); i += 1
    arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("camada 0 (%d):" % n, [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent desenho: %08x mesh=%s esq=%08x" % (
                e, d.read_bytes(u(e + 0x38) + 4, 6), u(e + 0x3C)))
else:
    print("spawn não criou. flag:", u(MB), "estado:", hex(u(0x804866FC + 5 * 0x34)))
