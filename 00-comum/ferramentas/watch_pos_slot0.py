"""Watchpoints de escrita nos 6 campos de posicao do slot 0, um por vez."""
import os
import re
import 01-engenharia-reversa/executavel/sys

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme

from gdb_comum import conectar, cmd, ler_regs

SLOT0 = 0x929E48E0
CAMPOS = [SLOT0 + 4, SLOT0 + 8, SLOT0 + 0xC,
          SLOT0 + 0x1C, SLOT0 + 0x20, SLOT0 + 0x24]


def main():
    alvo = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else CAMPOS[0]
    conectar()
    print("watch %08X:" % alvo, cmd("Z2,%X,4" % alvo), flush=True)
    pcs = {}
    for _ in range(30):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
        pc = int(m.group(1), 16) if m else 0
        pcs[pc] = pcs.get(pc, 0) + 1
    print("PCs:", [(hex(k), v) for k, v in pcs.items()], flush=True)
    print("delete:", cmd("z2,%X,4" % alvo), flush=True)


if __name__ == "__main__":
    main()
