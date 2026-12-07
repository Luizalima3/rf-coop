"""Ordem no quadro entre FUN_800625b8 (escritor) e FUN_8006454C (matriz)."""
import re

from gdb_comum import conectar, cmd

FUNCS = {0x800625B8: "escritor", 0x8006454C: "matriz"}
FRAME = 0x80570FF4


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def pc_do(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status:", cmd("?")[:60], flush=True)
    for f in FUNCS:
        print("Z0 %08X:" % f, cmd("Z0,%X,0" % f), flush=True)
    seq = []
    for _ in range(24):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        pc = pc_do(reply)
        seq.append((w(FRAME), hex(pc), FUNCS.get(pc, "?")))
    for s in seq:
        print("%8d %s %s" % s, flush=True)
    for f in FUNCS:
        print("delete %08X:" % f, cmd("z0,%X,0" % f), flush=True)


if __name__ == "__main__":
    main()
