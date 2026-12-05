"""Bridge de co-op por memoria para Rune Factory Frontier (Dolphin).

Le a posicao real do jogador local (pool[7]+0x4C/5C/6C — igual a
+0x84/88/8C, confirmado ao vivo), envia por UDP e grava a posicao remota no
MAILBOX do hook de override do Raguna (0x80408240). O hook salva a origem uma
vez, escreve na base e desliga sozinho se o seq parar por 60 frames.

Layout do mailbox (0x80408240): seq(+0), x/y/z(+4/+8/+C), valid(+0x10),
map_id(+0x14), last_seq(+0x1C), last_frame(+0x20), flag(+0x30).
A regiao +0x1C em diante e INTERNA do hook: clientes escrevem so 0x00..0x13.

Uso (um processo por Dolphin):
  py 02-implementacao/C-dolphin/prototipos/coop_bridge.py --port 9001 --peer 127.0.0.1 --peer-port 9002
  py 02-implementacao/C-dolphin/prototipos/coop_bridge.py --port 9002 --peer 127.0.0.1 --peer-port 9001

Ctrl+C desliga o override (valid=0) e encerra. Nao salva o jogo.
"""
from __future__ import annotations

import argparse
import json
import math
import socket
import struct
import time

import dolphin_memory_engine as dme

POOL = 0x804863D8
MAILBOX = 0x80408240
HZ = 20

# A origem correta e a translação da matriz do slot 7 (Raguna), relida a cada
# tick. 0x804B9F14 esta em outro referencial (medido: 151,151,43.48 contra
# 52,1,323 do pool[7]).
OFFS_XYZ = (0x4C, 0x5C, 0x6C)


def posicao_jogador():
    """Le pool[7] de novo e devolve a translação da matriz do Raguna."""
    try:
        p7 = u32(POOL + 7 * 4)
        if p7 == 0:
            return None
        return struct.unpack(">fff", dme.read_bytes(p7 + OFFS_XYZ[0], 4) +
                             dme.read_bytes(p7 + OFFS_XYZ[1], 4) +
                             dme.read_bytes(p7 + OFFS_XYZ[2], 4))
    except Exception:
        return None


def trio(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


def u32(end):
    try:
        return struct.unpack(">I", dme.read_bytes(end, 4))[0]
    except Exception:
        return 0


def slot7_carregado():
    """Verdadeiro somente se pool[7]+0x70 != 0 (Raguna realmente carregado)."""
    try:
        p7 = u32(POOL + 7 * 4)
        return p7 != 0 and u32(p7 + 0x70) != 0
    except Exception:
        return False


def mapa_local():
    try:
        return dme.read_bytes(0x8049912A, 1)[0]
    except Exception:
        return 0


DEGRAUS = (30.0, 60.0, 100.0, 60.0, 30.0)
DURACAO_DEGRAU = 2.0


def fonte_sintetica(inicio):
    """X = 52 + Delta, Y = 1, Z = 323; Delta em escala, 2 s por degrau."""
    k = int((time.time() - inicio) / DURACAO_DEGRAU) % len(DEGRAUS)
    return (52.0 + DEGRAUS[k], 1.0, 323.0)


def limitar_alvo(destino, local):
    """Limita a distancia XZ a 250 em relacao ao Raguna local; Y inalterado."""
    if local is None:
        return destino
    dx = destino[0] - local[0]
    dz = destino[2] - local[2]
    d = math.hypot(dx, dz)
    if d > 250.0 and d > 0.0:
        k = 250.0 / d
        return (local[0] + dx * k, destino[1], local[2] + dz * k)
    return destino


def escreve_mailbox(seq, xyz, valid):
    """seq(u32), x/y/z(f32), valid(u32), map_id(u32)."""
    dme.write_bytes(
        MAILBOX,
        struct.pack(">IfffII", int(seq) & 0xFFFFFFFF,
                    float(xyz[0]), float(xyz[1]), float(xyz[2]),
                    int(valid), int(mapa_local())),
    )


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--port", type=int, required=True)
    ap.add_argument("--peer", default="127.0.0.1")
    ap.add_argument("--peer-port", type=int, required=True)
    ap.add_argument("--seguir-ator", action="store_true",
                    help="mantido por compatibilidade; o destino e sempre o mailbox")
    ap.add_argument("--fonte-sintetica", action="store_true",
                    help="envia X=52+Delta em escala sem mover o Raguna local")
    args = ap.parse_args()

    dme.hook()
    if not dme.is_hooked():
        raise SystemExit("Abra o jogo no Dolphin primeiro.")

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", args.port))
    sock.settimeout(0.02)

    seq = 0
    remoto = None
    ultimo_seq_recebido = -1
    recebidos = 0
    ultimo_envio = 0.0
    ultimo_log = 0.0
    inicio = time.time()

    escreve_mailbox(0, (0.0, 0.0, 0.0), 0)  # override desligado ate chegar pose
    print(f"Bridge UDP {args.port} -> {args.peer}:{args.peer_port} a {HZ} Hz")
    print("Destino: mailbox", hex(MAILBOX), "| origem: pool[7]+4C/5C/6C (relido)")
    print("Ctrl+C desliga o override.\n", flush=True)

    try:
        while True:
            agora = time.time()

            try:
                dados, _ = sock.recvfrom(4096)
                msg = json.loads(dados.decode("utf-8"))
                s = int(msg.get("seq", -1))
                if s > ultimo_seq_recebido:
                    if all(math.isfinite(float(msg[k])) for k in "xyz"):
                        remoto = msg
                        ultimo_seq_recebido = s
                        recebidos += 1
                        mapa = int(msg.get("map", -1))
                        if not slot7_carregado() or not bool(msg.get("slot7_ok", False)):
                            print("  slot7 descarregado (local ou remoto): valid=0", flush=True)
                            escreve_mailbox(s, (0.0, 0.0, 0.0), 0)
                        elif mapa != mapa_local():
                            print("  mapa divergente %d != %d: valid=0" %
                                  (mapa, mapa_local()), flush=True)
                            escreve_mailbox(s, (0.0, 0.0, 0.0), 0)
                        else:
                            alvo = limitar_alvo(
                                (float(msg["x"]), float(msg["y"]), float(msg["z"])),
                                posicao_jogador(),
                            )
                            escreve_mailbox(s, alvo, 1)
            except (socket.timeout, ValueError, OSError, KeyError, TypeError):
                pass

            if agora - ultimo_envio >= 1.0 / HZ:
                p = fonte_sintetica(inicio) if args.fonte_sintetica else posicao_jogador()
                if p and all(math.isfinite(v) for v in p):
                    sock.sendto(
                        json.dumps({"seq": seq, "x": p[0], "y": p[1], "z": p[2],
                                    "map": mapa_local(),
                                    "slot7_ok": slot7_carregado()}).encode(),
                        (args.peer, args.peer_port),
                    )
                    seq += 1
                ultimo_envio = agora

            if agora - ultimo_log > 5.0:
                print(
                    f"  enviados={seq} recebidos={recebidos} "
                    f"seq_remoto={ultimo_seq_recebido} mailbox_valid={u32(MAILBOX + 0x10)}",
                    flush=True,
                )
                ultimo_log = agora

            time.sleep(1.0 / HZ)
    except KeyboardInterrupt:
        pass
    finally:
        escreve_mailbox(ultimo_seq_recebido, (0.0, 0.0, 0.0), 0)
        print("Override desligado (valid=0).", flush=True)
        sock.close()


if __name__ == "__main__":
    main()
