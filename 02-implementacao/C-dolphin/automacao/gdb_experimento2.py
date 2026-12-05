"""EXPERIMENTO 1 v2 — SESSÃO ÚNICA GDB (a porta fecha ao retomar):
1. conecta (core pausado no boot)
2. injeta o hook na cave + patch (via GDB 'M', sem DME)
3. seta breakpoint em 0x80031878
4. escreve a mailbox (via GDB 'M')
5. 'c' — o core roda, o hook processa a mailbox e cria o Raguna 2;
   cada vez que o despachante de desenho atinge o bctrl, paramos e
   coletamos r3/r4/CTR
6. procura r4 = entidade do Raguna 2 e CTR = callback do Raguna
Tudo em uma conexão. Ao final: remove bp e 'c' (jogo segue rodando)."""
import socket
import struct
import 01-engenharia-reversa/executavel/sys

HOOK_ADDR = 0x800F35E8
HOOK_ORIG = 0x4BF70F65
CAVE = 0x80408000
PATCH = 0x48314A19
MB = 0x80408220
BP = 0x80031878

HOOK_ORIG_ENT = int(01-engenharia-reversa/executavel/sys.argv[1], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 0x92A0B318
ALVO_CB = int(01-engenharia-reversa/executavel/sys.argv[2], 16) if len(01-engenharia-reversa/executavel/sys.argv) > 2 else 0x8007C164

bin_data = open("02-implementacao/A-gecko-powerpc/caves/hook.bin", "rb").read()


def checksum(dados: str) -> int:
    return sum(dados.encode("ascii")) & 0xFF


def enviar(sock, cmd: str, timeout=20.0) -> str:
    sock.settimeout(timeout)
    pkt = "${}#{:02x}".format(cmd, checksum(cmd)).encode()
    sock.sendall(pkt)
    try:
        sock.recv(1)
    except socket.timeout:
        pass
    dados = b""
    while True:
        try:
            c = sock.recv(1)
        except (socket.timeout, OSError):
            break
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


def hex_payload(data: bytes) -> str:
    return data.hex()


def reg_value(sock, n: int) -> int:
    r = enviar(sock, f"p{n:x}", 10)
    if r.startswith("E") or len(r) < 8:
        return -1
    return int(r, 16)


def escrever(sock, addr: int, data: bytes) -> bool:
    r = enviar(sock, f"M{addr:08x},{len(data):x}:" + data.hex(), 10)
    return r == "OK"


s = socket.create_connection(("localhost", 9090), timeout=10)
print("status:", enviar(s, "?", 5)[:100])

# 1. injetar hook
print("cave write:", escrever(s, CAVE, bin_data))
print("patch write:", escrever(s, HOOK_ADDR, struct.pack(">I", PATCH)))
ver = enviar(s, f"m{HOOK_ADDR:08x},4", 5)
print("verificação patch:", ver, "->",
      hex(struct.unpack(">I", bytes.fromhex(ver))[0]) if len(ver) == 8 else "?")

# 2. breakpoint no despachante
print("bp:", enviar(s, f"Z0,{BP:08x},4"))

# 3. mailbox: flag=1, slot=5, pos 60/1/323
mb = struct.pack(">IIfff", 1, 5, 60.0, 1.0, 323.0)
print("mailbox write:", escrever(s, MB, mb))

# 4. rodar e coletar
vistos = {}
ACHEI = False
try:
    for i in range(50):
        enviar(s, "c", 30)
        r3 = reg_value(s, 3)
        r4 = reg_value(s, 4)
        ctr = reg_value(s, 9)
        key = (r3, r4, ctr)
        vistos[key] = vistos.get(key, 0) + 1
        if r4 == HOOK_ORIG_ENT or r3 == 0x92A07FC0:
            ACHEI = True
            print(f"*** ENCONTRADO [{i}]: r3={r3:#x} r4={r4:#x} CTR={ctr:#x}")
        if i == 4:
            # já há paradas; reescrever mailbox (garante spawn)
            escrever(s, MB, mb)
finally:
    enviar(s, f"z0,{BP:08x},4", 5)
    enviar(s, "c", 2)
    s.close()

print("\n=== combinações (r3=raiz, r4=entidade, CTR=callback) ===")
for (r3, r4, ctr), n in sorted(vistos.items(), key=lambda kv: -kv[1]):
    marca = " <== RAGUNA CB" if ctr == ALVO_CB else ""
    print(f"r3={r3:#010x} r4={r4:#010x} CTR={ctr:#010x} x{n}{marca}")
print(f"\nACHEI Raguna 2 no despachante: {ACHEI}")
