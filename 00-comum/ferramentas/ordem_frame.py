"""Ordem no quadro: breakpoint em FUN_8006454C + watchpoint em slot0+4 (uma conexao)."""
import re
import 01-engenharia-reversa/executavel/sys

from gdb_comum import conectar, cmd

FUN = 0x8006454C
ALVO = 0x929E48E4
FRAME = 0x80570FF4
N = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 30


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def pc_do(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status:", cmd("?")[:60], flush=True)
    print("Z0:", cmd("Z0,%X,0" % FUN), flush=True)
    print("Z2:", cmd("Z2,%X,4" % ALVO), flush=True)
    seq = []
    for _ in range(N):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        seq.append((w(FRAME), hex(pc_do(reply))))
    for s in seq:
        print("%8d %s" % s, flush=True)
    print("delete0:", cmd("z0,%X,0" % FUN), "delete2:", cmd("z2,%X,4" % ALVO), flush=True)


if __name__ == "__main__":
    main()
