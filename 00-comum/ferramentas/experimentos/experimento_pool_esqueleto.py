"""Experimento do pool de esqueleto (bp 0x80089470), SOMENTE LEITURA.

Captura r3 (cena) e r4 (mascara) no prologo de FUN_80089454, valida a
contagem em cena+0x2288 e salva os registros de 0x8C bytes em hexadecimal.

Nao escreve na memoria do jogo. O codigo de escrita na tabela de classe e na
mailbox de spawn foi separado em `spawn_mailbox_slot5.py`.
"""
import socket
import struct
import sys
import time
from pathlib import Path

import dolphin_memory_engine as d

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import pool_cena

if not d.is_hooked():
    d.hook()

RAIZ_REPO = Path(__file__).resolve().parents[3]
OUT = RAIZ_REPO / "00-comum" / "evidencias" / "experimento_pool_leitura.txt"
log_lines = []


def log(s):
    print(s, flush=True)
    log_lines.append(str(s))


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
    resp = enviar(sock, "g", 20)
    regs = {}
    for i in range(32):
        hexs = resp[i * 8:(i + 1) * 8]
        if len(hexs) == 8:
            try:
                regs["r%d" % i] = struct.unpack(">I", bytes.fromhex(hexs))[0]
            except ValueError:
                pass
    return regs


def main():
    try:
        s = socket.create_connection(("localhost", 9090), timeout=15)
        log("status: " + enviar(s, "?", 5)[:60])
        log("frame antes: %08x" % struct.unpack(">I", d.read_bytes(0x80570FF4, 4))[0])

        BP = 0x80089470  # prologo: r3 = cena, r4 = mascara
        log("bp: " + enviar(s, "Z0,%x,4" % BP))
        for n in range(3):
            try:
                enviar(s, "c", 30)
            except (TimeoutError, socket.timeout):
                pass
            time.sleep(0.05)
            r = ler_regs(s)
            cena = r["r3"]
            log("hit %d: r3(cena)=%08x r4(mascara)=%08x pc=%08x" % (n, cena, r["r4"], r["pc"]))
            try:
                contagem = pool_cena.validar_contagem(
                    struct.unpack(">i", d.read_bytes(cena + pool_cena.DRAW_COUNT, 4))[0]
                )
                log("   contagem *(cena+0x2288): %d" % contagem)
                for i in range(contagem):
                    inicio = pool_cena.registro_endereco(cena, i)
                    bloco = d.read_bytes(inicio, pool_cena.DRAW_STRIDE)
                    registro = pool_cena.RegistroDesenho.de_bytes(
                        i, cena, bloco[pool_cena.CAMPO_NODE_A:pool_cena.DRAW_CAMPOS + pool_cena.CAMPO_NODE_A]
                    )
                    log(
                        "   idx %2d reg=%08x nodeA=%08x ent=%08x mask=%08x limiar=%f "
                        "ativo=%d tempo=%08x"
                        % (
                            i,
                            inicio,
                            registro.node_a,
                            registro.entidade,
                            registro.mascara,
                            registro.limiar,
                            registro.ativo,
                            registro.flags_tempo,
                        )
                    )
                    log("        bruto: " + bloco.hex())
            except (ValueError, RuntimeError) as e:
                log("   (falha leitura/validacao): %r" % (e,))
        log("removendo bp: " + enviar(s, "z0,%x,4" % BP))
        enviar(s, "c", 2)
        s.close()
    except Exception as e:
        log("ERRO: %r" % (e,))
    finally:
        OUT.parent.mkdir(parents=True, exist_ok=True)
        with open(OUT, "w", encoding="utf-8") as f:
            f.write("\n".join(log_lines))
        print("SALVO:", OUT, flush=True)


if __name__ == "__main__":
    main()
