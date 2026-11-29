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
# Todos os enderecos abaixo foram lidos da decompilacao de FUN_800A4914
# (setter central, Ghidra) - nenhum foi inventado.
VARIAVEIS = [
    # bloco de progresso principal (0x80499060)
    (0x80499080, ">H", 2),  # caso 0x3c: experiencia/valor parcial
    (0x80499088, ">H", 2),  # caso 0x44: HP (param*100)
    (0x8049908A, ">H", 2),  # caso 0x45: HP maximo derivado
    (0x8049908C, ">H", 2),  # caso 0x46: RP (param*100)
    (0x8049908E, ">H", 2),  # caso 0x18: madeira total
    (0x80499090, ">I", 4),  # caso 0x17: ouro
    (0x80499094, ">I", 4),  # FUN_800A4858: bitfield de ferramentas
    (0x80499098, ">B", 1),  # nivel
    (0x80499099, ">B", 1),  # caso 0x3d: muscular
    (0x8049909A, ">B", 1),  # caso 0x3e: rapidez
    (0x8049909B, ">B", 1),  # caso 0x3f: intelecto
    (0x8049909C, ">B", 1),  # caso 0x40: forca
    (0x804990A0, ">B", 1),  # caso 0x70
    (0x804990A1, ">B", 1),  # caso 0x71
    (0x804990A2, ">B", 1),  # caso 0x72
    (0x804990A3, ">B", 1),  # caso 0x73
    (0x804990AC, ">B", 1),  # caso 0x52
    (0x804990AD, ">B", 1),  # caso 0x53
    (0x804990AE, ">B", 1),  # caso 0x54
    (0x804990AF, ">B", 1),  # caso 0x55
    (0x804990B0, ">B", 1),  # caso 0x56
    (0x804990B1, ">B", 1),  # caso 0x57
    (0x804990B2, ">B", 1),  # caso 0x58
    (0x804990B3, ">B", 1),  # caso 0x59
    (0x804990B4, ">B", 1),  # caso 0x5a
    (0x804990B5, ">B", 1),  # caso 0x5b
    (0x8049912A, ">B", 1),  # caso 0x48
    # FUN_800A4858 escreve 5 valores em 0x804991AC + indice*4
    (0x804991AC, ">I", 4),
    (0x804991B0, ">I", 4),
    (0x804991B4, ">I", 4),
    (0x804991B8, ">I", 4),
    (0x804991BC, ">I", 4),
    (0x8049912E, ">B", 1),  # caso 0x4b
    (0x80499130, ">B", 1),  # caso 0x4a
    (0x80499131, ">B", 1),  # caso 0x49
    (0x80499178, ">I", 4),  # caso 0x19
    # flags de historia/progresso (0x80492800)
    (0x80492830, ">B", 1),  # caso 0x84
    (0x80492831, ">B", 1),  # caso 0x85
    (0x80492832, ">B", 1),  # caso 0x86
    (0x80492833, ">B", 1),  # caso 0x87
    (0x80492834, ">B", 1),  # caso 0x8a
    (0x80492836, ">H", 2),  # caso 0x1a
    (0x80492B80, ">I", 4),  # caso 0x2d
    (0x80492B84, ">I", 4),  # caso 0x2e
    (0x80492B88, ">I", 4),  # caso 0x2f
    (0x80492B98, ">B", 1),  # caso 0x16
    (0x80492B99, ">B", 1),  # caso 0x1c
    (0x8049DFA8, ">B", 1),  # caso 0x2a
    (0x8049DFA9, ">B", 1),  # caso 0x2b
    (0x80499430, ">B", 1),  # caso 0x88
    (0x80499524, ">B", 1),  # caso 0x89
    (0x80571190, ">I", 4),  # caso 0x29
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
