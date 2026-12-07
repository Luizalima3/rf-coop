"""T2.4 — registra a classe 0x23 (PC07) na lista do subsistema 1
(0x80469958) ANTES do spawn, para que a FUN_800580A0 aceite a classe.
Cave: escreve um nó na lista e o registra.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

LISTA = 0x80469958
CAVE_NOVA = 0x80409500   # região livre para o nó novo
CAVE_SUB = 0x80409340    # cave para registrar na lista
CLASSE_PC07 = 0x23

print("=== 0. limpar slot 5 (bloco 0x804867E8) e reescrever caves ===")
d.write_bytes(0x804867E8, b"\x00" * 0x34)
d.write_bytes(0x80409000, open(r"00-comum\evidencias\controller_v2\spawn_call_v7.bin", "rb").read())
d.write_bytes(0x80408000, open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read())
d.write_bytes(0x800F35E8, struct.pack(">I", 0x48314A19))
d.write_bytes(0x8046B7EC, struct.pack(">I", 9))
print("caves e slot limpos")

# ================= 1. CRIAR O NÓ DO REGISTRO =================
# A entrada da lista subsistema1 é um OBJETO (não só o nó):
#   no+8 → struct, struct+0x10 = class_id
# Os structs existentes: 0x91934700 (classe 0), 0x9194CA20 (classe 0x21),
# 0x91961860 (classe 0x1F).
# Nossa struct nova: copiar a struct da classe 0x21 (0x9194CA20) para
# uma região livre (0x80409600), mudando o class_id para 0x23.
ORIG = 0x9194CA20
NOVA = 0x80409600
# a struct tem ~0x50 bytes? Copiar 0x100 por segurança
data = d.read_bytes(ORIG, 0x100)
d.write_bytes(NOVA, data)
print("struct clonada 0x%08X → 0x%08X" % (ORIG, NOVA))
# mudar class_id (+0x10) para 0x23
d.write_bytes(NOVA + 0x10, struct.pack(">I", CLASSE_PC07))
print("class_id da struct nova: 0x%02X" % u(NOVA + 0x10))

# ================= 2. CRIAR O NÓ NA LISTA =================
# nó = {next, ?, struct, ?} — nó+8 = struct
# novo nó em 0x80409500: [0]=next(head atual), [8]=NOVA struct
head = u(LISTA)
no_novo = 0x80409500
d.write_bytes(no_novo, struct.pack(">IIII", head, 0, NOVA, 0))
# religar: head = no_novo
d.write_bytes(LISTA, struct.pack(">I", no_novo))
print("nó %08X adicionado à lista (struct %08X, classe %02X)" % (
    no_novo, NOVA, CLASSE_PC07))

# verificar a lista
print("lista após inserção:")
no = u(LISTA); i = 0
while no and i < 6:
    a = u(no + 8)
    cid = u(a + 0x10) if a else 0
    print("  [%d] no=%08X struct=%08X classe=%02X" % (i, no, a, cid))
    no = u(no); i += 1

# ================= 3. SPAWN PC07 (b=0x08) =================
print("\n=== 3. spawn PC07 (b=0x08, limite 2) ===")
d.write_bytes(0x8046B7EC, struct.pack(">I", 2))
d.write_bytes(0x8049B035 + 5 * 0x38, b"\x00\x08")
p7 = u(0x804863D8 + 28)
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(0x80408220, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada")
p5 = r5 = 0
for i in range(25):
    time.sleep(1)
    flag = u(0x80408220)
    p5 = u(0x804863D8 + 20)
    r5 = u(p5 + 0x70) if p5 else 0
    est = u(0x80486800)
    print("t=%d flag=%x pool5=%s raiz=%s estado=%x classe=%02x" % (
        i, flag, hex(p5), hex(r5), est,
        d.read_bytes(p5 + 0xAC, 1)[0] if p5 else 0))
    if flag == 0 and r5:
        break
d.write_bytes(0x80408220, b"\x00" * 20)
d.write_bytes(0x8046B7EC, struct.pack(">I", 9))

print("=== 4. RESULTADO ===")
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
        d.write_bytes(0x8046B7EC, struct.pack(">I", 9))
        print("\n=== SUCESSO — PC07 criado; limite = 9 ===")
    else:
        print("\n=== FALHA — classe:", hex(classe), "raiz:", hex(r5), "===")
        d.write_bytes(0x8046B7EC, struct.pack(">I", 1))
else:
    print("spawn não criou. flag:", u(0x80408220),
          "estado:", hex(u(0x80486800)))
    d.write_bytes(0x8046B7EC, struct.pack(">I", 1))
