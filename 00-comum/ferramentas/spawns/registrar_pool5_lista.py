"""Registra o pool5 (Raguna 2) na lista ligada de atores 0x8046B7E4 e
aumenta o limite para 2 — como estava na sessão 05/12 (limite 2).

Estrutura do nó (medida em 05/12): nó = 0x80489664, ator em nó+8,
próximo nó em nó+0 (lista ligada simples, head = 0x8046B7E4).
Vamos criar um segundo nó em 0x80409000 (cave livre) e ligar no head.
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

LISTA = 0x8046B7E4     # head da lista ligada
LIMITE = 0x8046B7EC    # limite
NOVO_NO = 0x80409400   # cave livre (não usada pelo hook)
POOL5 = 0x929E8CE0

print("frame:", hex(u(0x80570FF4)))
head = u(LISTA)
lim = u(LIMITE)
print("head:", hex(head), "limite:", lim)
print("atores na lista:")
no = head
i = 0
while no and i < 8:
    ptr = u(no + 8)
    print("  no %d: %08x -> ator %08x (vtable %08x)" % (i, no, ptr, u(ptr) if ptr else 0))
    no = u(no)
    i += 1

if lim < 2:
    d.write_bytes(LIMITE, struct.pack(">I", 2))
    print("limite ajustado para 2")

# cria o novo nó: [0] = próximo (head atual), [8] = ator (pool5)
d.write_bytes(NOVO_NO, struct.pack(">IIII", head, 0, POOL5, 0))
# head da lista = novo nó
d.write_bytes(LISTA, struct.pack(">I", NOVO_NO))
print("novo nó em %08x ligado: next=%08x ator=%08x" % (NOVO_NO, head, POOL5))

# confirma
head = u(LISTA)
print("head agora:", hex(head), "ator no head:", hex(u(head + 8)))
