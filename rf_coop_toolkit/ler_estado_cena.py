"""Verifica se a cena do jogo está ativa: frame counter, posição do herói
e matrizes de entidades. SOMENTE LEITURA."""
import struct, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

FRAME = 0x80570FF4
print("frame inicial:", u(FRAME))
for i in range(4):
    time.sleep(1)
    print("frame após 1s:", u(FRAME))

# posição do ator em BSS (documentada)
print("0x804B9F14 (X,Y,Z):", f(0x804B9F14), f(0x804B9F18), f(0x804B9F1C))

# pool: quem tem +0x70 (transform) ativo
for i in range(33):
    ptr = u(0x804863D8 + i * 4)
    if ptr:
        raiz = u(ptr + 0x70)
        if raiz:
            print(f"slot {i}: ptr={ptr:#x} raiz(+0x70)={raiz:#x}")

# variáveis de estado de slots
for i in range(33):
    e0 = u(0x804866E4 + i * 0x34)
    e1 = u(0x804866EC + i * 0x34)
    e2 = u(0x804866F4 + i * 0x34)
    if e0 or e1 or e2:
        print(f"slot {i}: e0={e0} e1={e1} e2={e2}")
