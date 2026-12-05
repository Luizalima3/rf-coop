"""Procura um contador de frames que AVANCE na RAM (confirmacao de emulacao ativa).

Tira 2 snapshots com 2 s de intervalo e reporta as palavras que mudaram de valor
numa lista de candidatos conhecidos + varredura leve em torno de 0x80570F00.
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def varrer(cands):
    s1 = {a: u(a) for a in cands}
    time.sleep(2.0)
    s2 = {a: u(a) for a in cands}
    mudaram = [(a, s1[a], s2[a]) for a in cands if s2[a] != s1[a]]
    return mudaram


def main():
    dme.hook()
    if not dme.is_hooked():
        print("nao conectado")
        return 1
    base = 0x80570F00
    cands = list(range(base, base + 0x200, 4))
    print("varrendo", len(cands), "palavras...")
    mudaram = varrer(cands)
    print("palavras que mudaram em 2 s:", len(mudaram))
    for a, v1, v2 in mudaram[:20]:
        print("  %08x  %d -> %d  (delta %d)" % (a, v1, v2, v2 - v1))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
