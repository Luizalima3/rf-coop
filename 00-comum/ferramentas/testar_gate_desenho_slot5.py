"""Teste do gate de desenho do Raguna 2 (slot 5) — 06/12/2026.

Verifica diretamente na RAM os campos que a análise decomp_ruf identificou
como necessarios para o despachante (FUN_800317E0 / FUN_80031774) chamar
FUN_8007C164 da entidade 0x92A0B318:
  1. *(ushort*)(ent+0x34) & 0x3010 == 0x3010   (bit 0x1000 setado por FUN_8007b16c)
  2. existencia de entrada no pool de cena (stride 0x8C) com +0x7a8 == ent
  3. *(int*)(raiz_global + 0x2288)  (contador de objetos de cena)
  4. bits e contadores do Raguna original (slot 7) para comparacao

Modo leitura. Requer core pausado para leitura consistente.
"""

import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
h = lambda a: struct.unpack(">H", d.read_bytes(a, 2))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

RAIZ_GLOBAL = 0x91DB3CE0
SLOTS = (7, 5)

def pool_ptr(slot):
    return u(0x804863D8 + slot * 4)

print("=== frame:", u(0x80570FF4), "===")
for slot in SLOTS:
    ptr = pool_ptr(slot)
    if not ptr:
        print(f"slot {slot}: pool vazio")
        continue
    raiz = u(ptr + 0x70)
    print(f"\n--- slot {slot}: ptr={ptr:#x} raiz={raiz:#x}")
    if not raiz:
        continue
    # percorre camadas de desenho da raiz
    for cam, off in ((0, 0x78), (1, 0x80), (2, 0x88)):
        count = u(raiz + off)
        arr = u(raiz + off + 4)
        ents = [u(arr + i * 4) for i in range(min(count, 20))]
        print(f"  camada {cam}: count={count} arr={arr:#x}")
        for e in ents:
            if e:
                flags = h(e + 0x34)
                vtable = u(e)
                cb = u(e + 0x5c)
                print(f"    ent={e:#x} vtable={vtable:#x} cb(+0x5c)={cb:#x} flags(+0x34)={flags:#06x} "
                      f"(0x3010={'OK' if (flags & 0x3010) == 0x3010 else 'FALHA'}, "
                      f"bit1000={'ON' if flags & 0x1000 else 'off'}, "
                      f"bit2000={'ON' if flags & 0x2000 else 'off'})")
                # campos de material/mesh citados por FUN_8007c164
                print(f"      +0x38={u(e+0x38):#x} +0x44={u(e+0x44):#x} +0x50={f(e+0x50):.2f} "
                      f"+0x40={u(e+0x40):#x} cull_mode(+0x37)={d.read_bytes(e+0x37,1)[0]}")

print("\n=== pool de cena (stride 0x8C) ===")
raiz_g = u(RAIZ_GLOBAL)
print("raiz global:", hex(raiz_g))
if raiz_g:
    n = struct.unpack(">i", d.read_bytes(raiz_g + 0x2288, 4))[0]
    print("contador *(raiz+0x2288):", n)
    alvo = {u(0x804863D8 + s * 4) and u(u(0x804863D8 + s * 4) + 0x70) and 0 for s in ()}  # noop
    ents_alvo = set()
    for slot in SLOTS:
        p = pool_ptr(slot)
        if p:
            r = u(p + 0x70)
            if r:
                for cam, off in ((0, 0x78), (1, 0x80), (2, 0x88)):
                    c = u(r + off)
                    arr = u(r + off + 4)
                    for i in range(min(c, 20)):
                        e = u(arr + i * 4)
                        if e:
                            ents_alvo.add(e)
    print("entidades-alvo:", [hex(e) for e in ents_alvo])
    limite = min(n, 200)
    for i in range(limite):
        base = raiz_g + i * 0x8C
        obj = u(base + 0x7a4)
        ent = u(base + 0x7a8)
        if ent in ents_alvo or obj in ents_alvo:
            mask = u(base + 0x7ac)
            z = f(base + 0x7b0)
            ativo = u(base + 0x7b4)
            filtro = u(base + 0x7b8)
            print(f"  ENTRADA {i}: obj={obj:#x} ent={ent:#x} mask={mask:#x} z={z:.2f} "
                  f"ativo={ativo} filtro={filtro:#x}  <<< matching")
    else:
        print("  (varredura de", limite, "entradas concluida)")
        # mostra uma amostra para conferencia de stride
        for i in (0, 1):
            base = raiz_g + i * 0x8C
            print(f"  amostra {i}: obj={u(base+0x7a4):#x} ent={u(base+0x7a8):#x} "
                  f"mask={u(base+0x7ac):#x} z={f(base+0x7b0):.2f} ativo={u(base+0x7b4)}")
print("\nfim.")
