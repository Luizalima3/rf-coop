"""Validacao dinamica do hook ativo (core PAUSADO).

- breakpoint em 0x8040802C (beq da guarda do dispatcher no trampoline)
- continua e aguarda o hit -> prova que o hook/cave executam
- le r3, r12, r31, r1, LR e PC
- single-step -> prova que a guarda desvia do dispatcher (cave vazia)
- remove breakpoint, continua o jogo e fecha
"""
import socket
import struct
import time

HOST, PORT = "localhost", 9090
BP = 0x8040802C          # beq da guarda
CAVE_DISP = 0x80409100


def checksum(s):
    return sum(s.encode()) & 0xFF


class GDB:
    def __init__(self):
        self.s = socket.create_connection((HOST, PORT), timeout=10)
        self.s.settimeout(30)

    def _ack(self):
        try:
            self.s.recv(1)
        except Exception:
            pass

    def enviar(self, cmd, timeout=30):
        self.s.settimeout(timeout)
        self.s.sendall("${}#{:02x}".format(cmd, checksum(cmd)).encode())
        self._ack()
        dados = b""
        while True:
            c = self.s.recv(1)
            if not c:
                break
            if c == b"$":
                dados = b""
            elif c == b"#":
                self.s.recv(2)
                self.s.sendall(b"+")
                break
            else:
                dados += c
        return dados.decode("ascii", "replace")

    def continuar(self):
        self.s.sendall("${}#{:02x}".format("c", checksum("c")).encode())

    def esperar_stop(self, timeout=30):
        self.s.settimeout(timeout)
        buf = b""
        while True:
            c = self.s.recv(1)
            if not c:
                return None
            if c == b"$":
                buf = b""
            elif c == b"#":
                self.s.recv(2)
                self.s.sendall(b"+")
                return buf.decode("ascii", "replace")
            else:
                buf += c

    def ler_reg(self, n):
        r = self.enviar("p%x" % n, 10)
        if r and r != "E01":
            return struct.unpack(">I", bytes.fromhex(r.rjust(8, "0")[:8]))[0]
        return None

    def ler_mem32(self, addr):
        r = self.enviar("m%x,4" % addr, 10)
        if r and len(r) >= 8:
            return struct.unpack(">I", bytes.fromhex(r))[0]
        return None

    def fechar(self):
        try:
            self.s.close()
        except Exception:
            pass


def main():
    g = GDB()
    print("status:", g.enviar("?", 10))

    # confirma cave do dispatcher vazia (somente leitura)
    print("dispatcher 0x%08X = 0x%08X (deve ser 0)" % (CAVE_DISP, g.ler_mem32(CAVE_DISP)))

    # breakpoint na guarda
    print("setando breakpoint em 0x%08X: %s" % (BP, g.enviar("Z0,%x,4" % BP, 10)))

    print("continuando...")
    g.continuar()
    stop = g.esperar_stop(30)
    print("STOP:", stop)
    if not stop or not stop.startswith(("T", "S")):
        print("FALHA: breakpoint nao atingido")
        g.fechar()
        return 1

    pc = g.ler_reg(0x40)
    r1 = g.ler_reg(1)
    r3 = g.ler_reg(3)
    r12 = g.ler_reg(12)
    r31 = g.ler_reg(31)
    lr = g.ler_reg(0x43)  # PowerPC gdb: r0-r31=0-31, PC=0x40, CR=0x42, LR=0x43
    print("PC  = 0x%08X (esperado 0x%08X)" % (pc or 0, BP))
    print("r1  = 0x%08X (alinhado 16: %s)" % (r1 or 0, (r1 or 0) % 16 == 0))
    print("r3  = 0x%08X (entidade)" % (r3 or 0))
    print("r12 = 0x%08X (esperado 0 = cave vazia)" % (r12 or 0))
    print("r31 = 0x%08X (deve igualar r3)" % (r31 or 0))
    print("LR  = 0x%08X" % (lr or 0))

    # single-step: beq deve pular para 0x80408034
    print("single-step...")
    g.s.sendall("${}#{:02x}".format("s", checksum("s")).encode())
    stop2 = g.esperar_stop(15)
    pc2 = g.ler_reg(0x40)
    print("STOP pos-step:", stop2)
    print("PC apos step = 0x%08X (esperado 0x80408034 = guarda desviou)" % (pc2 or 0))
    desviou = (pc2 == 0x80408034)

    # remove bp e continua o jogo
    print("removendo bp:", g.enviar("z0,%x,4" % BP, 10))
    g.continuar()
    print("'c' enviado - jogo retomado")
    g.fechar()
    print("\nRESULTADO:", "PASS - guarda desviou do dispatcher" if desviou else "FALHA - guarda NAO desviou")
    return 0 if desviou else 1


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except Exception as e:
        print("ERRO:", e)
        import traceback
        traceback.print_exc()
        raise SystemExit(1)