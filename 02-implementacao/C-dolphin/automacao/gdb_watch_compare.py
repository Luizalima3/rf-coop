"""Compara leituras de uma matriz via watchpoint do GDB stub do Dolphin.

Uso:
  py gdb_watch_compare.py <endereco> <rotulo> [frames]

Ex.: py gdb_watch_compare.py 92a0599c original 30
     py gdb_watch_compare.py 8040b00c clone 30

Registra, por stop: PC, LR e a cadeia [r1] -> [r1+4] (8 niveis).
Conta stops enquanto o contador de frames do jogo avanca 'frames'.
"""
import re
import socket
import 01-engenharia-reversa/executavel/sys
import time

FRAME_ADDR = 0x80570FF4


def checksum(dados):
    return sum(dados.encode("ascii")) & 0xFF


class RSP:
    def __init__(self, host="localhost", port=9090):
        self.s = socket.create_connection((host, port), timeout=20)
        self.s.settimeout(20)

    def enviar(self, cmd):
        pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode("ascii")
        self.s.sendall(pkt)
        while self.s.recv(1) != b"+":
            pass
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

    def mem_word(self, end):
        r = self.enviar(f"m{end:x},4").strip()
        try:
            return int(r, 16)
        except ValueError:
            return 0

    def regs(self):
        r = self.enviar("g")
        try:
            return [int.from_bytes(bytes.fromhex(r[i:i + 8]), "little")
                    for i in range(0, len(r) - 7, 8)]
        except ValueError:
            return []

    def fechar(self):
        self.s.close()


def pc_do_stop(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)40:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else None


def sp_do_stop(reply):
    m = re.search(r"(?:T[0-9a-fA-F]{2}|;)01:([0-9a-fA-F]+)", reply)
    return int(m.group(1), 16) if m else None


def backtrace(rsp, sp, niveis=8):
    out = []
    for _ in range(niveis):
        if not sp or sp < 0x80000000:
            break
        anterior = rsp.mem_word(sp)
        lr = rsp.mem_word(sp + 4)
        out.append((sp, lr))
        if anterior == 0 or anterior == sp or anterior < 0x80000000:
            break
        sp = anterior
    return out


def main():
    end = int(01-engenharia-reversa/executavel/sys.argv[1], 16)
    rotulo = 01-engenharia-reversa/executavel/sys.argv[2] if len(01-engenharia-reversa/executavel/sys.argv) > 2 else "teste"
    frames = int(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else 30

    rsp = RSP()
    print("status:", rsp.enviar("?")[:120], flush=True)
    print("insert Z2:", rsp.enviar(f"Z2,{end:x},4"), flush=True)

    ini = rsp.mem_word(FRAME_ADDR)
    print("frame inicial:", ini, flush=True)
    total = 0
    amostras = []
    while True:
        try:
            parada = rsp.enviar("c")
        except Exception as exc:
            print("erro em c:", exc, flush=True)
            break
        total += 1
        pc = pc_do_stop(parada)
        sp = sp_do_stop(parada)
        regs = rsp.regs()
        lr_reg = regs[67] if len(regs) > 67 else None
        if total <= 12 or total % 25 == 0:
            cadeia = backtrace(rsp, sp) if sp else []
            amostras.append((total, pc, lr_reg,
                             [hex(a) for a, b in cadeia],
                             [hex(b) for a, b in cadeia]))
        agora = rsp.mem_word(FRAME_ADDR)
        if agora - ini >= frames:
            break
        if total > 5000:
            print("limite de stops", flush=True)
            break
        rsp.enviar("s")  # sai da instrucao que disparou o watchpoint

    print("frame final:", rsp.mem_word(FRAME_ADDR), flush=True)
    print(f"TOTAL {rotulo}: {total} leituras em ~{frames} frames "
          f"({total / frames:.1f}/frame)", flush=True)
    print("amostras (n, PC, LR_reg, SP_chain, LR_chain):", flush=True)
    for a in amostras[:20]:
        print(" ", a, flush=True)
    print("delete Z2:", rsp.enviar(f"z2,{end:x},4"), flush=True)
    rsp.fechar()


if __name__ == "__main__":
    main()
