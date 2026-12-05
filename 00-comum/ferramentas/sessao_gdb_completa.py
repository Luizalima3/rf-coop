"""Sessao GDB unica e completa (breakpoints temporarios e reversiveis).

Fase 1: conecta com o jogo haltado no boot, da continue assincrono.
Fase 2: espera `espera` segundos (usuario carrega o save e comeca a andar).
Fase 3: interrompe (0x03), instala Z0 nos 3 alvos.
Fase 4: coleta paradas, remove Z0, detach.

Uso:
  py sessao_gdb_completa.py <arquivo_saida> [espera_s] [max_paradas]
"""
import re
import socket
import struct
import 01-engenharia-reversa/executavel/sys
import time


def cs(d):
    return sum(d.encode("ascii")) & 0xFF


class RSP:
    def __init__(self, timeout=15):
        self.s = socket.create_connection(("localhost", 9090), timeout=timeout)
        self.s.settimeout(timeout)

    def read_packet(self):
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

    def cmd(self, c):
        self.s.sendall(("$%s#%02x" % (c, cs(c))).encode("ascii"))
        while self.s.recv(1) != b"+":
            pass
        return self.read_packet()

    def continue_async(self):
        self.s.sendall(("$c#%02x" % cs("c")).encode("ascii"))
        while self.s.recv(1) != b"+":
            pass

    def interrupt(self):
        self.s.sendall(b"\x03")
        return self.read_packet()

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


def pc_stop(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else None


ALVOS = [0x80068A8C, 0x800DB6E4, 0x8007B194]
NOMES = {0x80068A8C: "HEROI_delta",
         0x800DB6E4: "NPC_delta",
         0x8007B194: "NO_skeleton"}


def main():
    saida = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "captura_movimento.txt"
    espera = float(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 25.0
    max_paradas = int(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else 120

    r = RSP()
    with open(saida, "w", encoding="utf-8") as f:
        f.write("SESSAO GDB - rotinas de movimento RFF NTSC-U\n")
        f.write("inicio=%s status_boot=%s\n" % (time.strftime("%H:%M:%S"), r.cmd("?")[:120]))
        f.flush()
        print("conectado; continue assincrono", flush=True)
        r.continue_async()

        print("esperando %g s (carregue o save e ande)" % espera, flush=True)
        time.sleep(espera)
        parada = r.interrupt()
        f.write("interrupcao=%s\n" % parada[:120])
        print("interrompido:", parada[:100], flush=True)

        for a in ALVOS:
            f.write("Z0 %08X: %s\n" % (a, r.cmd("Z0,%X,0" % a)))
            f.flush()
        f.write("--- paradas ---\n")
        f.flush()

        inicio_coleta = time.time()
        n = 0
        try:
            while n < max_paradas:
                reply = r.cmd("c")
                pc = pc_stop(reply)
                g = r.regs()
                lr = g[8] if len(g) > 8 else 0
                linha = ("%7.3fs PC=%08X %-14s LR=%08X | "
                         "r3=%08X %s | r4=%08X %s | r5=%08X %s" %
                         (time.time() - inicio_coleta, pc or 0, NOMES.get(pc, "?"), lr,
                          g[3], r.floats(g[3]), g[4], r.floats(g[4]),
                          g[5], r.floats(g[5])))
                f.write(linha + "\n")
                f.flush()
                n += 1
                if n <= 8 or n % 20 == 0:
                    print(linha, flush=True)
        except Exception as e:
            msg = "fim: %s: %s" % (type(e).__name__, e)
            print(msg, flush=True)
            f.write(msg + "\n")

        for a in ALVOS:
            try:
                f.write("removido Z0 %08X: %s\n" % (a, r.cmd("z0,%X,0" % a)))
            except Exception:
                pass
        f.write("detach: %s\n" % r.cmd("D"))
        f.write("total=%d\n" % n)
        f.flush()
    r.s.close()
    print("CONCLUIDO: %d paradas -> %s" % (n, saida), flush=True)


if __name__ == "__main__":
    main()
