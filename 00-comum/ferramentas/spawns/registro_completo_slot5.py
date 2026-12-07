"""Registro COMPLETO do Raguna 2 na lista de atores + restauração de estados.

O Experimento 6 provou que o loop de update chama FUN_8006454C por ator da
lista ligada 0x8046B7E4 — e o pool5 não está lá. Este script:
1. Refaz o spawn do slot 5 (mailbox, se necessário)
2. Registra pool5 na lista ligada (novo nó em 0x80409400)
3. Seta o limite 0x8046B7EC = 2
4. Restaura os estados do slot 5 (0x804866E4+5*0x34 etc.) para 2 (ativo)
5. Restaura +0x260 = 1 (vivo)
Verifica tudo ao final.
"""
import struct
import time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
NOVO_NO = 0x80409400
POOL5 = 0x929E8CE0
MB = 0x80408220
B = 0x8049B035 + 5 * 0x38

print("frame:", hex(u(0x80570FF4)))
p5 = u(0x804863D8 + 20)
print("pool5:", hex(p5), "estados:", u(0x804866E4 + 5 * 0x34), u(0x804866EC + 5 * 0x34), u(0x804866F4 + 5 * 0x34))

# 1) spawn se necessário
if not p5 or u(0x804866E4 + 5 * 0x34) == 0:
    bak = d.read_bytes(B, 2)
    d.write_bytes(B, b"\x02\x00")
    d.write_bytes(MB, struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0))
    for i in range(10):
        time.sleep(1)
        if u(MB) == 0:
            print("spawn consumido (t=%d)" % i)
            break
    d.write_bytes(B, bak)
    p5 = u(0x804863D8 + 20)
    print("pool5 após spawn:", hex(p5))

# 2/3) registro na lista
head = u(LISTA)
ja_esta = False
no = head
while no:
    if u(no + 8) == POOL5:
        ja_esta = True
        break
    no = u(no)
if not ja_esta:
    d.write_bytes(LIMITE, struct.pack(">I", 2))
    d.write_bytes(NOVO_NO, struct.pack(">IIII", head, 0, POOL5, 0))
    d.write_bytes(LISTA, struct.pack(">I", NOVO_NO))
    print("pool5 registrado (novo head %08x)" % NOVO_NO)
else:
    print("pool5 já está na lista")

# 4/5) restauração de estados
d.write_bytes(0x804866E4 + 5 * 0x34, struct.pack(">I", 2))
d.write_bytes(0x804866EC + 5 * 0x34, struct.pack(">I", 2))
d.write_bytes(0x804866F4 + 5 * 0x34, struct.pack(">I", 2))
d.write_bytes(0x804866FC + 5 * 0x34, struct.pack(">I", 2))
if p5:
    d.write_bytes(p5 + 0x260, struct.pack(">I", 1))
print("estados restaurados")

# 6) verificação
time.sleep(2)
p5 = u(0x804863D8 + 20)
print("\nVERIFICAÇÃO FINAL:")
print("  pool5:", hex(p5))
print("  estados:", u(0x804866E4 + 5 * 0x34), u(0x804866EC + 5 * 0x34), u(0x804866F4 + 5 * 0x34))
print("  +0x260:", hex(u(p5 + 0x260)) if p5 else "-")
print("  limite:", u(LIMITE))
no = u(LISTA)
i = 0
while no and i < 5:
    print("  lista[%d]: no=%08x ator=%08x" % (i, no, u(no + 8)))
    no = u(no)
    i += 1
