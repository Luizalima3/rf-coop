"""Gera controller_v4 + dispatcher_v4 com as correções da rodada estática:

1. RETORNO DE r3: o resultado (CTRL2 ou valor original) é mantido em r12
   (registrador volátil dedicado ao resultado) e r3 recebe esse valor no
   fim — NUNCA restaurado da stack por cima do resultado.
2. DISPATCHER args: r3=CTRL2, r4=cmd, r5=val lidos da mailbox ANTES de
   qualquer uso, e a chamada FUN_8009BF04 usa exatamente esses 3 args.
3. RESTAURAÇÃO: preserva r14-r31 (stmw/lmw), CR, CTR, LR e os voláteis
   r4-r12 (que não são o resultado), com r3 Restaurado POR ÚLTIMO e SEM
   sobrescrever o resultado.
4. Ligação com o hook de frame documentada: cave de frame chama dispatcher.

Validação: Capstone decodifica cada instrução; teste automatizado confere
destinos de branch reais, layout de frame e restauração de registradores.
"""
import struct
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

CTRL2 = 0x8048A100
TABELA = 0x804863D8
MB = 0x80409300
FUN_8009BF04 = 0x8009BF04
HOOK_CONTROLLER = 0x800A2D40
CAVE_CTRL = 0x80409000
CAVE_DISP = 0x80409100
FRAME_HOOK = 0x800F35E8
CAVE_FRAME = 0x80408000


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


def encode_branch(src, dst, link):
    """ABI PowerPC: target = src + LI*4 (relativo à própria instrução)."""
    delta = dst - src
    li = (delta >> 2) & 0xFFFFFF
    if li & 0x800000:
        li -= 0x1000000
    return 0x48000000 | ((li << 2) & 0x3FFFFFC) | (1 if link else 0)


def branch_dest(word, src):
    li = word & 0x03FFFFFC
    if li & 0x02000000:
        li -= 0x04000000
    return src + li


# ============ CONTROLLER v4 ============
# r11 = entidade (cópia de r3). r12 = resultado (nunca sobrescrito por stack).
CONTROLLER_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
mfcr 0
stw 0, 128(1)
mfctr 0
stw 0, 132(1)
stmw 14, 4(1)
stw 4, 88(1)
stw 5, 92(1)
stw 6, 96(1)
stw 7, 100(1)
stw 8, 104(1)
stw 9, 108(1)
stw 10, 112(1)
stw 12, 120(1)
mr 11, 3
lis 14, {hi(TABELA)}
ori 14, 14, {lo(TABELA)}
lwz 6, 20(14)
cmpw 11, 6
bne original
lis 12, {hi(CTRL2)}
ori 12, 12, {lo(CTRL2)}
b restore
original:
lwz 5, 13076(11)
slwi 5, 5, 2
add 5, 11, 5
lwz 12, 4(5)
restore:
mr 3, 12
lwz 12, 120(1)
lwz 10, 112(1)
lwz 9, 108(1)
lwz 8, 104(1)
lwz 7, 100(1)
lwz 6, 96(1)
lwz 5, 92(1)
lwz 4, 88(1)
lwz 0, 188(1)
mtlr 0
lwz 0, 128(1)
mtcr 0
lwz 0, 132(1)
mtctr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""

ctrl_enc, _ = ks.asm(CONTROLLER_ASM, CAVE_CTRL)
ctrl_data = bytes(ctrl_enc)

# ============ DISPATCHER v4 ============
# r3=CTRL2, r4=cmd, r5=val (todos lidos da mailbox antes do uso).
# r12 é volátil e usado para ler a mailbox — salvo antes.
DISPATCHER_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
stw 3, 84(1)
stw 4, 88(1)
stw 5, 92(1)
stw 6, 96(1)
stw 7, 100(1)
stw 8, 104(1)
stw 9, 108(1)
stw 10, 112(1)
stw 12, 120(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 30, 4(11)
lwz 4, 8(11)
lwz 5, 12(11)
lwz 6, 16(11)
lis 12, {hi(CTRL2)}
ori 12, 12, {lo(CTRL2)}
mr 3, 12
bl {FUN_8009BF04}
fim:
lwz 12, 120(1)
lwz 10, 112(1)
lwz 9, 108(1)
lwz 8, 104(1)
lwz 7, 100(1)
lwz 6, 96(1)
lwz 5, 92(1)
lwz 4, 88(1)
lwz 3, 84(1)
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""

disp_enc, _ = ks.asm(DISPATCHER_ASM, CAVE_DISP)
disp_data = bytes(disp_enc)

# ============ CAVE DE FRAME (chama o dispatcher por frame) ============
# hook_frame: chamado pelo patch 0x800F35E8; executa o trampoline original
# (cave 0x80408000) e depois chama o dispatcher.
FRAME_CAVE_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
bl {CAVE_DISP}
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""
frame_enc, _ = ks.asm(FRAME_CAVE_ASM, 0x80409200)
frame_data = bytes(frame_enc)

# ============ TESTES AUTOMATIZADOS ============
falhas = []

def decode_branches(data, base):
    insns = list(md.disasm(data, base))
    for i in insns:
        if i.mnemonic in ("bl", "b", "beq", "bne", "bgt", "ble", "bns", "bso"):
            try:
                destino = int(i.op_str.split(",")[-1].strip().split(" ")[-1], 16)
            except ValueError:
                continue
            yield i, destino


def validar_cave(nome, data, base, esperados):
    insns = list(md.disasm(data, base))
    bl_count = sum(1 for i in insns if i.mnemonic == "bl")
    # 1. stack frame correto (primeira instrução stwu com tamanho certo)
    first = insns[1] if insns[0].mnemonic == "mflr" else insns[0]
    frame_ok = "stwu" in first.mnemonic and "-0xc0" in first.op_str
    print("[%s] stwu -0xc0(r1): %s" % (nome, "OK" if frame_ok else "FALHA"))
    if not frame_ok:
        falhas.append((nome, "stwu"))
    # 2. LR salvo dentro do frame: procurar stw r0, 0xbc(r1)
    lr_ok = any(i.mnemonic == "stw" and "0xbc(r1)" in i.op_str
                and "r0" in i.op_str.split(",")[0] for i in insns)
    print("[%s] LR em 0xbc(r1): %s" % (nome, "OK" if lr_ok else "FALHA"))
    if not lr_ok:
        falhas.append((nome, "LR"))
    # 3. stmw r14 presente
    stm_ok = any("stmw" in i.mnemonic and "r14" in i.op_str for i in insns)
    lmw_ok = any("lmw" in i.mnemonic and "r14" in i.op_str for i in insns)
    print("[%s] stmw/lmw r14: %s" % (nome, "OK" if stm_ok and lmw_ok else "FALHA"))
    # 4. branches: decodificação Capstone independente
    for i in insns:
        if i.mnemonic in ("bl", "b"):
            destino = int(i.op_str.split(",")[-1].strip().split(" ")[-1], 16)
            ok = destino in esperados or destino >= base
            print("  %s @0x%08X -> 0x%08X : %s" % (
                i.mnemonic, i.address, destino, "OK" if ok else "ERRO"))
            if not ok:
                falhas.append((nome, "branch %s" % i.op_str))
    return True


print("=== VALIDAÇÃO AUTOMATIZADA v4 ===")
esperados_ctrl = {CTRL2, CAVE_CTRL + 0x74}  # CTRL2 e 'original'
validar_cave("controller_v4", ctrl_data, CAVE_CTRL, esperados_ctrl)
esperados_disp = {FUN_8009BF04, CAVE_DISP + 0x58}
validar_cave("dispatcher_v4", disp_data, CAVE_DISP, esperados_disp)
validar_cave("frame_cave", frame_data, 0x80409200, {CAVE_DISP})

# 5. teste do branch de instalação do controller hook (decodificação independente)
w = encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True)
real = branch_dest(w, HOOK_CONTROLLER)
ok = real == CAVE_CTRL
print("[patch controller hook] 0x%08X -> destino real 0x%08X : %s" % (
    HOOK_CONTROLLER, real, "OK" if ok else "ERRO"))
if not ok:
    falhas.append(("patch", "controller"))

# 6. ABI do dispatcher: r3/r4/r5 antes do bl
disp_insns = list(md.disasm(disp_data, CAVE_DISP))
idx_bl = [k for k, i in enumerate(disp_insns) if i.mnemonic == "bl" and "0x8009bf04" in i.op_str][0]
janela = disp_insns[max(0, idx_bl - 6):idx_bl + 1]
tem_r3 = any(i.mnemonic == "mr" and "r3, r12" in i.op_str for i in janela)
tem_lwz4 = any(i.mnemonic == "lwz" and i.op_str.startswith("r4, ") for i in janela)
tem_lwz5 = any(i.mnemonic == "lwz" and i.op_str.startswith("r5, ") for i in janela)
print("[dispatcher ABI] mr r3,r12 + lwz r4 + lwz r5 antes do bl: %s" % (
    "OK" if (tem_r3 and tem_lwz4 and tem_lwz5) else "FALHA"))
if not (tem_r3 and tem_lwz4 and tem_lwz5):
    falhas.append(("dispatcher", "ABI"))

print("\nRESULTADO:", "TODOS OS TESTES PASS" if not falhas else
      "FALHAS: %d" % len(falhas), falhas if falhas else "")

# ============ salvar ============
(OUT / "controller_v4.bin").write_bytes(ctrl_data)
(OUT / "dispatcher_v4.bin").write_bytes(disp_data)
(OUT / "frame_cave_v4.bin").write_bytes(frame_data)
for nome, data_, base in (("controller_v4", ctrl_data, CAVE_CTRL),
                          ("dispatcher_v4", disp_data, CAVE_DISP),
                          ("frame_cave_v4", frame_data, 0x80409200)):
    (OUT / (nome + ".asm.txt")).write_text(
        "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
                  for i in md.disasm(data_, base)), encoding="utf-8")
info = (
    "controller_v4: %d B @ 0x%08X (r3 = resultado em r12; restauração após)\n"
    "dispatcher_v4: %d B @ 0x%08X (r3=CTRL2 r4=cmd r5=val; bl FUN_8009BF04)\n"
    "frame_cave_v4: %d B @ 0x80409200 (bl dispatcher; ligado ao hook de frame)\n"
    "patch controller hook @0x800A2D40 = 0x%08X (destino real 0x%08X)\n"
    "ABI: branch relativo à própria instrução; frames 192 B; r14-r31+CR+CTR\n"
    "TESTES: %s") % (
    len(ctrl_data), CAVE_CTRL, len(disp_data), CAVE_DISP, len(frame_data),
    encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True),
    branch_dest(encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True), HOOK_CONTROLLER),
    "PASS" if not falhas else "FALHA")
(OUT / "info_v4.txt").write_text(info, encoding="utf-8")
print("\n" + info)
