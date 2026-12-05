"""Rastreamento dinamico (somente leitura) das rotinas de movimento.

Conecta ao GDB stub do Dolphin (porta 9090), coloca um breakpoint de software
(Z0) no endereco pedido, le registradores e os tres vetores de 3 floats
apontados por r3/r4/r5 a cada parada, e REMOVE o breakpoint ao final.

Nao escreve na RAM do jogo fora o proprio breakpoint temporario.
Nao aplica nenhum codigo Gecko.

Uso:
  py monitorar_movimento.py 80068a8c 12   # heroi (soma do delta na posicao)
  py monitorar_movimento.py 800db6e4 12   # NPC (mesma soma)
  py monitorar_movimento.py 8007b194 8    # atualizador do nó da arvore de cena
"""
import re
import socket
import struct
import 01-engenharia-reversa/executavel/sys


def cs(dados):
    return sum(dados.encode("ascii")) & 0xFF


class RSP:
    def __init__(self, host="localhost", port=9090, timeout=10):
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
                break
            if ch == b"$":
                d = b""
            elif ch == b"#":
                self.s.recv(2)
                self.s.sendall(b"+")
                return d.decode("ascii", "replace").lstrip("$")
            d += ch
        return d.decode("ascii", "replace").lstrip("$")

    def regs(self):
        g = self.cmd("g").strip().lstrip("$")
        return [int(g[i:i + 8], 16) for i in range(0, len(g) - 7, 8)]

    def floats(self, endereco, n=3):
        if not endereco or endereco < 0x80000000:
            return None
        try:
            raw = bytes.fromhex(self.cmd("m%X,%d" % (endereco, n * 4)).strip().lstrip("$"))
            return tuple(round(struct.unpack(">f", raw[i:i + 4])[0], 3)
                         for i in range(0, len(raw), 4))
        except Exception:
            return None


def pc_do_stop(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else None


def main():
    end = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x80068A8C
    n = int(01-engenharia-reversa/executavel/sys.argv[2]) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 10

    r = RSP()
    print("status:", r.cmd("?")[:80], flush=True)
    print("breakpoint Z0 em %08X:" % end, r.cmd("Z0,%X,0" % end), flush=True)
    print("--- paradas (PC, r3/r4/r5 = ponteiros, vetores lidos) ---", flush=True)
    try:
        for i in range(n):
            try:
                parada = r.cmd("c")
            except Exception as e:
                print("fim da captura:", type(e).__name__, flush=True)
                break
            pc = pc_do_stop(parada)
            g = r.regs()
            lr = g[8] if len(g) > 8 else 0
            print("%2d PC=%s LR=%08X | r3=%08X %s | r4=%08X %s | r5=%08X %s" %
                  (i + 1, ("%08X" % pc) if pc else "?", lr,
                   g[3], r.floats(g[3]), g[4], r.floats(g[4]),
                   g[5], r.floats(g[5])), flush=True)
    finally:
        print("removendo breakpoint:", r.cmd("z0,%X,0" % end), flush=True)
        r.s.close()


if __name__ == "__main__":
    main()
