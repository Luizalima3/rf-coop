"""Re-spawn LIMPO do slot 5: zera o ponteiro do pool[5] e os estados,
depois dispara o spawn com limite 9 — o jogo cria tudo de novo (com a
classe que o hook deriva) e registra na lista de atores."""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB = 0x80408220
B = 0x8049B035 + 5 * 0x38

print("frame:", hex(u(0x80570FF4)), "hook:", hex(u(0x800F35E8)))

# zera pool[5] e todos os estados do slot 5
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
for off in (0, 8, 16, 24):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
print("pool[5] e estados zerados")

# limite 9
d.write_bytes(LIMITE, struct.pack(">I", 9))

# posição perto do Raguna 1
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)

# classificação = igual ao slot 7 (Raguna)
d.write_bytes(B, d.read_bytes(0x8049B035 + 7 * 0x38, 2))
print("classificação slot5 copiada do slot7:", d.read_bytes(B, 2).hex())

# spawn
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
for i in range(15):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x804866E4 + 5 * 0x34)
    print("t=%d flag=%d pool5=%s raiz=%s estados=%d" % (i, flag, hex(p5), hex(r5), est))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 0x14)

# verifica lista
print("\n=== LISTA DE ATORES ===")
print("limite:", u(LIMITE))
no = u(LISTA)
i = 0
achou = False
while no and i < 10:
    ator = u(no + 8)
    marca = "  <<< POOL5" if p5 and ator == p5 else ""
    if marca:
        achou = True
    print("  no[%d] %08x -> ator %08x%s" % (i, no, ator, marca))
    no = u(no)
    i += 1
print("pool5 na lista:", achou)

if p5 and r5:
    # campos de classe
    print("\nclasse pool5: +0xA4=%08x +0xA8=%08x +0xAC=%08x" % (
        u(p5 + 0xA4), u(p5 + 0xA8), u(p5 + 0xAC)))
    arr = u(r5 + 0x78 + 4)
    n = u(r5 + 0x78)
    ents = [u(arr + k * 4) for k in range(min(n, 10))]
    print("camada 0:", [hex(e) for e in ents])
    for e in ents:
        if e and u(e + 0x5C) == 0x8007C164:
            print("ent de desenho:", hex(e), "mesh:", d.read_bytes(u(e + 0x38) + 4, 6))
