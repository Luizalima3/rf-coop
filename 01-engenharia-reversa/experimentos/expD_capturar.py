"""Captura a inicializacao real: breakpoints ativos enquanto enviamos teclas.

Roda em segundo plano por DURACAO segundos, registrando paradas em arquivo.
"""
import os
import re
import struct
import 01-engenharia-reversa/executavel/sys
import time

from gdb_comum import conectar, cmd, ler_regs

PONTOS = {0x800623B4: "escrita +0x70", 0x800622F8: "FUN_800622F8",
          0x80072AC4: "FUN_80072AC4"}
POOL = 0x804863D8
FRAME = 0x80570FF4
LISTA = 0x8046B7E4
DUR = int(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 180
SAIDA = os.path.join(os.path.dirname(__file__), "..", "00-comum/docs", "captura_init.txt")


def md(a, n):
    return bytes.fromhex(cmd("m%X,%d" % (a, n)).strip())


def u(a):
    return int.from_bytes(md(a, 4), "big")


def pc_de(r):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", r)
    return int(m.group(1), 16) if m else 0


def log(s):
    with open(SAIDA, "a", encoding="utf-8") as fh:
        fh.write(s + "\n")


def main():
    open(SAIDA, "w", encoding="utf-8").close()
    conectar()
    log("status " + cmd("?")[:70])
    for a in PONTOS:
        log("Z0 %08X %s" % (a, cmd("Z0,%X,0" % a)))
    fim = time.time() + DUR
    n = 0
    while time.time() < fim:
        try:
            reply = cmd("c")
        except Exception as e:
            log("timeout")
            continue
        pc = pc_de(reply)
        regs = ler_regs()
        r3, r31 = regs[3], regs[31]
        frame = u(FRAME)
        idx = None
        if r31:
            for i in range(33):
                if u(POOL + 4 * i) == r31:
                    idx = i
                    break
        linha = ("#%d frame=%d pc=%08X %s r3=%08X r31=%08X slot=%s vt=%s" %
                 (n, frame, pc, PONTOS.get(pc, "?"), r3, r31,
                  idx, ("%08X" % u(r31)) if r31 else "-"))
        if pc == 0x800623B4 and r31:
            antigo = u(r31 + 0x70)
            cmd("s")
            novo = u(r31 + 0x70)
            linha += " +70 %08X -> %08X" % (antigo, novo)
        if pc == 0x8007B03C:
            linha += " lista=%08X obj_r4=%08X obj+70=%s" % (
                r3, regs[4], ("%08X" % u(regs[4] + 0x70)) if regs[4] else "-")
        log(linha)
        n += 1
    for a in PONTOS:
        log("z0 %08X %s" % (a, cmd("z0,%X,0" % a)))
    try:
        cmd("c")  # deixa o jogo rodando ao sair
    except Exception:
        pass
    log("FIM total=%d" % n)


if __name__ == "__main__":
    main()
