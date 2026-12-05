"""Captura uma escrita de 4 bytes via watchpoint Z2 do GDB stub do Dolphin.

Uso:
  py gdb_capturar_escrita.py <endereco> [segundos]

Ex.: py gdb_capturar_escrita.py 929ea410 8

Somente leitura: nao altera o jogo, nao instala hook, nao toca no save state.
"""
from __future__ import annotations

import re
import socket
import struct
import 01-engenharia-reversa/executavel/sys
import time

from capstone import CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN, Cs

MD = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
MD.detail = True

POOL_SLOT7 = 0x804863F4        # DAT_804863D8[7]
CAMPO = 0x70


def cs(dados):
    return sum(dados.encode("ascii")) & 0xFF


class RSP:
    def __init__(self, host="localhost", port=9090, timeout=8):
        self.s = socket.create_connection((host, port), timeout=timeout)
        self.s.settimeout(timeout)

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

    def word(self, end):
        return int(self.cmd("m%x,4" % end).strip().lstrip("$"), 16)

    def regs(self):
        g = self.cmd("g").strip().lstrip("$")
        return [int(g[i:i + 8], 16) for i in range(0, len(g) - 7, 8)]


def pc_sp(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    pc = int(m.group(1), 16) if m else None
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)01:([0-9a-fA-F]+)", reply)
    sp = int(m.group(1), 16) if m else None
    return pc, sp


def backtrace(rsp, sp, niveis=8):
    out = []
    for _ in range(niveis):
        if not sp or sp < 0x80000000:
            break
        ant = rsp.word(sp)
        lr = rsp.word(sp + 4)
        out.append((sp, lr))
        if ant == 0 or ant == sp or ant < 0x80000000:
            break
        sp = ant
    return out


def main():
    end = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else None
    segundos = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 8

    r = RSP()
    print("status:", r.cmd("?")[:100], flush=True)

    if end is None:
        obj = r.word(POOL_SLOT7)
        end = obj + CAMPO
        print("pool[7] =", hex(obj), " -> campo +0x70 =", hex(end), flush=True)
    else:
        obj = None

    anterior = r.word(end)
    print("valor anterior:", hex(anterior), flush=True)
    print("insert Z2 (write):", r.cmd("Z2,%x,4" % end), flush=True)

    inicio = time.time()
    paradas = 0
    while time.time() - inicio < segundos:
        try:
            parada = r.cmd("c")
        except Exception as exc:
            print("timeout/fim:", exc, flush=True)
            break
        paradas += 1
        pc, sp = pc_sp(parada)
        regs = r.regs()
        novo = r.word(end)
        print("\n=== PARADA %d ===" % paradas, flush=True)
        print("stop:", parada[:160], flush=True)
        print("PC:", hex(pc) if pc else "?", " SP:", hex(sp) if sp else "?", flush=True)
        if len(regs) >= 32:
            print("GPRs:", " ".join("r%d=%08X" % (i, v) for i, v in enumerate(regs)), flush=True)
            print("LR(reg8)=%08X" % regs[8], flush=True)
        if sp:
            print("[SP]=%08X  [SP+4](LR)=%08X" % (r.word(sp), r.word(sp + 4)), flush=True)
            print("cadeia (SP,LR):", [(hex(a), hex(b)) for a, b in backtrace(r, sp)], flush=True)
        if pc:
            raw = r.cmd("m%x,4" % pc).strip().lstrip("$")
            try:
                ins = list(MD.disasm(bytes.fromhex(raw), pc))[0]
                print("instrucao em PC: %s %s  bytes=%s" % (ins.mnemonic, ins.op_str, raw), flush=True)
            except Exception:
                print("bytes em PC:", raw, flush=True)
        print("campo %08X: %08X -> %08X" % (end, anterior, novo), flush=True)
        anterior = novo
        if paradas >= 10:
            break
        try:
            r.cmd("s")
        except Exception:
            break

    print("\ntotal de paradas:", paradas, flush=True)
    print("delete Z2:", r.cmd("z2,%x,4" % end), flush=True)
    r.s.close()


if __name__ == "__main__":
    main()
