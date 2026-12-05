"""Experimento A: origem de obj[0x44] (+0x110) em FUN_800C134C (leitura)."""
import re
import struct
import 01-engenharia-reversa/executavel/sys

from gdb_comum import conectar, cmd, ler_regs

PONTOS = {
    0x800C0924: "chamada param_2=0",
    0x800C092C: "retorno param_2=0",
    0x8006C3C0: "chamada param_2=1",
    0x8006C3C4: "retorno param_2=1",
}
OBJ = 0x929E48E0          # pool[0] medido nesta execucao
WATCH = OBJ + 0x110
N = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 40


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def h(a):
    return int.from_bytes(md(a, 2), "big")


def pc_de(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else 0


def main():
    conectar()
    print("status", cmd("?")[:60], flush=True)
    print("obj", hex(OBJ), "watch", hex(WATCH), flush=True)
    for a in PONTOS:
        print("Z0 %08X" % a, cmd("Z0,%X,0" % a), flush=True)
    print("Z2", cmd("Z2,%X,1" % WATCH), flush=True)
    anterior = md(WATCH, 1)[0]
    print("byte inicial +110 =", anterior, flush=True)
    for i in range(N):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim", type(e).__name__, flush=True)
            break
        pc = pc_de(reply)
        regs = ler_regs()
        r3, r4 = regs[3], regs[4]
        atual = md(WATCH, 1)[0]
        informa = ""
        if pc in PONTOS:
            alvo = r3
            informa = ("r3(obj)=%08X r4=%d +110=%d +290=%08X +293=%04X +294=%04X ret/valor=%08X" %
                       (alvo, r4, md(alvo + 0x110, 1)[0], u(alvo + 0x290),
                        h(alvo + 0x293), h(alvo + 0x294), r3))
        elif pc:
            informa = ("INS=%s r3=%08X r4=%08X r30=%08X r31=%08X byte %d->%d" %
                       (md(pc, 4).hex(), r3, r4, regs[30], regs[31], anterior, atual))
        print("#%02d pc=%08X %s | %s" % (i, pc, PONTOS.get(pc, "WATCH/?"), informa), flush=True)
        anterior = atual
    for a in PONTOS:
        print("z0 %08X" % a, cmd("z0,%X,0" % a), flush=True)
    print("z2", cmd("z2,%X,1" % WATCH), flush=True)


if __name__ == "__main__":
    main()
