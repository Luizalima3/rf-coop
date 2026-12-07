"""Teste do gate de desenho do Raguna 2 (slot 5) — v2 06/12/2026.

O pool de cena com stride 0x8C NÃO fica na raiz do slot (raiz+0x2288 = 0).
Precisa localizar a raiz global real. Estratégia:
1. Varre MEM1 por um contador + pool de objetos onde alguma entrada
   +0x7a8 == entidade de desenho do Raguna original (0x92A05990).
2. Verifica se 0x92A0B318 (entidade do Raguna 2) tem entrada no mesmo pool.
3. Lê flags (+0x34) de todas as entidades de desenho ativas.
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
h = lambda a: struct.unpack(">H", d.read_bytes(a, 2))[0]

RAG1_ENT = 0x92A05990
RAG2_ENT = 0x92A0B318

def varre_pool_stride_8c():
    """Procura em MEM1 (0x90000000-0x93FFFFFF) um i tal que
    *(raiz + i*0x8C + 0x7a8) == RAG1_ENT."""
    found = None
    # varre em blocos alinhados de 0x100000 para não ser lento demais
    base_lo = 0x90000000
    base_hi = 0x94000000
    for base in range(base_lo, base_hi, 0x100000):
        try:
            bloco = d.read_bytes(base, 0x100000)
        except RuntimeError:
            continue
        # procura por RAG1_ENT big-endian (0x92 A0 59 90)
        alvo = struct.pack(">I", RAG1_ENT)
        idx = 0
        while True:
            idx = bloco.find(alvo, idx)
            if idx < 0:
                break
            addr = base + idx
            # confere se está no campo +0x7a8 de uma entrada (addr - 0x7a8) % 0x8C == 0
            # aceitamos qualquer alinhamento e refinamos depois
            obj_ptr_addr = addr - 0x7a8
            print("candidato: ent_ref em", hex(addr), " obj_ptr em", hex(obj_ptr_addr))
            found = addr
            idx += 4
    return found


print("=== frame:", hex(u(0x80570FF4)), "===")
print("RAG1_ENT =", hex(RAG1_ENT), " flags(+0x34) =", hex(h(RAG1_ENT + 0x34)),
      " cb(+0x5c) =", hex(u(RAG1_ENT + 0x5c)))
print("RAG2_ENT =", hex(RAG2_ENT), " flags(+0x34) =", hex(h(RAG2_ENT + 0x34)),
      " cb(+0x5c) =", hex(u(RAG2_ENT + 0x5c)))

print("\n=== varredura de refs à entidade do Raguna original (MEM2) ===")
c = varre_pool_stride_8c()
print("candidato:", hex(c) if c else "nenhum")
