from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

BIN = Path(__file__).resolve().parent.parent / "port" / "binarios" / "hook_v4.bin"
code = BIN.read_bytes()
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
lines = ["--- desmontagem hook_v4.bin ---"]
for i in md.disasm(code, 0x80408D00):
    lines.append("%08X: %-8s %s" % (i.address, i.mnemonic, i.op_str))
print("\n".join(lines))

REL = Path(__file__).resolve().parent.parent / "port" / "binarios" / "hook_v4_disasm.txt"
REL.write_text("\n".join(lines))
print("Relatorio salvo:", REL)
print("Tamanho:", len(code), "bytes")