"""Sincroniza o bloco de variaveis do RFF entre dois Dolphins (host autoritativo).

Le as variaveis do jogo na RAM do propio Dolphin. O host envia o estado todo;
o guest aplica. Nao ha segundo personagem aqui - e apenas progresso compartilhado.

Uso (um processo por Dolphin):
  set DME_DOLPHIN_PROCESS_NAME=Dolphin.exe
  py sync_variaveis.py --papel host --port 9011 --peer 127.0.0.1 --peer-port 9012
  set DME_DOLPHIN_PROCESS_NAME=Dolphin2.exe
  py sync_variaveis.py --papel guest --port 9012 --peer 127.0.0.1 --peer-port 9011

Somente escreve nas variaveis listadas em VARIAVEIS. Ctrl+C encerra.
"""
from __future__ import annotations

import argparse
import json
import os
import socket
import struct
import time

import dolphin_memory_engine as dme

# (endereco, formato struct, tamanho) - os bits/valores confirmados pelo WiiRd
VARIAVEIS = [
    (0x80499080, ">H", 2),  # experiencia/valor parcial
    (0x80499088, ">H", 2),  # HP
    (0x8049908A, ">H", 2),  # HP maximo derivado
    (0x8049908C, ">H", 2),  # RP
    (0x8049908E, ">H", 2),  # madeira total
    (0x80499090, ">I", 4),  # ouro
    (0x80499098, ">B", 1),  # nivel
    (0x80499099, ">B", 1),  # muscular
    (0x8049909A, ">B", 1),  # rapidez
    (0x8049909B, ">B", 1),  # intelecto
    (0x8049909C, ">B", 1),  # forca
]


def ler():
    saida = {}
    for end, fmt, tam in VARIAVEIS:
        try:
            saida[hex(end)] = struct.unpack(fmt, dme.read_bytes(end, tam))[0]
        except Exception:
            saida[hex(end)] = None
    return saida


def aplicar(estado):
    n = 0
    for end, fmt, tam in VARIAVEIS:
        valor = estado.get(hex(end))
        if valor is None:
            continue
        try:
            dme.write_bytes(end, struct.pack(fmt, valor))
            n += 1
        except Exception:
            pass
    return n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--papel", choices=["host", "guest"], required=True)
    ap.add_argument("--port", type=int, required=True)
    ap.add_argument("--peer", default="127.0.0.1")
    ap.add_argument("--peer-port", type=int, required=True)
    args = ap.parse_args()

    dme.hook()
    if not dme.is_hooked():
        raise SystemExit("Abra o jogo no Dolphin primeiro.")

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", args.port))
    sock.settimeout(0.02)

    print(f"Sync de variaveis: {args.papel} {args.port} -> {args.peer}:{args.peer_port}")
    print(f"DME_DOLPHIN_PROCESS_NAME={os.environ.get('DME_DOLPHIN_PROCESS_NAME','(padrao)')}")
    print("Ctrl+C encerra. Somente as variaveis da lista sao escritas.\n")

    seq = 0
    ultimo_seq_aplicado = -1  # Etapa D: so aceita estado mais novo (epoch)
    enviados = 0
    recebidos = 0
    ignorados = 0
    ultimo_log = 0.0
    ultimo_envio = 0.0
    try:
        while True:
            agora = time.time()

            try:
                dados, _ = sock.recvfrom(4096)
                msg = json.loads(dados.decode("utf-8"))
            except (socket.timeout, ValueError, OSError):
                msg = None

            if msg and args.papel == "guest":
                s = msg.get("seq", -1)
                if s > ultimo_seq_aplicado:
                    n = aplicar(msg.get("estado", {}))
                    if n:
                        recebidos += 1
                        ultimo_seq_aplicado = s
                else:
                    ignorados += 1  # pacote atrasado/duplicado: nao reaplica

            if args.papel == "host" and agora - ultimo_envio >= 0.25:
                estado = ler()
                sock.sendto(
                    json.dumps({"seq": seq, "estado": estado}).encode("utf-8"),
                    (args.peer, args.peer_port),
                )
                seq += 1
                enviados += 1
                ultimo_envio = agora

            if agora - ultimo_log > 5.0:
                print(
                    f"  papel={args.papel} enviados={enviados} recebidos={recebidos} "
                    f"ignorados={ignorados}",
                    flush=True,
                )
                ultimo_log = agora
    except KeyboardInterrupt:
        pass
    finally:
        sock.close()
        print("Encerrado.")


if __name__ == "__main__":
    main()
