"""Sessao GDB UNICA: conecta, poe 3 breakpoints, coleta e remove (reversivel).

Uso:
  py sessao_movimento.py <arquivo_saida> [max_paradas] [timeout_s]

Ex.: py sessao_movimento.py captura_movimento.txt 90 90

Nao escreve na RAM do jogo fora os breakpoints temporarios (Z0), que sao
removidos ao final. Nao aplica codigo Gecko.
"""
import re
import socket
import struct
import 01-engenharia-reversa/executavel/sys
import time


def cs(d):
    return sum(d.encode("ascii")) & 0xFF


class RSP:
    def __init__(self, host="localhost", port=9090, timeout=15):
        self.s = socket.create_connection((host, port), timeout=timeout)
        self.s.settimeout(timeout)

    def cmd(self, c):
        self.s.sendall(("$%s#%02x" % (c, cs(c))).encode("ascii"))
        while self.s.recv(1) != b"+":
            pass
        d = b""
        while True:
            ch = self.s.recv(1)
            if not ch:
                return d.decode("ascii", "replace").lstrip("$")
            if ch == b"$":
                d = b""
            elif ch == b"#":
                self.s.recv(2)
                self.s.sendall(b"+")
                return d.decode("ascii", "replace").lstrip("$")
            d += ch

    def regs(self):
        g = self.cmd("g").strip().lstrip("$")
        return [int(g[i:i + 8], 16) for i in range(0, len(g) - 7, 8)]

    def floats(self, end, n=3):
        if not end or end < 0x80000000:
            return None
        try:
            raw = bytes.fromhex(self.cmd("m%X,%d" % (end, n * 4)).strip().lstrip("$"))
            return tuple(round(struct.unpack(">f", raw[i:i + 4])[0], 3)
                         for i in range(0, len(raw), 4))
        except Exception:
            return None

    def detach(self):
        try:
            return self.cmd("D")
        except Exception:
            return "(detach falhou)"


def pc_stop(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else None


ALVOS = [0x80068A8C, 0x800DB6E4, 0x8007B194]
NOMES = {0x80068A8C: "HEROI_soma_delta",
         0x800DB6E4: "NPC_soma_delta",
         0x8007B194: "NO_arvore_skeleton"}


def main():
    saida = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "captura_movimento.txt"
    max_paradas = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 90
    limite = float(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else 90.0

    r = RSP()
    ini = r.cmd("?")
    print("status inicial:", ini[:120], flush=True)

    for a in ALVOS:
        print("Z0 %08X:" % a, r.cmd("Z0,%X,0" % a), flush=True)

    inicio = time.time()
    paradas = 0
    with open(saida, "w", encoding="utf-8") as f:
        f.write("inicio=%s status=%s\n" % (time.strftime("%H:%M:%S"), ini[:120]))
        try:
            while paradas < max_paradas and time.time() - inicio < limite:
                reply = r.cmd("c")
                pc = pc_stop(reply)
                g = r.regs()
                lr = g[8] if len(g) > 8 else 0
                linha = ("%7.3fs PC=%08X %-18s LR=%08X | "
                         "r3=%08X %s | r4=%08X %s | r5=%08X %s" %
                         (time.time() - inicio, pc or 0, NOMES.get(pc, "?"), lr,
                          g[3], r.floats(g[3]), g[4], r.floats(g[4]),
                          g[5], r.floats(g[5])))
                f.write(linha + "\n")
                f.flush()
                paradas += 1
                if paradas <= 5 or paradas % 10 == 0:
                    print(linha, flush=True)
        except Exception as e:
            msg = "fim da captura: %s: %s" % (type(e).__name__, e)
            print(msg, flush=True)
            f.write(msg + "\n")
        finally:
            for a in ALVOS:
                try:
                    f.write("removendo Z0 %08X: %s\n" % (a, r.cmd("z0,%X,0" % a)))
                except Exception:
                    pass
            f.write("detach: %s\n" % r.detach())
            f.write("total_paradas=%d\n" % paradas)
            f.flush()
    r.s.close()
    print("concluido: %d paradas em %s" % (paradas, saida), flush=True)


if __name__ == "__main__":
    main()
