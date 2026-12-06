# -*- coding: utf-8 -*-
"""Sonda temporaria: breakpoint em 0x8006454C no guest (GDB 9091), ve se executa
e qual r3. Remove o breakpoint e retoma ao final. Nao toca saves/ISO.
Uso: py probe_hook_gdb.py [seg]"""
import sys
import time

sys.path.insert(0, r"C:\Users\JAN\rf coop\00-comum\ferramentas")
import gdb_comum as g  # noqa: E402

ADDR = 0x8006454C


def main():
    seg = float(sys.argv[1]) if len(sys.argv) > 1 else 5.0
    g.conectar(9091)
    try:
        print("? :", g.cmd("?")[:60], flush=True)
        g.cmd("Z0,%x,0" % ADDR)
        print("breakpoint Z0 em 0x%08X armado" % ADDR, flush=True)
        t0 = time.time()
        try:
            g.cmd("c")
            # se 'c' retornou, houve parada
            regs = g.ler_regs()
            print("PAROU em 0x%08X  r3=0x%08X  (LR=0x%08X)"
                  % (regs[0x40], regs[3], regs[0x41]), flush=True)
        except Exception as e:
            print("sem parada em %.1f s (%s)" % (seg, e), flush=True)
        g.cmd("z0,%x,0" % ADDR)
        print("breakpoint removido", flush=True)
        try:
            g.cmd("c")
        except Exception:
            pass
        print("CPU retomada", flush=True)
    finally:
        g.fechar()
    return 0


if __name__ == "__main__":
    sys.exit(main())