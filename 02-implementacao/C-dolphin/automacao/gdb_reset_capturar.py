"""Captura aInitializacao do objeto Raguna apos Reset do jogo (somente leitura).

Estagio 1: watchpoint Z2 no slot 7 do pool (0x804863F4) -> captura o stwx que
           registra o objeto e descobre o NOVO endereco.
Estagio 2: watchpoint Z2 no campo +0x70 do novo objeto -> captura quem escreve
           o ponteiro de transformacao.
"""
from __future__ import annotations

import re
import socket
import 01-engenharia-reversa/executavel/sys
import time

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
SLOT7 = 0x804863F4


def cs(d):
    return sum(d.encode("ascii")) & 0xFF


class RSP:
    def __init__(self):
        self.s = socket.create_connection(("localhost", 9090), timeout=8)
        self.s.settimeout(8)

    def cmd(self, c):
        self.s.sendall(("$%s#%02x" % (c, cs(c))).encode())
        while self.s.recv(1) != b"+":
            pass
        d = b""
        while True:
            ch = self.s.recv(1)
            if not ch:
                break
            if ch == b"$":
                d = b""
            elif ch == b"#":
                self.s.recv(2)
                self.s.sendall(b"+")
                return d.decode("ascii", "replace").lstrip("$")
            d += ch

    def word(self, a):
        return int(self.cmd("m%x,4" % a).strip().lstrip("$"), 16)

    def regs(self):
        g = self.cmd("g").strip().lstrip("$")
        return [int(g[i:i + 8], 16) for i in range(0, len(g) - 7, 8)]


def pc_sp(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    pc = int(m.group(1), 16) if m else None
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)01:([0-9a-fA-F]+)", reply)
    return pc, (int(m.group(1), 16) if m else None)


def reportar(r, parada, endereco, anterior, rotulo):
    pc, sp = pc_sp(parada)
    regs = r.regs()
    print("\n=== %s ===" % rotulo, flush=True)
    print("stop:", parada[:160], flush=True)
    print("PC:", hex(pc) if pc else "?", "SP:", hex(sp) if sp else "?", flush=True)
    if len(regs) >= 32:
        print("GPRs:", " ".join("r%d=%08X" % (i, v) for i, v in enumerate(regs)), flush=True)
        print("LR(reg8)=%08X" % regs[8], flush=True)
    if sp:
        print("[SP]=%08X [SP+4](LR)=%08X" % (r.word(sp), r.word(sp + 4)), flush=True)
    if pc:
        raw = r.cmd("m%x,4" % pc).strip().lstrip("$")
        try:
            i = list(MD.disasm(bytes.fromhex(raw), pc))[0]
            print("instrucao: %s %s (bytes %s)" % (i.mnemonic, i.op_str, raw), flush=True)
        except Exception:
            print("bytes PC:", raw, flush=True)
    print("endereco %08X: %08X -> %08X" % (endereco, anterior, r.word(endereco)), flush=True)


def main():
    r = RSP()
    print("status:", r.cmd("?")[:100], flush=True)

    atual = r.word(SLOT7)
    print("pool[7] antes do reset:", hex(atual), flush=True)
    print("Z2 em SLOT7:", r.cmd("Z2,%x,4" % SLOT7), flush=True)

    # espera o reset ser disparado por processo externo
    inicio = time.time()
    parada = None
    while time.time() - inicio < 25:
        try:
            parada = r.cmd("c")
            break
        except Exception:
            continue
    if parada is None:
        print("estagio 1: nenhuma escrita no slot 7", flush=True)
        return
    reportar(r, parada, SLOT7, atual, "ESTAGIO 1 - slot do pool")
    novo = r.word(SLOT7)
    print("NOVO objeto:", hex(novo), flush=True)
    r.cmd("z2,%x,4" % SLOT7)

    if novo == 0 or novo == atual:
        print("sem objeto novo; encerrando", flush=True)
        return

    campo = novo + 0x70
    anterior = r.word(campo)
    print("campo", hex(campo), "valor:", hex(anterior), flush=True)
    print("Z2 em campo:", r.cmd("Z2,%x,4" % campo), flush=True)
    r.cmd("s")

    inicio = time.time()
    while time.time() - inicio < 25:
        try:
            parada = r.cmd("c")
        except Exception:
            continue
        reportar(r, parada, campo, anterior, "ESTAGIO 2 - escrita de +0x70")
        break
    else:
        print("estagio 2: nenhuma escrita em +0x70", flush=True)
    r.cmd("z2,%x,4" % campo)
    r.s.close()


if __name__ == "__main__":
    main()
