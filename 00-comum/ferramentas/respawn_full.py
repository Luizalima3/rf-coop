"""Re-spawn completo do slot 5 no boot limpo:
1. zera pool[5], estados, e REMOVE o pool5 da lista de atores se estiver
2. seta classificação a=2 (Raguna) e limite=1
3. dispara spawn e aguarda raiz
4. verifica classe/mesh/lista
"""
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
TABELA_CLS = 0x8049B035

print("frame:", hex(u(0x80570FF4)), "hook:", hex(u(0x800F35E8)))

# 0) estado atual
p5 = u(T + 5 * 4)
print("pool5 atual:", hex(p5), "estados:", hex(u(0x804866FC + 5 * 0x34)))

# 1) remover pool5 da lista (religar corretamente)
no = u(LISTA)
prev_addr = None
alvo = None
i = 0
while no and i < 10:
    ator = u(no + 8)
    if ator == 0x929E8CE0:
        alvo = no
    no_ant = no
    no = u(no)
    i += 1
if alvo:
    prox = u(alvo)
    if u(LISTA) == alvo:
        d.write_bytes(LISTA, struct.pack(">I", prox))
    else:
        no = u(LISTA)
        while no:
            nxt = u(no)
            if nxt == alvo:
                d.write_bytes(no, struct.pack(">I", prox))
                break
            no = nxt
    print("pool5 removido da lista")
    time.sleep(0.5)
    # confirma integridade
    no = u(LISTA)
    i = 0
    while no and i < 10:
        print("  lista[%d] -> %08x" % (i, u(no + 8)))
        no = u(no)
        i += 1

# 2) zera pool[5] e estados
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
for off in (0, 8, 16, 24):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
print("pool[5] e estados zerados")

# 3) limite = 1 e classificação a=2
d.write_bytes(LIMITE, struct.pack(">I", 1))
d.write_bytes(TABELA_CLS + 5 * 0x38, b"\x02\x00")
print("limite=%d classificação a=%02x b=%02x" % (
    u(LIMITE), d.read_bytes(TABELA_CLS + 5 * 0x38, 1)[0],
    d.read_bytes(TABELA_CLS + 5 * 0x38 + 1, 1)[0]))

# 4) spawn
p7 = u(T + 7 * 4)
x, y, z = f(p7 + 0x84) + 20.0, f(p7 + 0x88), f(p7 + 0x8C)
d.write_bytes(MB, struct.pack(">IIfff", 1, 5, x, y, z))
print("mailbox enviada: pos=(%.1f, %.1f, %.1f)" % (x, y, z))
p5 = r5 = 0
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

# 5) resultado
print("\n=== RESULTADO ===")
if p5:
    print("classe: +0xA4=%02x +0xA8=%02x +0xAC=%02x" % (
        d.read_bytes(p5 + 0xA4, 1)[0], d.read_bytes(p5 + 0xA8, 1)[0],
        d.read_bytes(p5 + 0xAC, 1)[0]))
    no = u(LISTA)
    i = 0
    while no and i < 8:
        a = u(no + 8)
        print("lista[%d] -> %08x%s" % (i, a, "  <<< POOL5" if a == p5 else ""))
        no = u(no)
        i += 1
    if r5:
        arr = u(r5 + 0x78 + 4)
        n = u(r5 + 0x78)
        ents = [u(arr + k * 4) for k in range(min(n, 10))]
        print("camada 0 (%d):" % n, [hex(e) for e in ents])
        for e in ents:
            if e and u(e + 0x5C) == 0x8007C164:
                print("ent desenho: %08x mesh=%s" % (e, d.read_bytes(u(e + 0x38) + 4, 6)))
else:
    print("FALHA: pool5 não foi criado")
