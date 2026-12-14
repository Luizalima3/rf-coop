"""Acha a cena atual via GDB e inspeciona os registros do pool.

Breakpoint em 0x80089470 (prologo de FUN_80089454, antes de _savegpr_25):
nesse ponto r3 = ponteiro da cena (0x8046D8C8 + indice*0x4150) e r4 = mascara
de camada. O script apenas para o core, le registradores/memoria e retoma.

Somente leitura: nao escreve na memoria do jogo (o breakpoint e um recurso de
depuracao do GDB stub, removido ao final).
"""
import socket
import struct
import sys
from pathlib import Path

import dolphin_memory_engine as d

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena

if not d.is_hooked():
    d.hook()


def checksum(dd):
    return sum(dd.encode()) & 0xFF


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


def u32(endereco):
    return struct.unpack(">I", d.read_bytes(endereco, 4))[0]


def main():
    s = socket.create_connection(("localhost", 9090), timeout=15)
    print("status:", enviar(s, "?", 5)[:80])
    # 0x80089470: prologo; r3 = cena, r4 = mascara (ainda nao salvos por _savegpr_25)
    BP = 0x80089470
    print("bp:", enviar(s, "Z0,%x,4" % BP))
    for n in range(3):
        enviar(s, "c", 120)
        r = ler_regs(s)
        cena = r["r3"]
        mascara = r["r4"]
        print("hit %d: r3(cena)=%08x r4(mascara)=%08x pc=%08x" % (n, cena, mascara, r["pc"]))
        try:
            contagem = pool_cena.validar_contagem(
                struct.unpack(">i", d.read_bytes(cena + pool_cena.DRAW_COUNT, 4))[0]
            )
            print("   contagem *(cena+0x2288) =", contagem)
            for i in range(contagem):
                registro = pool_cena.RegistroDesenho.de_bytes(
                    i,
                    cena,
                    d.read_bytes(
                        pool_cena.registro_endereco(cena, i) + pool_cena.CAMPO_NODE_A,
                        pool_cena.DRAW_CAMPOS,
                    ),
                )
                marca = ""
                if pool_cena.ponteiro_plausivel(registro.node_a):
                    marca += " nodeA+0x70=%08x" % u32(registro.node_a + 0x70)
                if pool_cena.ponteiro_plausivel(registro.entidade):
                    marca += " ent+0x34=%04x ent+0x5c=%08x" % (
                        struct.unpack(">H", d.read_bytes(registro.entidade + 0x34, 2))[0],
                        u32(registro.entidade + 0x5C),
                    )
                print(
                    "   idx %2d nodeA=%08x ent=%08x mask=%08x limiar=%f ativo=%d tempo=%08x%s"
                    % (
                        i,
                        registro.node_a,
                        registro.entidade,
                        registro.mascara,
                        registro.limiar,
                        registro.ativo,
                        registro.flags_tempo,
                        marca,
                    )
                )
        except (ValueError, RuntimeError) as e:
            print("   (falha leitura/validacao:", e, ")")
    print("removendo bp:", enviar(s, "z0,%x,4" % BP))
    enviar(s, "c", 2)
    s.close()


if __name__ == "__main__":
    main()
