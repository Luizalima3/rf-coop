"""Remove o nó do pool5 da lista ligada de atores (bypass):
head -> próximo do nó do pool5, preservando os outros. Também zera
os estados e o pool[5]."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

LISTA = 0x8046B7E4
T = 0x804863D8

print("antes:")
no = u(LISTA)
i = 0
prev = None
alvo_no = None
while no and i < 10:
    ator = u(no + 8)
    print("  no[%d] %08x -> %08x" % (i, no, ator))
    if ator == 0x929E8CE0:
        alvo_no = no
    prev = no
    no = u(no)
    i += 1

if alvo_no:
    prox = u(alvo_no)
    # religa: se alvo_no é o head, head = prox; senão prev.next = prox
    if u(LISTA) == alvo_no:
        d.write_bytes(LISTA, struct.pack(">I", prox))
    else:
        # encontrar o anterior
        no = u(LISTA)
        while no:
            nxt = u(no)
            if nxt == alvo_no:
                d.write_bytes(no, struct.pack(">I", prox))
                break
            no = nxt
    print("nó do pool5 removido (religado)")
else:
    print("pool5 não está na lista")

# zera pool[5] e estados
d.write_bytes(T + 5 * 4, struct.pack(">I", 0))
for off in (0, 8, 16, 24):
    d.write_bytes(0x804866E4 + 5 * 0x34 + off, struct.pack(">I", 0))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 0))
print("\ndepois:")
no = u(LISTA)
i = 0
while no and i < 10:
    print("  no[%d] %08x -> %08x" % (i, no, u(no + 8)))
    no = u(no)
    i += 1
print("pool[5] = 0, estados = 0")
