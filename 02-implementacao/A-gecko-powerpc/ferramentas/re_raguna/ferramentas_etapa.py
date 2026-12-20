"""Ferramentas offline de analise para a frente RE Raguna (somente leitura).

- disasm de funcao arbitaria (Capstone) com anotacao de numeros de registradores
- dump de vtable (entradas so de .text de preferencia)
- leitura de tabela de ponteiros
Nao escreve em memoria do jogo; somente leitura de arquivos extraidos do DOL.
"""
from __future__ import annotations

import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
import dol_offline as dol  # noqa: E402

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN  # noqa: E402

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)


def disasm(addr: int, tam: int) -> list[str]:
    buf = dol.read(addr, tam)
    return [f"{i.address:08X}  {i.mnemonic:<10} {i.op_str}" for i in MD.disasm(buf, addr)]


def addr_of(v: int) -> str:
    if 0x80000000 <= v < 0x81000000:
        s = dol.secao_de(v)
        return f"{v:#010x}" + (f" [{s[2]}+{v - s[0]:#x}]" if s else "")
    return hex(v)


def vtable(addr: int, n: int = 64) -> list[str]:
    out = []
    for i in range(n):
        v = dol.u32(addr + 4 * i)
        out.append(f"+{i*4:03X}: {addr_of(v)}")
    return out


if __name__ == "__main__":
    cmd = sys.argv[1]
    if cmd == "d":
        a = int(sys.argv[2], 16)
        t = int(sys.argv[3], 16)
        print("\n".join(disasm(a, t)))
    elif cmd == "v":
        a = int(sys.argv[2], 16)
        n = int(sys.argv[3]) if len(sys.argv) > 3 else 64
        print("\n".join(vtable(a, n)))
    elif cmd == "u":
        a = int(sys.argv[2], 16)
        n = int(sys.argv[3]) if len(sys.argv) > 3 else 16
        for i in range(n):
            print(f"{a+4*i:08X}: {dol.u32(a+4*i):08X}")
