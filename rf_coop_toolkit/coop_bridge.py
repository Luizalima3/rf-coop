"""Bridge de co-op por memoria para Rune Factory Frontier (Dolphin).

Le a posicao do jogador local na RAM do Dolphin, envia por UDP ao outro
jogador e escreve a posicao recebida num NPC usado como puppet.

Uso (um processo por Dolphin):
  py coop_bridge.py --port 9001 --peer 127.0.0.1 --peer-port 9002
  py coop_bridge.py --port 9002 --peer 127.0.0.1 --peer-port 9001

Somente escreve X/Y/Z de UM NPC por vez. Ctrl+C restaura o valor original.
"""
from __future__ import annotations

import argparse
import json
import math
import socket
import struct
import time

import dolphin_memory_engine as dme

ATOR = 0x804B9DA0
ESPELHO = ATOR + 0x174  # 0x804B9F14 - posicao real do jogador
POSICAO = ESPELHO
CANAL0 = 0x803BFF2C
CANAL1 = 0x803C0880  # 0x803BFF2C + 0x954
REGIAO = (0x80400000, 0x80600000)
HZ = 20


def fl(end):
    try:
        return struct.unpack(">f", dme.read_bytes(end, 4))[0]
    except Exception:
        return 0.0


def trio(end):
    try:
        return struct.unpack(">fff", dme.read_bytes(end, 12))
    except Exception:
        return None


def encontrar_puppet(px, py, pz):
    """Escolhe o NPC valido mais proximo do jogador (regra, nao endereco fixo)."""
    candidatos = []
    for end in range(REGIAO[0], REGIAO[1], 4):
        t = trio(end)
        if t is None:
            continue
        x, y, z = t
        if not all(math.isfinite(v) and abs(v) < 10000 for v in (x, y, z)):
            continue
        if abs(x) < 1.0 and abs(z) < 1.0:
            continue
        if abs(y - py) > 10.0:
            continue
        dist = math.hypot(x - px, z - pz)
        if dist < 5 or dist > 300:
            continue
        candidatos.append((dist, end))
    candidatos.sort()
    return candidatos[0][1] if candidatos else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--port", type=int, required=True)
    ap.add_argument("--peer", default="127.0.0.1")
    ap.add_argument("--peer-port", type=int, required=True)
    ap.add_argument("--alvo", type=lambda v: int(v, 16), default=0x804A8940)
    ap.add_argument("--seguir-ator", action="store_true",
                    help="escreve a pose remota no ator local (guest segue o host entre salas)")
    args = ap.parse_args()

    if args.alvo == 0x804A8940:
        print(
            "AVISO: 0x804A8940 e uma struct de ITEM (apontra para nomes de armas), "
            "nao um personagem. O 'puppet' e so um marcador movel, sem animacao.",
            flush=True,
        )

    dme.hook()
    if not dme.is_hooked():
        raise SystemExit("Abra o jogo no Dolphin primeiro.")

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", args.port))
    sock.settimeout(0.02)

    seq = 0
    alvo = None
    original = None
    remoto = None
    ultimo_envio = 0.0
    ultimo_refind = 0.0
    recebidos = 0
    ultimo_log = 0.0
    ultimo_seq_recebido = -1

    print(f"Bridge UDP {args.port} -> {args.peer}:{args.peer_port} a {HZ} Hz")
    print("Ctrl+C restaura o NPC e encerra.\n")

    try:
        while True:
            agora = time.time()

            # recebe pose do outro jogador
            try:
                dados, _ = sock.recvfrom(4096)
                msg = json.loads(dados.decode("utf-8"))
                s = msg.get("seq", -1)
                if s >= ultimo_seq_recebido:
                    remoto = msg
                    ultimo_seq_recebido = s
                    recebidos += 1
            except (socket.timeout, ValueError, OSError):
                pass

            # so troca de puppet se o atual sumiu/ ficou invalido (nao por estar mais perto)
            atual_valido = alvo is not None and original is not None
            if atual_valido:
                t = trio(alvo)
                atual_valido = t is not None and all(
                    math.isfinite(v) and abs(v) < 100000 for v in t
                )
            if alvo is None:
                alvo = args.alvo
                original = trio(alvo)
                print(f"Puppet em {hex(alvo)} {original}", flush=True)
            elif not atual_valido and agora - ultimo_refind > 5.0:
                p = trio(ESPELHO)
                if p and all(math.isfinite(v) for v in p):
                    candidato = encontrar_puppet(*p)
                    if candidato is not None:
                        alvo = candidato
                        original = trio(alvo)
                        print(f"Puppet em {hex(alvo)} {original}", flush=True)
                ultimo_refind = agora

            # envia pose local
            if agora - ultimo_envio >= 1.0 / HZ:
                p = trio(ESPELHO)
                if p and all(math.isfinite(v) for v in p):
                    msg = {"seq": seq, "x": p[0], "y": p[1], "z": p[2]}
                    sock.sendto(
                        json.dumps(msg).encode("utf-8"), (args.peer, args.peer_port)
                    )
                    seq += 1
                ultimo_envio = agora

            if agora - ultimo_log > 5.0:
                print(
                    f"  pose local enviada={seq} recebida={recebidos} "
                    f"puppet={hex(alvo) if alvo else 'nenhum'}",
                    flush=True,
                )
                ultimo_log = agora

            # aplica pose remota com interpolacao suave
            if remoto:
                destino = POSICAO if args.seguir_ator else alvo
                if destino is not None:
                    for i, ch in enumerate("xyz"):
                        desejado = float(remoto[ch])
                        if not math.isfinite(desejado):
                            continue
                        if args.seguir_ator:
                            novo = desejado  # teleporte direto entre salas
                        else:
                            atual = fl(destino + 4 * i)
                            novo = atual + (desejado - atual) * 0.5
                        try:
                            dme.write_bytes(destino + 4 * i, struct.pack(">f", novo))
                        except Exception:
                            pass

            time.sleep(1.0 / HZ)
    except KeyboardInterrupt:
        pass
    finally:
        if alvo is not None and original is not None:
            for i, v in enumerate(original):
                try:
                    dme.write_bytes(alvo + 4 * i, struct.pack(">f", v))
                except Exception:
                    pass
            print("Puppet restaurado.")
        sock.close()


if __name__ == "__main__":
    main()
