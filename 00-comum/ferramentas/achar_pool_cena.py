"""Acha o pool de cena via GDB: breakpoint em FUN_80089454+0x50 (a instrução
após lwz do contador) para capturar iVar3 (raiz do pool) — único método
confiável, já que varreduras por refs não acham o pool."""
import socket
import struct
import dolphin_memory_engine as d

d.hook()

def checksum(dd): return sum(dd.encode()) & 0xFF

def enviar(sock, cmd, timeout=60.0):
    sock.settimeout(timeout)
    sock.sendall("${}#{:02x}".format(cmd, checksum(cmd)).encode())
    try:
        sock.recv(1)
    except Exception:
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


def ler_regs(sock):
    resp = enviar(sock, "g", 10)
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
    return regs


s = socket.create_connection(("localhost", 9090), timeout=15)
print("status:", enviar(s, "?", 5)[:80])
# instala breakpoint em 0x80089470 (FUN_80089454 + 0x1C: após o lwz do
# contador em +0x2288 — r3 deve conter a raiz do pool)
BP = 0x80089470
print("bp:", enviar(s, "Z0,%x,4" % BP))
for n in range(3):
    enviar(s, "c", 120)
    r = ler_regs(s)
    raiz = r["r3"]
    print("hit %d: r3(raiz?)=%08x r31=%08x pc=%08x" % (n, raiz, r["r31"], r["pc"]))
    # lê o contador +0x2288 via DME (paralelo ao halt)
    try:
        n_cont = struct.unpack(">i", d.read_bytes(raiz + 0x2288, 4))[0]
        print("   *(raiz+0x2288) =", n_cont)
        # procura entrada com +0x7a8 == entidade do Raguna original
        alvo = 0x92A05990
        ach = []
        for i in range(min(n_cont, 800)):
            base = raiz + i * 0x8C
            ent = struct.unpack(">I", d.read_bytes(base + 0x7a8, 4))[0]
            if ent == alvo:
                ach.append(i)
                if len(ach) >= 3:
                    break
        print("   índices do pool com ent=0x92A05990:", ach)
        # e para o Raguna 2
        alvo2 = 0x92A0B318
        ach2 = []
        for i in range(min(n_cont, 800)):
            base = raiz + i * 0x8C
            ent = struct.unpack(">I", d.read_bytes(base + 0x7a8, 4))[0]
            if ent == alvo2:
                ach2.append(i)
                break
        print("   índices com ent=0x92A0B318 (Raguna 2):", ach2)
        if ach:
            base = raiz + ach[0] * 0x8C
            print("   campos da entrada do Raguna 1: +0x7a4=%08x +0x7ac=%08x "
                  "+0x7b0=%f +0x7b4=%d +0x7b8=%08x" % (
                      struct.unpack(">I", d.read_bytes(base + 0x7a4, 4))[0],
                      struct.unpack(">I", d.read_bytes(base + 0x7ac, 4))[0],
                      struct.unpack(">f", d.read_bytes(base + 0x7b0, 4))[0],
                      struct.unpack(">I", d.read_bytes(base + 0x7b4, 4))[0],
                      struct.unpack(">I", d.read_bytes(base + 0x7b8, 4))[0]))
    except RuntimeError as e:
        print("   (falha leitura DME em halt:", e, ")")
print("removendo bp:", enviar(s, "z0,%x,4" % BP))
enviar(s, "c", 2)
s.close()
