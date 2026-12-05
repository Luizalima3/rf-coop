"""Sondas de entrada em 3 funcoes com PC capturado do stop reply.

Mailboxes: contadores por funcao em 0x80408200/08/10 (r3 em +4).
Ordem global em 0x80408220 (pares func,r3) anel de 128.
"""
import re

from gdb_comum import conectar, cmd, ler_regs

POOL = 0x804863D8
FRAME = 0x80570FF4
FUNCOES = [0x80070BE4, 0x8006454C, 0x8008D864]
MB = [0x80408200, 0x80408208, 0x80408210]
ORDEM = 0x80408220


def w(a):
    return int(cmd("m%X,4" % a).strip(), 16)


def escreve(a, v):
    # GDB stub nao tem write generico; escrita via DME fora daqui
    pass


def main():
    conectar()
    print("status:", cmd("?")[:80], flush=True)
    print("Z0 controle:", cmd("Z0,80043290,0"), flush=True)
    n = 0
    for _ in range(10):
        try:
            cmd("c")
        except Exception:
            break
        n += 1
    print("controle positivo:", n, flush=True)
    print("delete:", cmd("z0,80043290,0"), flush=True)

    for f in FUNCOES:
        print("Z0 %08X:" % f, cmd("Z0,%X,0" % f), flush=True)

    pool = {}
    for i in range(33):
        pool[i] = w(POOL + i * 4)

    from collections import Counter
    por_func = {f: Counter() for f in FUNCOES}
    ordem = []
    frame0 = w(FRAME)
    total = 0
    for _ in range(1500):
        try:
            reply = cmd("c")
        except Exception as e:
            print("fim:", type(e).__name__, flush=True)
            break
        m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
        pc = int(m.group(1), 16) if m else 0
        regs = ler_regs()
        r3 = regs[3]
        if pc in por_func:
            por_func[pc][r3] += 1
            ordem.append((pc, r3))
        total += 1
        if w(FRAME) - frame0 >= 300:
            break

    print("total paradas:", total, "registradas:", len(ordem), flush=True)
    for f in FUNCOES:
        print("\nFUNCAO %08X" % f, flush=True)
        for r3, c in por_func[f].most_common():
            slots = [i for i, p in pool.items() if p == r3]
            bss = "BSS" if r3 == 0x804B9DA0 else ""
            print("  r3=%08X slot=%s %s -> %d" % (r3, slots, bss, c), flush=True)
    print("\nprimeiras 30 na ordem:", flush=True)
    for pc, r3 in ordem[:30]:
        print("  %08X r3=%08X" % (pc, r3), flush=True)
    for f in FUNCOES:
        print("delete %08X:" % f, cmd("z0,%X,0" % f), flush=True)


if __name__ == "__main__":
    main()
