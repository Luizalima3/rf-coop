"""Desassembla a cave 0x80408000 lida da RAM (verificar o que foi injetado)."""
import os
import struct

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme
from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)


def main():
    dme.hook()
    dados = bytes(dme.read_bytes(0x80408000, 0x120))
    hook = bytes(dme.read_bytes(0x8003CE20, 4))
    print("hook 0x8003CE20:", hook.hex())
    for i in MD.disasm(dados, 0x80408000):
        print("%08x  %s  %s" % (i.address, i.mnemonic, i.op_str))


if __name__ == "__main__":
    main()
