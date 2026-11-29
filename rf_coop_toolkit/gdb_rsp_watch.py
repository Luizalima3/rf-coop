"""Cliente GDB Remote Serial Protocol minimo para o stub do Dolphin.

Coloca um watchpoint de LEITURA na matriz da entidade e reporta o PC onde parou.
Uso: py gdb_rsp_watch.py [endereco] [tipo]
  tipo = 2 (leitura) ou 3 (escrita)
"""
import socket
import sys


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
    end = sys.argv[1] if len(sys.argv) > 1 else "92a0599c"
    tipo = sys.argv[2] if len(sys.argv) > 2 else "2"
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
