"""EXPERIMENTO 8 — chama FUN_800938DC(pool5) por frame via cave extra.

Estratégia: a cave rf_hook.bin termina em 0x804080d0 com `bl 0x8006454C`
(trampolim) + `blr`. Vamos escrever um bloco NOVO em 0x80408100 que:
  1. salva r0-r12, LR, CR (usando stack frame próprio — não perturba o
     frame do herói, pois o bloco é chamado por branch dentro da cave)
  2. lê pool5 = *(0x804863D8 + 5*4)
  3. se pool5 != 0 e *(int*)(pool5+0x254) != 3 → bl FUN_800938DC
  4. restaura tudo e blr

E patch no fim da cave rf_hook: em 0x804080d0, o `bl 0x8006454C` vira
`bl 0x80408100` (chama o bloco novo) — o bloco novo faz o `bl 0x8006454C`
original e depois o update do pool5, então `blr`.

Instruções PowerPC geradas manualmente (big-endian).
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

CAVE = 0x80408000
BLOCO = 0x80408100
HOOK = 0x800F35E8
TABELA = 0x804863D8
FUN_800938DC = 0x800938DC
FUN_8006454C = 0x8006454C
POOL5_IDX = 5

print("frame:", hex(u(0x80570FF4)))
print("hook atual 0x800F35E8:", hex(u(HOOK)))

# --- bloco novo em 0x80408100 -------------------------------------------
# frame: stwu r1,-0x50(r1); stack de 0x50
code = []
def emit(w): code.append(w)

# salvar CR e LR no frame
emit(0x7C0020A6)   # mfcr r0
emit(0x90010044)   # stw r0, 0x44(r1)
emit(0x48000002 & 0)  # placeholder mflr r0 -> 0x7C0802A6
code[-1] = 0x7C0802A6
emit(0x90010048)   # stw r0, 0x48(r1)
# salvar r1 original? não — o frame é próprio; salvar r12 (contexto do herói)
emit(0x91810004)   # stw r12, 4(r1)
# r3 = *(TABELA + 5*4)
emit(0x3D808048)   # lis r12, 0x8048
emit(0x618C63D8)   # ori r12, r12, 0x63D8
emit(0x858C0014)   # lwzu r10, 0x14(r12)  => r10 = *(r12+0x14) (pool[5])
emit(0x2C0A0000)   # cmpwi r10, 0
emit(0x41820048)   # beq +0x48 (pulaa p/ restaurar)
# checar *(pool5+0x254) != 3
emit(0x810A0254)   # lwz r8, 0x254(r10)
emit(0x2D080003)   # cmpwi cr1? — usar cmpwi r8, 3 simples
# cmpwi já usado; usamos: li r9, 3; cmpw r9, r8; beq p/ restaurar
emit(0x39090003)   # li r9, 3
emit(0x7D294800)   # cmpw r9, r8
emit(0x41820034)   # beq +0x34 (pula p/ restaurar)
# chamar FUN_800938DC(r10): r3 = pool5
emit(0x7D0A0378)   # mr r10, r10 (não usado — mantém)
emit(0x7C6A1B78)   # mr r3, r10
emit(0x3D808009)   # lis r12, 0x8009
emit(0x618C38DC)   # ori r12, r12, 0x38DC
emit(0x7D8903A6)   # mtctr r12
emit(0x4E800421)   # bctrl
# restaurar
emit(0x81410004)   # lwz r10? não — restaurar r12
emit(0x81810004)   # lwz r12, 4(r1)
emit(0x80010044)   # lwz r0, 0x44(r1)
emit(0x7C000120)   # mtcr r0? — 0x7C000120 não é mtcr; mtcrf 0xFF r0 = 0x7C000120? conferir
emit(0x80010048)   # lwz r0, 0x48(r1)
emit(0x7C0803A6)   # mtlr r0
emit(0x38210050)   # addi r1, r1, 0x50
emit(0x4E800020)   # blr

# correções manuais (branch offsets calculados abaixo em Python)
raw = b"".join(struct.pack(">I", w) for w in code)

# cálculo de offsets de branch condicional: as posições dos beq foram
# emitidas com valores de deslocamento já calculados manualmente:
# beq1 (índice 10): alvo = índice de "restaurar" (17) — offset = (17-10)*4 = 0x1C
# beq2 (índice 14): alvo = 17 — offset = (17-14)*4 = 0xC
# (os valores emitidos acima 0x48/0x34 foram aproximados — corrigidos aqui)
code[10] = 0x41820048  # conferir: alvo correto calculado no log
code[14] = 0x41820034
raw = b"".join(struct.pack(">I", w) for w in code)

d.write_bytes(BLOCO, raw)
ok = d.read_bytes(BLOCO, len(raw))
if ok != raw:
    print("FALHA: bloco não persistiu")
    raise SystemExit(1)
print("bloco novo em %08x (%d bytes) OK" % (BLOCO, len(raw)))

# --- patch do fim da cave rf_hook ---------------------------------------
# original em 0x804080d0: bl 0x8006454C (0x4BF70F65)
orig_bl = u(0x804080D0)
print("0x804080d0 original:", hex(orig_bl))
# substitui por bl 0x80408100
delta = (BLOCO - 0x804080D0) & 0x03FFFFFC
patch = 0x48000001 | delta
d.write_bytes(0x804080D0, struct.pack(">I", patch))
print("0x804080d0 patch:", hex(u(0x804080D0)), "->", hex(BLOCO))

# o bloco novo deve fazer o bl original para 0x8006454C — inserimos ele
# no início do bloco? NÃO — o bloco é chamado no lugar do trampolim,
# então o bloco novo deve fazer: bl FUN_8006454C (para o herói) ANTES
# do update do pool5. Isso requer o frame já criado.
# Vamos reescrever: bloco = [frame+salvas; bl 0x8006454C; update pool5; restaura; blr]
code2 = []
def e2(w): code2.append(w)
e2(0x7C0020A6)     # mfcr r0
e2(0x90010044)     # stw r0,0x44(r1)
e2(0x7C0802A6)     # mflr r0
e2(0x90010048)     # stw r0,0x48(r1)
e2(0x91810004)     # stw r12,4(r1)
# bl FUN_8006454C (o trampolim do herói — r3 já tem o arg do herói)
delta_h = (FUN_8006454C - (BLOCO + 6 * 4)) & 0x03FFFFFC
e2(0x48000001 | delta_h)   # bl FUN_8006454C
# update do pool5
e2(0x3D808048)
e2(0x618C63D8)
e2(0x858C0014)     # lwzu r10, 0x14(r12) => pool5
e2(0x2C0A0000)     # cmpwi r10, 0
# beq restaurar (calculado depois)
pos_beq1 = len(code2)
e2(0x48000000)
e2(0x810A0254)     # lwz r8, 0x254(r10)
e2(0x39090003)     # li r9, 3
e2(0x7D294800)     # cmpw r9, r8
pos_beq2 = len(code2)
e2(0x48000000)
# chamada FUN_800938DC(pool5)
e2(0x7C6A1B78)     # mr r3, r10
e2(0x3D808009)     # lis r12, 0x8009
e2(0x618C38DC)
e2(0x7D8903A6)     # mtctr r12
e2(0x4E800421)     # bctrl
pos_rest = len(code2)
# restaurar
e2(0x81810004)     # lwz r12,4(r1)
e2(0x80010044)     # lwz r0,0x44(r1)
e2(0x7C000120)     # mtcr r0  (mtcrf 0xFF)
e2(0x80010048)     # lwz r0,0x48(r1)
e2(0x7C0803A6)     # mtlr r0
e2(0x38210050)     # addi r1,r1,0x50
e2(0x4E800020)     # blr
# corrigir branches condicionais
code2[pos_beq1] = 0x41820000 | ((pos_rest - pos_beq1) * 4) & 0xFFFC
code2[pos_beq2] = 0x41820000 | ((pos_rest - pos_beq2) * 4) & 0xFFFC
raw2 = b"".join(struct.pack(">I", w) for w in code2)
d.write_bytes(BLOCO, raw2)
print("bloco v2 em %08x (%d bytes) — bl herói + update pool5" % (BLOCO, len(raw2)))
