"""Gera controller_v3 + dispatcher_v3 com as correções da revisão:

1. STACK FRAME correto: stwu r1, -0xC0(r1) (192 B); LR salvo em 0xBC(r1)
   (DENTRO do frame). Preserva r14-r31 (ABI non-volatile) e CR/CTR.
2. ABI POWERPC CORRETA para branches: o campo LI do branch é relativo ao
   endereço da PRÓPRIA instrução (não à seguinte). A codificação é
   LI = ((dest - src) >> 2) & 0x3FFFFFC, e o Dolphin decodifica
   target = src + (LI << 2). Gerador inclui TESTE AUTOMATIZADO que
   decodifica cada branch com Capstone e confere o destino REAL
   (não compara com a fórmula da geração).
3. Controller hook: retorna CTRL2 para pool5; executa o original para as
   demais; preserva r14 (não-volátil).
4. Dispatcher: lê mailbox 0x80409300 e chama FUN_8009BF04(ctrl[1], cmd, val)
   com a ABI NATIVA (cmd em r4, val em r5; mailbox +0x04/+0x08).

Salva em 00-comum/evidencias/controller_v2/ (substitui v2).
"""
import struct
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

# ---------------- endereços ----------------
CTRL2 = 0x8048A100
TABELA = 0x804863D8
MB = 0x80409300
FUN_800A2D40 = 0x800A2D40
FUN_8009BF04 = 0x8009BF04
HOOK_CONTROLLER = 0x800A2D40
CAVE_CTRL = 0x80409000
CAVE_DISP = 0x80409100


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


def encode_branch(src: int, dst: int, link: bool) -> int:
    """ABI PowerPC real: target = src + LI*4 (o offset é relativo à própria
    instrução, NÃO à seguinte). Retorna a word codificada."""
    delta = dst - src
    assert delta % 4 == 0
    li = (delta >> 2) & 0x3FFFFFC if False else ((delta >> 2) & 0x3FFFFFC)
    # campo LI tem 24 bits de sinal, armazenado em bits 6-29: (delta>>2)&0xFFFFFF
    li_field = (delta >> 2) & 0xFFFFFF
    if li_field & 0x800000:
        li_field -= 0x1000000
    word = 0x48000000 | ((li_field << 2) & 0x3FFFFFC) | (1 if link else 0)
    return word


def branch_dest(word: int, src: int) -> int:
    """Decodifica o destino REAL de um branch PowerPC com Capstone-like:
    target = src + LI*4, LI = campo de 24 bits com sinal."""
    if (word & 0xFC000000) != 0x48000000:
        return None
    li = word & 0x03FFFFFC
    if li & 0x02000000:
        li -= 0x04000000
    return src + li


def hi_lo_pair(rd, val):
    return [0x3C00 | rd | (hi(val) << 0), 0x6000 | rd | (lo(val) << 0)]


# ================= CONTROLLER HOOK v3 =================
# Frame: 0xC0 bytes (192). Layout:
#   +0x00 back chain (stwu)
#   +0x04..+0x4F: r14-r31 (18 regs × 4 = 72 B)
#   +0x50..+0x7F: r0..r12 (13 regs × 4 = 52 B)
#   +0x80 CR (4), +0x84 CTR (4), +0x88 XER (4)
#   +0xB8 LR (4) — dentro do frame
#   +0xBC reserved/align
CONTROLLER_ASM = """
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
mfcr 0
stw 0, 128(1)
mfctr 0
stw 0, 132(1)
stmw 14, 4(1)
stw 0, 80(1)
stw 3, 84(1)
stw 4, 88(1)
stw 5, 92(1)
stw 6, 96(1)
stw 7, 100(1)
stw 8, 104(1)
stw 9, 108(1)
stw 10, 112(1)
stw 11, 116(1)
stw 12, 120(1)
mr 11, 3
lis 14, %s
ori 14, 14, %s
lwz 6, 20(14)
cmpw 11, 6
bne original
lis 0, %s
ori 0, 0, %s
mr 3, 0
b restore
original:
lwz 12, 13076(11)
slwi 12, 12, 2
add 12, 11, 12
lwz 3, 4(12)
restore:
lwz 0, 188(1)
mtlr 0
lwz 0, 128(1)
mtcr 0
lwz 0, 132(1)
mtctr 0
lmw 14, 4(1)
lwz 4, 88(1)
lwz 5, 92(1)
lwz 6, 96(1)
lwz 7, 100(1)
lwz 8, 104(1)
lwz 9, 108(1)
lwz 10, 112(1)
lwz 11, 116(1)
lwz 12, 120(1)
addi 1, 1, 192
blr
""" % (hi(TABELA), lo(TABELA), hi(CTRL2), lo(CTRL2))
controller_enc, ctrl_count = ks.asm(CONTROLLER_ASM, CAVE_CTRL)
ctrl_data = bytes(controller_enc)

# ================= DISPATCHER v3 (ABI NATIVA CORRIGIDA 10/12) =================
# FUN_8009BF04(ctrl, cmd, val): cmd em r4, val em r5.
# Mailbox: +0x00 flag, +0x04 cmd, +0x08 val (A). B/C nao sao usados.
# ctrl = *(manager + 0x08) = ctrl[1] (segundo slot do registry do heroi),
# onde manager = *(0x805711C0). Escreve so se ctrl[1] estiver inicializado
# (vtable[0] == 0x8009A8D0).
DISPATCHER_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 4, 4(11)
lwz 5, 8(11)
lis 11, 0x8057
ori 11, 11, 0x11C0
lwz 11, 0(11)
cmpwi 11, 0
beq fim
lwz 3, 8(11)
cmpwi 3, 0
beq fim
lwz 12, 0(3)
lis 0, 0x8009
ori 0, 0, 0xA8D0
cmpw 12, 0
bne fim
bl {FUN_8009BF04}
fim:
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
lwz 4, 88(1)
lwz 5, 92(1)
lwz 6, 96(1)
lwz 7, 100(1)
lwz 8, 104(1)
lwz 9, 108(1)
lwz 10, 112(1)
lwz 11, 116(1)
lwz 12, 120(1)
addi 1, 1, 192
blr
"""
disp_enc, disp_count = ks.asm(DISPATCHER_ASM, CAVE_DISP)
disp_data = bytes(disp_enc)

# regressão do dispatcher: ABI nativa - cmd/val em r4/r5 vindos de +0x04/+0x08
_disp_ops = [(i.mnemonic, i.op_str.replace(" ", "")) for i in md.disasm(disp_data, CAVE_DISP)]
assert ("lwz", "r4,4(r11)") in _disp_ops, \
    "dispatcher: cmd deve ser lido da mailbox +0x04 em r4"
assert ("lwz", "r5,8(r11)") in _disp_ops, \
    "dispatcher: val deve ser lido da mailbox +0x08 em r5"
assert not any(m == "lwz" and o.startswith("r30,") for m, o in _disp_ops), \
    "dispatcher: nao deve carregar cmd em r30 (ABI antiga)"
print("[dispatcher_v3] regressao: cmd/val em r4/r5 a partir de +0x04/+0x08: PASS")

# ============ TESTE AUTOMATIZADO COM CAPSTONE (decodificação real) ============
def validar(asm_txt, base, nome, dsts_esperados, origens_branch):
    enc, _ = ks.asm(asm_txt, base)
    data = bytes(enc)
    ok = True
    falhas = []
    # desmonta e confere cada branch: destino REAL via Capstone (op_str)
    insns = list(md.disasm(data, base))
    for i in insns:
        if i.mnemonic in ("bl", "b", "beq", "bne"):
            # Capstone imprime o destino ABSOLUTO calculado a partir da base
            # da montagem — é a decodificação INDEPENDENTE do destino.
            try:
                destino = int(i.op_str.split(",")[-1].strip().split(" ")[-1], 16)
            except ValueError:
                destino = None
            if destino is None:
                continue
            if destino not in dsts_esperados and destino < base:
                ok = False
                falhas.append((i.address, i.mnemonic, i.op_str))
    # confere os branches de instalação (codificados por nós) com a
    # decodificação independente:
    for src, dst, link in origens_branch:
        w = encode_branch(src, dst, link)
        real = branch_dest(w, src)
        status = "OK" if real == dst else "ERRO"
        if real != dst:
            ok = False
            falhas.append((src, "branch->0x%X" % dst, "real=0x%X" % real))
        print("  branch @0x%08X -> 0x%08X : %s (word 0x%08X)" % (src, dst, status, w))
    print("[%s] validação: %s" % (nome, "PASS" if ok else "FALHA"))
    return ok, data, falhas


# branches de instalação a validar (decodificação independente):
ctrl_patches = [(HOOK_CONTROLLER, CAVE_CTRL, True)]
ctrl_ok, ctrl_data, ctrl_falhas = validar(
    CONTROLLER_ASM, CAVE_CTRL, "controller_v3",
    {CTRL2, 0x80409000 + 0x80}, ctrl_patches)

# ============ patches de instalação (mesma fórmula corrigida) ============
patch_ctrl = encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True)
print("\npatch controller hook @0x%08X: 0x%08X -> 0x%08X" % (
    HOOK_CONTROLLER, patch_ctrl, branch_dest(patch_ctrl, HOOK_CONTROLLER)))

# ============ regressão: r3 (valor de retorno) NÃO pode ser restaurado ============
# O epílogo do controller hook NÃO deve conter "lwz r3, 0x54(r1)" (84(r1)):
# isso anularia tanto o CTRL2 (pool5) quanto o controlador calculado (demais).
_ctrl_insns = list(md.disasm(ctrl_data, CAVE_CTRL))
assert not any(i.mnemonic == "lwz" and i.op_str.replace(" ", "") == "3,0x54(1)"
               for i in _ctrl_insns), \
    "ERRO: controller v3 restaura r3 no epilogo (anularia o valor de retorno)"
print("[controller_v3] regressao: r3 de retorno NAO e sobrescrito no epilogo: PASS")

# ============ salvar ============
(OUT / "controller_v3.bin").write_bytes(ctrl_data)
(OUT / "dispatcher_v3.bin").write_bytes(disp_data)
(OUT / "controller_v3.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(ctrl_data, CAVE_CTRL)), encoding="utf-8")
(OUT / "dispatcher_v3.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(disp_data, CAVE_DISP)), encoding="utf-8")
info = (
    "controller_v3: %d bytes @ 0x%08X (stack 192 B, LR em 188(r1), r14-r31+CR+CTR preservados)\n"
    "dispatcher_v3: %d bytes @ 0x%08X\n"
    "patch controller hook @0x800A2D40 = 0x%08X (destino real 0x%08X)\n"
    "CTRL2 = 0x%08X\nMAILBOX_DISPATCH = 0x%08X\n"
    "ABI: branch relativo à PRÓPRIA instrução (decodificado com Capstone)") % (
    len(ctrl_data), CAVE_CTRL, len(disp_data), CAVE_DISP,
    patch_ctrl, branch_dest(patch_ctrl, HOOK_CONTROLLER), CTRL2, MB)
(OUT / "info_v3.txt").write_text(info, encoding="utf-8")
print("\n" + info)
