"""EXPERIMENTO DECISIVO (H1 vs H2): breakpoint GDB em 0x80031878 (bctrl do
despachante de desenho). Procura r4 = 0x92A0B318 (entidade do Raguna 2) e
CTR = 0x8007C164. Também registra todas as combinações (r3=raiz, r4=ent).
Cada parada custa 1 frame; 40 paradas ≈ 40 frames.
NÃO remover o breakpoint ao final (o script fecha a conexão e o core segue)."""
import socket
import 01-engenharia-reversa/executavel/sys


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=30.0) -> str:
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try:
        sock.recv(1)
    except socket.timeout:
        pass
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


def reg_value(sock, n: int) -> int:
    r = enviar(sock, f"p{n:x}", 10)
    if r.startswith("E") or len(r) < 8:
        return -1
    return int(r, 16)


ALVO_ENT = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x92A0B318
ALVO_CB = int(01-engenharia-reversa/executavel/sys.argv[2], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 0x8007C164

s = socket.create_connection(("localhost", 9090), timeout=10)
print("status:", enviar(s, "?", 5)[:100])
print("bp:", enviar(s, "Z0,80031878,4"))

vistos = {}
ACHEI = False
try:
    for i in range(60):
        enviar(s, "c", 30)
        r3 = reg_value(s, 3)
        r4 = reg_value(s, 4)
        ctr = reg_value(s, 9)
        key = (r3, r4, ctr)
        vistos[key] = vistos.get(key, 0) + 1
        if r4 == ALVO_ENT or (r3 == 0x92A07FC0):
            ACHEI = True
            print(f"*** ENCONTRADO [{i}]: r3={r3:#x} r4={r4:#x} CTR={ctr:#x}")
finally:
    enviar(s, "z0,80031878,4", 5)
    s.close()

print("\n=== combinações observadas (r3=raiz, r4=entidade, CTR=callback) ===")
for (r3, r4, ctr), n in sorted(vistos.items(), key=lambda kv: -kv[1]):
    marca = ""
    if ctr == ALVO_CB:
        marca = " <== RAGUNA"
    print(f"r3={r3:#010x} r4={r4:#010x} CTR={ctr:#010x} x{n}{marca}")
print(f"\nACHEI o Raguna 2 no despachante: {ACHEI}")
