"""Cliente GDB Remote Serial Protocol minimo para o stub do Dolphin.

Coloca um watchpoint via GDB RSP e reporta o PC onde parou.

TIPOS RSP (confirmado no Dolphin 2609b):
  Z0 = breakpoint de software
  Z1 = breakpoint de hardware
  Z2 = WATCHPOINT DE ESCRITA
  Z3 = watchpoint de leitura
  Z4 = leitura OU escrita

Evidencia: watch Z2 em 0x92A0599C parou no PC 0x80233834, cuja instrucao
e `psq_st f13,0x8(r5)` (STORE). O docstring antigo dizia o contrario e estava
ERRADO.

Uso: py gdb_rsp_watch.py [endereco] [tipo]
"""
import socket
import 01-engenharia-reversa/executavel/sys


def checksum(dados):
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd):
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode("ascii")
    sock.sendall(pkt)
    sock.recv(1)  # ACK
    dados = b""
    while True:
        c = sock.recv(1)
        if not c:
            break
        if c == b"$":
            dados = b""
        elif c == b"#":
            sock.recv(2)
            sock.sendall(b"+")
            break
        else:
            dados += c
    return dados.decode("ascii", "replace")


def main():
    end = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "92a0599c"
    tipo = 01-engenharia-reversa/executavel/sys.argv[2] if len(01-engenharia-reversa/executavel/sys.argv) > 2 else "2"
    s = socket.create_connection(("localhost", 9090), timeout=10)
    print("status:", enviar(s, "?")[:80])
    print("insert:", enviar(s, f"Z{tipo},{end},4"))
    parada = enviar(s, "c")
    print("parada:", parada[:300])
    # regiadores: PC e LR no PowerPC sao os registradores 9 e 8
    regs = enviar(s, "g")
    if len(regs) >= 8 * 9:
        pc = regs[8 * 9:8 * 9 + 8]
        lr = regs[8 * 8:8 * 8 + 8]
        def troca(h):
            try:
                return hex(int(bytes.fromhex(h)[::-1].hex(), 16))
            except Exception:
                return h
        print("PC:", troca(pc), "LR:", troca(lr))
    else:
        print("regs (bruto):", regs[:120])
    s.close()


if __name__ == "__main__":
    main()
