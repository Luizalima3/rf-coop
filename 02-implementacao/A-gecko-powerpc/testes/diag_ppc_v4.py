from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, CsError

BIN = Path(__file__).resolve().parent.parent / "port" / "binarios" / "hook_v4.bin"
code = BIN.read_bytes()
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
md.detail = False

lines = ["--- desmontagem hook_v4.bin ---",
         "Tamanho: %d bytes" % len(code),
         ""]

addr = 0x80408D00
end = addr + len(code)
while addr < end:
    remaining = end - addr
    if remaining < 4:
        lines.append("%08X: (truncado) %s" % (addr, code[addr - 0x80408D00:].hex()))
        break
    try:
        insns = list(md.disasm(code[addr - 0x80408D00:addr - 0x80408D00 + 4], addr))
        if insns:
            i = insns[0]
            lines.append("%08X: %-8s %s" % (i.address, i.mnemonic, i.op_str))
            addr += 4
        else:
            lines.append("%08X: (capstone nao decodificou) %08X" %
                         (addr, int.from_bytes(code[addr-0x80408D00:addr-0x80408D00+4], 'big')))
            addr += 4
    except CsError as e:
        lines.append("%08X: (erro capstone: %s) %08X" %
                     (addr, e, int.from_bytes(code[addr-0x80408D00:addr-0x80408D00+4], 'big')))
        addr += 4

report = "\n".join(lines)
print(report)

REL = Path(__file__).resolve().parent.parent / "port" / "binarios" / "hook_v4_disasm.txt"
REL.write_text(report)
print("Relatorio salvo:", REL)
print("Tamanho:", len(code), "bytes")