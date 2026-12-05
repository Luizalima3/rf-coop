"""Experimento C: watchpoint de escrita em obj+0x70 dos slots do pool."""
import re
import struct
import 01-engenharia-reversa/executavel/sys

from gdb_comum import conectar, cmd, ler_regs

POOL = 0x804863D8
FRAME = 0x80570FF4
SLOTS = [0, 7]
N = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 40


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def alvo(reply, chave):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)" + chave + r":([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status", cmd("?")[:70], flush=True)
    objs = {}
    for i in SLOTS:
        p = u(POOL + i * 4)
        objs[p + 0x70] = i
        print("slot %d obj=%08X +70@%08X valor=%08X" %
              (i, p, p + 0x70, u(p + 0x70)), flush=True)
    for a in sorted(objs):
        print("Z2 %08X:" % a, cmd("Z2,%X,4" % a), flush=True)
    for i in range(N):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim", type(e).__name__, flush=True)
            break
        pc, lr = alvo(reply, "40"), alvo(reply, "01")
        regs = ler_regs()
        print("#%02d frame=%d pc=%08X lr=%08X INS=%s r3=%08X r4=%08X r5=%08X r30=%08X r31=%08X" %
              (i, u(FRAME), pc, lr, md(pc, 4).hex(), regs[3], regs[4], regs[5],
               regs[30], regs[31]), flush=True)
    for a in sorted(objs):
        print("z2 %08X:" % a, cmd("z2,%X,4" % a), flush=True)


if __name__ == "__main__":
    main()
