"""SPAWN COM REGISTRO AUTOMÁTICO NA LISTA DE ATORES.

Descoberta (decomp FUN_80072d2c + Experimentos 6-9): o jogo recusa
registrar o slot na lista ligada 0x8046B7E4 quando:
  - a lista contém um ator com *(ator+0xAC) == 0x4E (vassoura), E
  - o limite 0x8046B7EC <= 8 (o check vira 'skip se 8 <= limite')

Fix: setar limite = 9 antes do spawn. O jogo registra o pool5 sozinho
(nó alocado pelo allocator dele — sem crash, ao contrário do nó manual
do Experimento 7), e o laço de update/desenho (FUN_8006454C) passa a
visitar o pool5 → render.

Passos:
1. garante hook injetado (avisa se não)
2. limite = 9
3. dispara spawn via mailbox
4. verifica: flag consumida, pool5 criado, pool5 PRESENTE na lista,
   limite, estados
"""
import struct
import time
import sys
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
MB = 0x80408220
B = 0x8049B035 + 5 * 0x38
TABELA = 0x804863D8
# posição: se --perto, usa pool7 + 30 em X (fica na frente da câmera)
if "--perto" in sys.argv:
    p7 = u(TABELA + 7 * 4)
    X = f(p7 + 0x84) + 30.0
    Y = f(p7 + 0x88)
    Z = f(p7 + 0x8C)
else:
    X, Y, Z = 120.0, 1.0, 323.0

print("frame:", hex(u(0x80570FF4)))
print("hook 0x800F35E8:", hex(u(0x800F35E8)), "(48314a19 = injetado)")

# 1) limite permanece 2 durante a carga (FUN_80072D2C falha se limite >= 8)
print("limite inicial:", u(LIMITE))

# 2) classificação do slot 5 -> Raguna
bak = d.read_bytes(B, 2)
# slot 5: class_id = b + 0x1B; b=0x09 -> 0x24 (Raguna/PC07 com recurso proprio)
d.write_bytes(B, b"\x00\x09")

# 3) spawn
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, X, Y, Z))
consumido = False
for i in range(10):
    time.sleep(1)
    if u(MB) == 0:
        consumido = True
        print("spawn consumido (t=%d)" % i)
        break
    print("  t=%d flag=%d" % (i, u(MB)))
# restauracao movida para depois da ativacao
if consumido:
    d.write_bytes(LIMITE, struct.pack(">I", 9))
    print("limite elevado para 9 apos a carga:", u(LIMITE))
if not consumido:
    print("FALHA: mailbox não consumida (hook ativo? core rodando?)")
    sys.exit(1)

# 4) aguarda a raiz visual ser criada
p5 = 0
r5 = 0
for i in range(12):
    time.sleep(1)
    p5 = u(TABELA + 5 * 4)
    r5 = u(p5 + 0x70) if p5 else 0
    print("t=%d pool5=%s raiz=%s estados=%d" % (
        i, hex(p5), hex(r5), u(0x804866E4 + 5 * 0x34)))
    if r5:
        break

# 5) verificação da lista
print("\n=== LISTA DE ATORES (0x8046B7E4) ===")
print("limite:", u(LIMITE))
no = u(LISTA)
i = 0
achou = False
while no and i < 10:
    ator = u(no + 8)
    marca = ""
    if ator == p5 and p5:
        marca = "  <<< POOL5 REGISTRADO!"
        achou = True
    print("  no[%d] %08x -> ator %08x (vtable %08x)%s" % (
        i, no, ator, u(ator) if ator else 0, marca))
    no = u(no)
    i += 1
print("pool5 na lista:", achou)

# 6) camadas da raiz
if r5:
    print("\nraiz %08x camadas: c0=%d c1=%d c2=%d" % (
        r5, u(r5 + 0x78), u(r5 + 0x80), u(r5 + 0x88)))
    arr = u(r5 + 0x78 + 4)
    ents = [u(arr + k * 4) for k in range(min(u(r5 + 0x78), 10))]
    print("camada 0:", [hex(e) for e in ents])
if consumido:
    time.sleep(8)  # manter classe estavel durante a ativacao
    d.write_bytes(B, bak)
    print("classification byte restaurado:", d.read_bytes(B,2).hex())
print("\nfim.")



