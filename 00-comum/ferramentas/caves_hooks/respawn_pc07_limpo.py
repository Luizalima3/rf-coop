"""SPAWN PC07 DEFINITIVO — limpa pool5 residual (T2.5) + classificação PC07 +
cave marcador no lugar (ABI corrigida).

1. zerar o pool5 residual (0x929E8CE0, 0x1700 B) e o bloco slot5
2. classificação b=0x08 (PC07)
3. reescrever a cave marcador+vt48 (o savestate zera a RAM)
4. enviar mailbox de spawn PC07
5. verificar raiz/classe/mesh/registro
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
T = 0x804863D8
MB = 0x80408220
CLS5 = 0x8049B035 + 5 * 0x38
P5 = 0x929E8CE0
VT48 = 0x800940E0
MARCADOR = 0x80409800
LIMITE = 0x8046B7EC

print("=== 1. limpar pool5 residual + bloco slot 5 ===")
d.write_bytes(P5, b"\x00" * 0x1700)
d.write_bytes(0x804867E8, b"\x00" * 0x34)
print("pool5 zerado (0x1700 B), bloco slot5 zerado")

print("=== 2. classificação b=0x08 (PC07) ===")
d.write_bytes(CLS5, b"\x00\x08")
print("classificação:", d.read_bytes(CLS5, 2).hex())

print("=== 3. cave marcador+vt48 @0x80409520 (reescrever) ===")
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


x, y, z = 72.0, 1.0, 323.0
xi, yi, zi = struct.unpack(">III", struct.pack(">fff", x, y, z))

asm = (
    "lis 3, %d\n" % hi(MARCADOR) +
    "ori 3, 3, %d\n" % lo(MARCADOR) +
    "lis 4, 0xdead\nori 4, 4, 0xbeef\nstw 4, 0(3)\n"
    "lis 30, %d\nori 30, 30, %d\n" % (hi(0x804867E8), lo(0x804867E8)) +
    "li 31, 5\n"
    "lis 5, %d\nori 5, 5, %d\n" % (hi(xi), lo(xi)) +
    "lis 6, %d\nori 6, 6, %d\n" % (hi(yi), lo(yi)) +
    "lis 7, %d\nori 7, 7, %d\n" % (hi(zi), lo(zi)) +
    "stw 5, 8(1)\nstw 6, 12(1)\nstw 7, 16(1)\n"
    "lis 5, 0x8049\nori 5, 5, 0x90c8\n"
    "addi 5, 1, 8\naddi 6, 1, 20\n"
    "li 7, 0\nli 8, 0\nli 9, 0\nli 10, 0\n"
    "lis 12, %d\nori 12, 12, %d\n" % (hi(VT48), lo(VT48)) +
    "mtctr 12\nbctrl\nblr\n"
)
enc, cnt = ks.asm(asm, 0x80409520)
data = bytes(enc)
d.write_bytes(0x80409520, data)
print("cave marcador+vt48 reescrita:", len(data), "bytes")

print("=== 4. trampolim: bl 0x80409520 ===")
d.write_bytes(0x80408058, struct.pack(">I", 0x480014c9))
print("trampolim:", hex(u(0x80408058)))

print("=== 5. mailbox de spawn PC07 ===")
d.write_bytes(T + 5 * 4, struct.pack(">I", P5))
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada: slot=5, b=0x08, pos=(%.1f, %.1f, %.1f)" % (x, y, z))

print("=== 6. aguardar criação ===")
marcador = p5 = r5 = 0
for i in range(40):
    time.sleep(1)
    flag = u(MB)
    marcador = u(MARCADOR)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    classe = d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0
    print("t=%d flag=%x marcador=%s pool5=%s raiz=%s classe=%02x" % (
        i, flag, hex(marcador), hex(p5), hex(r5), classe))
    if marcador == 0xDEADBEEF and r5:
        break

print("=== 7. RESULTADO ===")
if marcador == 0xDEADBEEF:
    print("cave marcador EXECUTADA — o hook de frame roda com a ABI corrigida")
if p5:
    classe = d.read_bytes(p5 + 0xAC, 1)[0]
    print("pool5:", hex(p5), "vtable:", hex(u(p5)), "classe:", hex(classe),
          "raiz:", hex(r5))
    if r5:
        arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                mesh = d.read_bytes(u(e + 0x38) + 4, 6)
                print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
                sucesso = b"PC07" in mesh
                if sucesso:
                    d.write_bytes(LIMITE, struct.pack(">I", 9))
                    print("\n=== SUCESSO COMPLETO — PC07 criado; limite = 9 ===")
                else:
                    print("\n=== mesh:", mesh, "===")
else:
    print("spawn não criou — pool[5] =", hex(u(T + 5 * 4)))
