"""Gera a cave de chamada correta do spawn: FUN_80072D2C com ABI real
(9 arg = slot na stack r1+8, 10 arg = &pos na stack r1+12).
Substitui a chamada incorreta FUN_800A4260(r3=slot, r4=&pos) do trampoline.

Instalao: escrever esta cave em 0x80409000 e apontar o bl do trampoline
(0x80408058 = bl FUN_800A4260) para 0x80409000.
"""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

FUN_80072D2C = 0x80072D2C
CAVE = 0x80409000
HOOKC = 0x80408080     # hook_frame_entry (codigo C na cave do frame)
MB = 0x80408220

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)


def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta


def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF


# frame: 112 bytes; salvar r31/r30; slot vindo do hook C (r3)
# pos: 3 floats copiados da mailbox (0x80408220+8/+C/+10) para o frame
# layout stack args: 8(r1)=param_9(slot), 12(r1)=param_10(&pos)
# (o stwu r1,-0x70 j reservou; args do callee ficam no topo do frame do chamador)
asm = f"""
mflr 0
stwu 1, -112(1)
stw 0, 116(1)
stw 31, 108(1)
stw 30, 104(1)
# chama hook_frame_entry (codigo C)  retorna slot em r3
bl {HOOKC}
cmpwi 3, 0
beq fim
mr 30, 3
# l posicao da mailbox (3 words big-endian)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
# args 1..8 (r3..r10) = 0
li 3, 0
li 4, 0
li 5, 0
li 6, 0
li 7, 0
li 8, 0
li 9, 0
li 10, 0
# param_9 = slot (8(r1)), param_10 = &pos (12(r1))
mr 0, 30
stw 0, 8(1)
addi 0, 1, 40
stw 0, 12(1)
bl {FUN_80072D2C}
fim:
lwz 31, 108(1)
lwz 30, 104(1)
lwz 0, 116(1)
mtlr 0
addi 1, 1, 112
blr
"""

enc, count = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_call v2:", len(data), "bytes,", count, "instrues")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_call_v2.bin").write_bytes(data)
dis = list(md.disasm(data, CAVE))
(OUT / "spawn_call_v2.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in dis),
    encoding="utf-8")
print("salvo:", OUT / "spawn_call_v2.bin")
print("\nInstalao:")
print("1. escrever cave em 0x%08X" % CAVE)
print("2. patch no trampoline @0x80408058 (bl FUN_800A4260) -> bl 0x%08X" % CAVE)
patch = struct.pack(">I", bl(0x80408058, CAVE))
print("   patch word:", patch.hex())
(OUT / "spawn_call_v2_patch.txt").write_text(
    "addr=0x80408058\npatch=%s\n" % patch.hex(), encoding="utf-8")
