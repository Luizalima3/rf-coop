"""Watchpoints nos campos fonte +0x84/+0x88/+0x8C do slot 0 (uma conexao)."""
import re

from gdb_comum import conectar, cmd

SLOT0 = 0x929E48E0
FRAME = 0x80570FF4
CAMPOS = [("+0x84", SLOT0 + 0x84), ("+0x88", SLOT0 + 0x88), ("+0x8C", SLOT0 + 0x8C)]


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
        for _ in range(12):
            try:
                reply = cmd("c")
            except Exception as e:
                print("  fim:", type(e).__name__, flush=True)
                break
            pc = pc_do(reply)
            pcs[pc] = pcs.get(pc, 0) + 1
            amostras.append((w(FRAME), hex(pc)))
        print("  PCs:", [(hex(k), v) for k, v in pcs.items()], flush=True)
        print("  amostras:", amostras[:10], flush=True)
        print("  delete:", cmd("z2,%X,4" % alvo), flush=True)
    print("FIM", flush=True)


if __name__ == "__main__":
    main()
