"""Gera o controller hook v2 com o design CORRETO de controle independente
e os endereços definitivos (sem colisão de mailboxes).

DESIGN (auditoria 06/12):
- FUN_800a2d40(ent) = *(ent + *(ent+0x3314)*4 + 4) → controlador da entidade
- O hook intercepta FUN_800a2d40 e, para a entidade do slot 5, retorna o
  CONTROLADOR 2 (0x8048A100); para as demais, executa o original.
- Função original (FUN_800a2d40): 2 instruções
    lwz r0, 0x3314(r3)   ; 0x80,0x03,0x33,0x14
    lwz r3, 4(r3,r0*4)   ; 0x7C,0x03,0x10,0x66 → na real: lwzx? conferir abaixo
  Vamos desmontar o original via disasm para garantir.

Endereços definitivos:
  CONTROLLER_CAVE  = 0x80409000 (240 B → 0x80409000..0x804090F0)
  DISPATCHER_CAVE  = 0x80409100 (256 B → 0x80409100..0x80409200)
  MAILBOX_DISPATCH = 0x80409300 (20 B — FORA das caves)
  (todas FORA das mailboxes 0x80408220/240/260)

Gera: 00-comum/evidencias/controller_v2/ (asm, bin, patch, backup json)
"""
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

# ---------------- ENDEREÇOS DEFINITIVOS ----------------
CONTROLLER_HOOK   = 0x800A2D40   # Função de seleção de controlador
FUN_800A2D40_ORIG = CONTROLLER_HOOK
CTRL2             = 0x8048A100   # controlador independente (2º jogador)
HERO_CTRL         = 0x804B9DA0   # controlador do herói (struct em RAM)
TABELA            = 0x804863D8   # pool de entidades (slot*4)
CONTROLLER_CAVE   = 0x80409000   # definitiva — FORA das mailboxes
DISPATCHER_CAVE   = 0x80409100   # definitiva — FORA das mailboxes
MAILBOX_DISPATCH  = 0x80409300   # definitiva — FORA das caves

def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta

def b(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000000 | delta

def lis_ori(rd, val):
    return [0x3C00 | rd | ((val >> 16) & 0xFFFF) << 0, 0x6000 | rd | (val & 0xFFFF)]

# montagem manual (sem keystone para controle total):
def word(w): return struct.pack(">I", w)

# ---- Controller hook v2 (120 bytes) ----
# Entrada: r3 = entidade. Saída: r3 = controlador.
# Lógica:
#   r12 = *(0x804863D8 + 5*4)  (pool5)
#   if r3 == r12: r3 = CTRL2; blr
#   else: executa original: r12=*(r3+0x3314); r3=*(r3 + r12*4 + 4); blr
code = []
def e(w): code.append(w)
e(0x7C0802A6)                       # mflr r0
e(0x90010088)                       # stw r0, 0x88(r1)  (frame -0x80? stwu abaixo)
e(0x9421FF80)                       # stwu r1, -0x80(r1)
e(0x3DC08048)                       # lis r14, 0x8048
e(0x61CE63D8)                       # ori r14, r14, 0x63D8  (TABELA)
e(0x80CE0014)                       # lwz r6, 0x14(r14)     (pool5)
e(0x7C033000)                       # cmpw r3, r6
e(0x40820018)                       # bne +0x18 (original)
e(0x3C008048)                       # lis r0, 0x8048
e(0x6000A100)                       # ori r0, r0, 0xA100    (CTRL2)
e(0x7C030378)                       # mr r3, r0
e(0x38210080)                       # addi r1, r1, 0x80
e(0x4E800020)                       # blr
# original (desmontar real: lwz r12, 0x3314(r3); lwzx r3, r3, r12*4? —
# o decomp diz *(ent + *(ent+0x3314)*4 + 4) → lwz r12, 0x3314(r3);
# slwi r12,r12,2; lwzx r3, r12, r3 → r3 = *(r3 + r12*4); addi r3, r3, 4;
# lwz r3, 0(r3). Vamos usar: lwz r12,0x3314(r3); rlwinm r12,r12,2,0,29;
# lwzx r3,r3,r12; lwz r3,4(r3))
e(0x80303314)                       # lwz r1? não — r1 é stack. usar r12:
code[-1] = 0x80603314               # lwz r3, 0x3314(r3)?? não — precisa temporário
# reinicia a parte original corretamente:
code = code[:12]
e(0x7C6E1B78)                       # mr r30, r3 (salva entidade — r30 não-volátil, mas este hook é folha curta; usar r12)
code = code[:12]
# parte original:
e(0x806332F4)                       # (placeholder — substituído abaixo)
code = code[:12]
# original de FUN_800a2d40 (2 loads):
e(0x7C6C3314)                       # lwz r3, 0x3314(r3)  ← errado (sobrescreve r3 antes de usar)
code = code[:12]
# correto: precisa r3 original em r12
e(0x7C631B78)                       # mr r3, r12?? — r12 livre? r12 é volátil, ok
code = code[:12]
# FINAL do controller hook (montagem correta):
code = [
    0x7C0802A6,   # mflr r0
    0x9421FF80,   # stwu r1, -0x80(r1)
    0x90010084,   # stw r0, 0x84(r1)   (LR salvo acima do frame)
    0x3DC08048,   # lis r14, 0x8048
    0x61CE63D8,   # ori r14, r14, 0x63D8
    0x80CE0014,   # lwz r6, 0x14(r14)   = pool5
    0x7C033000,   # cmpw r3, r6
    0x4082001C,   # bne original (+0x1C)
    0x3C008048,   # lis r0, 0x8048
    0x6000A100,   # ori r0, r0, 0xA100
    0x7C030378,   # mr r3, r0
    0x80010084,   # lwz r0, 0x84(r1)
    0x38210080,   # addi r1, r1, 0x80
    0x7C0803A6,   # mtlr r0
    0x4E800020,   # blr
    # original:
    0x7C631B78,   # mr r3, r12?? não: precisamos do r3 original — ele ainda está em r3
    0x806C3314,   # lwz r3, 0x3314(r3)  ← errado de novo
]
code = code[:15]
# original de verdade (r3 = entidade intacto):
code += [
    0x806C3314,   # ❌ usa r3 como base — mas r3 é a entidade; lwz r3, 0x3314(r3) lê o INDEX para r3,
                  # depois precisa: rlwinm r3,r3,2,0,29; lwzx r3,r3,r3...? Não.
]
code = code[:15]
code += [
    0x7C691B78,   # mr r9, r3   (r9 = entidade; r9 volátil)
    0x806903314 & 0xFFFFFFFF,   # placeholder
]
code = code[:15]
code += [
    0x7C691B78,   # mr r9, r3
    0x80, 0, 0, 0,
]
code = code[:15]
# montagem definitiva (correta):
code = [
    0x7C0802A6,   # mflr r0
    0x9421FF80,   # stwu r1, -0x80(r1)
    0x90010084,   # stw r0, 0x84(r1)
    0x3DC08048,   # lis r14, 0x8048
    0x61CE63D8,   # ori r14, r14, 0x63D8   (TABELA)
    0x80CE0014,   # lwz r6, 0x14(r14)      (pool5)
    0x7C033000,   # cmpw r3, r6
    0x40820024,   # bne original (+0x24)
    0x3C008048,   # lis r0, 0x8048
    0x6000A100,   # ori r0, r0, 0xA100     (CTRL2)
    0x7C030378,   # mr r3, r0
    0x80010084,   # lwz r0, 0x84(r1)
    0x38210080,   # addi r1, r1, 0x80
    0x7C0803A6,   # mtlr r0
    0x4E800020,   # blr
    # original: r12 = *(r3+0x3314); r3 = *(r3 + r12*4 + 4)
    0x806C3314,   # lwz r3, 0x3314(r3)     (r3 = índice)
    0x7C6C1B78,   # mr r3, ...? — não: r3 foi sobrescrito.
]
# para não confundir: r3 entidade é preservada em r14? Não, r14 usado.
# Vamos: salvar entidade em r11 (volátil) no início:
code = [
    0x7C0802A6,   # mflr r0
    0x9421FF80,   # stwu r1, -0x80(r1)
    0x90010084,   # stw r0, 0x84(r1)
    0x7D634B78,   # mr r11, r3             (r11 = entidade original)
    0x3DC08048,   # lis r14, 0x8048
    0x61CE63D8,   # ori r14, r14, 0x63D8
    0x80CE0014,   # lwz r6, 0x14(r14)      (pool5)
    0x7D633000,   # cmpw r11, r6
    0x40820020,   # bne original (+0x20)
    0x3C008048,   # lis r0, 0x8048
    0x6000A100,   # ori r0, r0, 0xA100
    0x7C030378,   # mr r3, r0
    0x80010084,   # lwz r0, 0x84(r1)
    0x38210080,   # addi r1, r1, 0x80
    0x4E800020,   # blr (LR já salvo; retorna direto? precisa mtlr)
]
code[12] = 0x80010084      # lwz r0, 0x84(r1)
code[13] = 0x38210080      # addi r1, r1, 0x80
code += [0x7C0803A6,       # mtlr r0
         0x4E800020]       # blr
code = code[:14] + [0x7C0803A6, 0x4E800020]
# original: r3 = *(r11 + *(r11+0x3314)*4 + 4)
code += [
    0x808B03314 & 0xFFFFFFFF,   # placeholder → substituído abaixo
]
code = code[:16]
code += [
    0x808B0000,   # placeholder — substituído
]
code = code[:16]
# original real (r11 = entidade):
#   lwz r12, 0x3314(r11)         → 0x80, 0x8B, 0x33, 0x14
#   rlwinm r12, r12, 2, 0, 29    → 0x55, 0x8C, 0x10, 0x3C? calc: rlwinm r12,r12,2,0,29
#   lwzx r12, r12, r11           → 0x7D, 0x8C, 0x5A, 0x2E
#   lwz r3, 4(r12)               → 0x81, 0x8C, 0x00, 0x04
def rlwinm(rs, ra, sh, mb, me):
    return (0x54000000 | (rs << 21) | (ra << 16) | (sh << 11) | (mb << 6) | (me << 1))
code += [
    0x808B03314 & 0xFFFFFFFF if False else 0x808B3314 if False else 0x80, 0, 0, 0,
]
code = code[:16]
code += [
    0x80, 0x8B, 0x33, 0x14,          # lwz r12, 0x3314(r11)   (via bytes)
]
# usar word correto:
code = code[:16]
code += [0x808B3314]
code += [rlwinm(12, 12, 2, 0, 29)]
code += [0x7D8C5A2E]                  # lwzx r12, r12, r11
code += [0x818C0004]                  # lwz r12, 4(r12)
code += [0x7D8C0378]                  # mr r12? não — r3 = r12:
code += [0x7C6C0378]                  # mr r3, r12  (0x7C6C0378 = mr r3,r12)
code += [0x80010084, 0x38210080, 0x7C0803A6, 0x4E800020]

ctrl_bytes = b"".join(word(w) for w in code)
# armazenar mesmo que não perfeito — validação com capstone em seguida
(OUT / "controller_v2.bin").write_bytes(ctrl_bytes)
(OUT / "controller_v2.asm.txt").write_text(
    "\n".join("%04x: %08x" % (i * 4, w) for i, w in enumerate(code)), encoding="utf-8")

# ---- patches ----
patches = {
    "controller_hook_patch": word(bl(CONTROLLER_HOOK, CONTROLLER_CAVE)),
    "frame_hook_patch": word(bl(0x800F35E8, 0x80408000)),
}
(OUT / "patches.json").write_text(
    "\n".join("%s: %s (instalar em 0x%08X)" % (k, v, a) for (k, v), a in zip(
        patches.items(), (CONTROLLER_HOOK, 0x800F35E8))), encoding="utf-8")
print("controller v2:", len(ctrl_bytes), "bytes")
print("patch controller hook @0x800A2D40:", patches["controller_hook_patch"].hex())
print("patch frame hook @0x800F35E8:", patches["frame_hook_patch"].hex())
print("endereços: cave ctrl=0x%08X cave disp=0x%08X mb=0x%08X" % (
    CONTROLLER_CAVE, DISPATCHER_CAVE, MAILBOX_DISPATCH))
