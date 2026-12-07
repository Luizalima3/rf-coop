"""Gera o controller hook v2 com Keystone (registradores SEM 'r') e valida
com Capstone.

Design: intercepta FUN_800A2D40(ent). Se ent == pool5, retorna CTRL2
(0x8048A100). Senão, executa o original:
    r3 = *(ent + *(ent+0x3314)*4 + 4)

Endereços definitivos (FORA das mailboxes 0x80408220/240/260):
  CONTROLLER_CAVE  = 0x80409000
  DISPATCHER_CAVE  = 0x80409100
  MAILBOX_DISPATCH = 0x80409300
"""
import struct
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

CONTROLLER_HOOK = 0x800A2D40
CTRL2 = 0x8048A100
TABELA = 0x804863D8
CAVE = 0x80409000

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)

def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF

# montagem com offsets numéricos (original = 4*10 = +40)
# sequência até "bne": 9 instruções (índices 0-8); bne em índice 8 (0x20)
# original em índice 10 (0x40) — mas com o blr do caminho CTRL2: 6
# instruções após o bne (9..14), original começa no índice 15 (0x3C)
asm = f"""
mflr 0
stwu 1, -128(1)
stw 0, 132(1)
mr 11, 3
lis 14, {hi(TABELA)}
ori 14, 14, {lo(TABELA)}
lwz 6, 20(14)
cmpw 11, 6
bne 0x80409040
lis 0, {hi(CTRL2)}
ori 0, 0, {lo(CTRL2)}
mr 3, 0
lwz 0, 132(1)
addi 1, 1, 128
mtlr 0
blr
lwz 12, 13076(11)
slwi 12, 12, 2
add 12, 11, 12
lwz 3, 4(12)
lwz 0, 132(1)
addi 1, 1, 128
mtlr 0
blr
"""

enc, count = ks.asm(asm, CAVE)
data = bytes(enc)
print("montado:", count, "instruções,", len(data), "bytes")
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
dis = list(md.disasm(data, CAVE))
for i in dis:
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))

def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta

patch_ctrl = struct.pack(">I", bl(CONTROLLER_HOOK, CAVE))
patch_frame = struct.pack(">I", bl(0x800F35E8, 0x80408000))
(OUT / "controller_v2.bin").write_bytes(data)
(OUT / "controller_v2.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in dis),
    encoding="utf-8")
info = (
    "CONTROLLER_CAVE = 0x%08X\nDISPATCHER_CAVE = 0x%08X\nMAILBOX_DISPATCH = 0x%08X\n"
    "CTRL2 = 0x%08X\npatch_controller_hook = %s (instalar em 0x800A2D40)\n"
    "patch_frame_hook = %s (instalar em 0x800F35E8)\ntamanho_cave = %d\n"
    "original_path_offset = 0x%02X") % (
    CAVE, 0x80409100, 0x80409300, CTRL2, patch_ctrl.hex(), patch_frame.hex(),
    len(data), dis[len(dis)-5].address - CAVE if len(dis) else 0)
(OUT / "info.txt").write_text(info, encoding="utf-8")
print("\npatch controller hook @0x800A2D40:", patch_ctrl.hex())
print("patch frame hook @0x800F35E8:", patch_frame.hex())
print("cave:", len(data), "bytes em 0x%08X" % CAVE)
print(info)
