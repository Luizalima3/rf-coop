"""T2.5 — o pool5 é PRÉ-ALOCADO (todos os 33 pools existem desde o boot).
O spawn não CRIA o pool — ele INICIALIZA (preenche) o pool já alocado.
O pool5 (0x929E8CE0) não foi inicializado porque o campo +0x260 (init)
está 0. Precisamos ZERAR o pool5 inteiro ANTES do spawn, para o jogo
inicializar do zero.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

P5 = 0x929E8CE0
P7 = 0x929EA3A0
T = 0x804863D8
MB = 0x80408220
BLOCO5 = 0x804867E8
CLS5 = 0x8049B035 + 5 * 0x38

# 1. dump do pool7 (Raguna 1 inicializado) para saber o tamanho
print("=== POOL7 (Raguna 1, inicializado) ===")
print("vtable:", hex(u(P7)), "raiz:", hex(u(P7 + 0x70)), "classe:", hex(d.read_bytes(P7 + 0xAC, 1)[0]))
# tamanho do pool: procurar o próximo pool (pool8)
P8 = u(0x804863D8 + 8 * 4)
print("pool8:", hex(P8), "-> distância pool7->pool8:", hex(P8 - P7))

# 2. backup do pool5 residual (para rollback)
bak = d.read_bytes(P5, 0x1700)
open(r"00-comum\evidencias\controller_v2\pool5_residual.bin", "wb").write(bak)
print("pool5 residual salvo (0x1700 bytes)")

# 3. zerar o pool5 inteiro
d.write_bytes(P5, b"\x00" * 0x1700)
print("pool5 zerado (0x1700 bytes)")

# 4. limpar bloco slot5 e classificação b=0x08
d.write_bytes(BLOCO5, b"\x00" * 0x34)
d.write_bytes(CLS5, b"\x00\x08")
d.write_bytes(0x8046B7EC, struct.pack(">I", 2))
print("bloco zerado, classificação b=0x08, limite 2")

# 5. spawn
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada")
p5 = r5 = 0
for i in range(25):
    time.sleep(1)
    flag = u(MB)
    p5 = u(T + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x80486800)
    print("t=%d flag=%x pool5=%s raiz=%s estado=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(MB, b"\x00" * 20)
d.write_bytes(0x8046B7EC, struct.pack(">I", 9))

print("=== RESULTADO ===")
if p5:
    classe = d.read_bytes(p5 + 0xAC, 1)[0]
    vtable = u(p5)
    print("pool5:", hex(p5), "vtable:", hex(vtable), "classe:", hex(classe),
          "raiz:", hex(r5), "estado slot:", hex(u(0x80486800)))
    sucesso = vtable == 0x80363E80 and classe == 0x23 and r5 != 0
    if r5:
        arr = u(r5 + 0x78 + 4); n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                mesh = d.read_bytes(u(e + 0x38) + 4, 6)
                print("ent desenho:", hex(e), "mesh:", mesh, "esq:", hex(u(e + 0x3C)))
                sucesso = sucesso and b"PC07" in mesh
    if sucesso:
        print("\n=== SUCESSO — PC07 criado ===")
    else:
        print("\n=== FALHA — classe:", hex(classe), "raiz:", hex(r5), "===")
else:
    print("spawn não criou. flag:", u(MB), "estado:", hex(u(0x80486800)))
