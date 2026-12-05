"""Watchpoints de escrita nos 6 campos de posicao do slot 0, UMA conexao GDB."""
import re
import 01-engenharia-reversa/executavel/sys

from gdb_comum import conectar, cmd

SLOT0 = 0x929E48E0
FRAME = 0x80570FF4
CAMPOS = [
    ("+4",  SLOT0 + 4),
    ("+8",  SLOT0 + 8),
    ("+0xC", SLOT0 + 0xC),
    ("+0x1C", SLOT0 + 0x1C),
    ("+0x20", SLOT0 + 0x20),
    ("+0x24", SLOT0 + 0x24),
]
N = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 12


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def pc_do(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status:", cmd("?")[:60], flush=True)
    for nome, alvo in CAMPOS:
        print("Z2 %s @%08X:" % (nome, alvo), cmd("Z2,%X,4" % alvo), flush=True)
        pcs = {}
        amostras = []
        for _ in range(N):
            try:
                reply = cmd("c")
            except Exception as e:
                print("  fim:", type(e).__name__, flush=True)
                break
            pc = pc_do(reply)
            frame = w(FRAME)
            pcs[pc] = pcs.get(pc, 0) + 1
            amostras.append((frame, hex(pc)))
        print("  PCs:", [(hex(k), v) for k, v in pcs.items()], flush=True)
        print("  amostras:", amostras[:12], flush=True)
        print("  delete:", cmd("z2,%X,4" % alvo), flush=True)
    print("FIM", flush=True)


if __name__ == "__main__":
    main()
