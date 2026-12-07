"""Gerador v5 — correção dos problemas identificados na revisão:

1. DISPATCHER: cmd em r4 (não r30), val em r5 - ABI de FUN_8009BF04.
2. LIGAÇÃO hook de frame → dispatcher: patch em 0x80408058 (bl da cave de
   frame) aponta para a CAVE DISPATCHER em 0x80409100 (não para o wrapper).
3. Documentação: 0x48314A19 → alvo 0x80408000 (não 0x48314A15).

Arquivos gerados (substituem os v4):
  controller_v5.bin (hook de controlador — mesma lógica v4)
  dispatcher_v5.bin (ABI corrigida: r3=CTRL2, r4=cmd, r5=val)
  frame_cave_v5.bin (cave de frame: chama dispatcher + wrapper de spawn)
  patches.json (todos os patches com destinos verificados)
"""
import struct
import json
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

CTRL2 = 0x8048A100
TABELA = 0x804863D8
MB_DISP = 0x80409300
MB_SPAWN = 0x80408220
FUN_8009BF04 = 0x8009BF04
FUN_80072D2C = 0x80072D2C
CALLBACK = 0x804990C8
HOOK_CONTROLLER = 0x800A2D40
CAVE_CTRL = 0x80409000
CAVE_DISP = 0x80409100
CAVE_FRAME = 0x80409200
HOOK_FRAME = 0x800F35E8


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


# ============ 1. CONTROLLER v5 (mesmo do v4 — correto) ============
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

# ============ 2. DISPATCHER v5 (ABI corrigida: cmd em r4, val em r5) ============
DISPATCHER_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
lis 11, {hi(MB_DISP)}
ori 11, 11, {lo(MB_DISP)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
# r4 = cmd (mailbox+4), r5 = val (mailbox+8) - ABI de FUN_8009BF04
lwz 4, 4(11)
lwz 5, 8(11)
# r3 = CTRL2
lis 12, {hi(CTRL2)}
ori 12, 12, {lo(CTRL2)}
mr 3, 12
bl {FUN_8009BF04}
fim:
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""
disp_enc, _ = ks.asm(DISPATCHER_ASM, CAVE_DISP)
disp_data = bytes(disp_enc)

# ============ 3. CAVE DE FRAME v5 (chama o dispatcher + o spawn por frame) ===========
# O hook de frame (0x800F35E8 → 0x80408000) executa o trampolim original e
# depois `bl 0x80409200` (esta cave) — que chama o dispatcher (0x80409100)
# e o spawn (cave em 0x80409300).
# O patch de ligação está em patches.json (0x80408058 → bl CAVE_FRAME).
FRAME_CAVE_ASM = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
bl {CAVE_DISP}
bl 0x80409300
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""
frame_enc, _ = ks.asm(FRAME_CAVE_ASM, CAVE_FRAME)
frame_data = bytes(frame_enc)

# ============ VALIDAÇÃO COM CAPSTONE (decodificação real) ============
falhas = []

def validar(nome, data, base, esperados_branches):
    insns = list(md.disasm(data, base))
    print("[%s] %d bytes @ 0x%08X" % (nome, len(data), base))
    # frame: stwu -0xc0
    first = insns[1] if insns[0].mnemonic == "mflr" else insns[0]
    if not ("stwu" in first.mnemonic and "-0xc0" in first.op_str):
        falhas.append((nome, "stwu"))
        print("  stwu -0xc0: FALHA (%s %s)" % (first.mnemonic, first.op_str))
    else:
        print("  stwu -0xc0: OK")
    # LR dentro do frame
    lr_ok = any(i.mnemonic == "stw" and "0xbc(r1)" in i.op_str
                and i.op_str.startswith("r0") for i in insns)
    print("  LR @0xbc(r1): %s" % ("OK" if lr_ok else "FALHA"))
    if not lr_ok:
        falhas.append((nome, "LR"))
    # stmw/lmw r14
    stm = any("stmw" in i.mnemonic and "r14" in i.op_str for i in insns)
    lmw = any("lmw" in i.mnemonic and "r14" in i.op_str for i in insns)
    print("  stmw/lmw r14: %s" % ("OK" if stm and lmw else "FALHA"))
    if not (stm and lmw):
        falhas.append((nome, "stmw/lmw"))
    # branches com destino esperado
    for i in insns:
        if i.mnemonic in ("bl", "b"):
            try:
                destino = int(i.op_str.split(",")[-1].strip().split(" ")[-1], 16)
            except ValueError:
                continue
            ok = destino in esperados_branches
            print("  %s @0x%08X -> 0x%08X : %s" % (
                i.mnemonic, i.address, destino, "OK" if ok else "ERRO"))
            if not ok:
                falhas.append((nome, "branch->0x%X" % destino))
    return insns


print("=== VALIDAÇÃO v5 ===")
validar("controller_v5", ctrl_data, CAVE_CTRL,
        {CTRL2, CAVE_CTRL + 0x74})
insns_disp = validar("dispatcher_v5", disp_data, CAVE_DISP,
                     {FUN_8009BF04, CAVE_DISP + 0x40})
validar("frame_cave_v5", frame_data, CAVE_FRAME, {CAVE_DISP})

# ABI do dispatcher: r4 = cmd (lwz), r5 = val (lwz), r3 = CTRL2 (mr) antes do bl
idx_bl = [k for k, i in enumerate(insns_disp) if i.mnemonic == "bl"
          and "0x8009bf04" in i.op_str][0]
janela = insns_disp[max(0, idx_bl - 6):idx_bl + 1]
tem_lwz4 = any(i.mnemonic == "lwz" and i.op_str.startswith("r4, 4(r11)") for i in janela)
tem_lwz5 = any(i.mnemonic == "lwz" and i.op_str.startswith("r5, 8(r11)") for i in janela)
tem_mr3 = any(i.mnemonic == "mr" and i.op_str == "r3, r12" for i in janela)
abi_ok = tem_lwz4 and tem_lwz5 and tem_mr3
print("[dispatcher ABI] lwz r4,4(r11) + lwz r5,8(r11) + mr r3,r12 antes do bl: %s" % (
    "OK" if abi_ok else "FALHA"))
if not abi_ok:
    falhas.append(("dispatcher", "ABI"))

# patches com destino REAL verificado
patches = {
    "controller_hook": {
        "addr": "0x800A2D40", "word": "0x%08X" % encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True),
        "destino_real": "0x%08X" % branch_dest(encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True), HOOK_CONTROLLER)},
    "frame_hook": {
        "addr": "0x800F35E8", "word": "0x48314A19",
        "destino_real": "0x%08X" % branch_dest(0x48314A19, HOOK_FRAME)},
    "trampolim_ligacao_frame": {
        "addr": "0x80408058", "word": "0x%08X" % encode_branch(0x80408058, CAVE_FRAME, True),
        "destino_real": "0x%08X" % branch_dest(encode_branch(0x80408058, CAVE_FRAME, True), 0x80408058)},
}
print("\n=== PATCHES (destino real verificado) ===")
for nome, p in patches.items():
    ok = int(p["destino_real"], 16) == (
        CAVE_CTRL if nome == "controller_hook" else
        0x80408000 if nome == "frame_hook" else CAVE_FRAME)
    print("  %s @%s = %s → %s : %s" % (nome, p["addr"], p["word"], p["destino_real"],
                                       "OK" if ok else "ERRO"))
    if not ok:
        falhas.append((nome, "patch"))

print("\nRESULTADO:", "TODOS PASS" if not falhas else "FALHAS: %s" % falhas)

# ============ salvar ============
(OUT / "controller_v5.bin").write_bytes(ctrl_data)
(OUT / "dispatcher_v5.bin").write_bytes(disp_data)
(OUT / "frame_cave_v5.bin").write_bytes(frame_data)
for nome, data_, base in (("controller_v5", ctrl_data, CAVE_CTRL),
                          ("dispatcher_v5", disp_data, CAVE_DISP),
                          ("frame_cave_v5", frame_data, CAVE_FRAME)):
    (OUT / (nome + ".asm.txt")).write_text(
        "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
                  for i in md.disasm(data_, base)), encoding="utf-8")
(OUT / "patches_v5.json").write_text(
    json.dumps(patches, indent=2), encoding="utf-8")
info = (
    "v5 (pós-revisão):\n"
    "controller_v5: %d B @ 0x%08X\n"
    "dispatcher_v5: %d B @ 0x%08X (ABI corrigida: r4=cmd r5=val)\n"
    "frame_cave_v5: %d B @ 0x80409200 (chama dispatcher por frame)\n"
    "patch controller hook @0x800A2D40 = %s → 0x%08X\n"
    "patch frame hook @0x800F35E8 = 0x48314A19 → 0x80408000 (LOG corrigido)\n"
    "patch trampolim @0x80408058 = %s → 0x80409200 (LIGAÇÃO hook→dispatcher)\n"
    "TESTES: %s") % (
    len(ctrl_data), CAVE_CTRL, len(disp_data), CAVE_DISP, len(frame_data),
    patches["controller_hook"]["word"], branch_dest(
        encode_branch(HOOK_CONTROLLER, CAVE_CTRL, True), HOOK_CONTROLLER),
    patches["trampolim_ligacao_frame"]["word"],
    "PASS" if not falhas else "FALHA")
(OUT / "info_v5.txt").write_text(info, encoding="utf-8")
print("\n" + info)
