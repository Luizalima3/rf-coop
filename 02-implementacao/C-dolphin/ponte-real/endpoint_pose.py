#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Endpoint UDP de POSE entre duas instancias (canal separado do RFCP).

- Envia a cada ciclo a pose do jogador local (pool[0]): 59 ossos x 10 words
  de TRS (2360 B) num datagrama `RFP1` (magic, jogador, seq, ms).
- Recebe a pose do peer e grava na mailbox da cave `pose_mailbox`
  (0x8040B400; enable em 0x8040B3F0), que aplica a pose no puppet a cada
  frame (hook na vtable +0x4C).
- A cave e instalada no inicio (com backup JSON de cave/mailbox/vtable) e
  restaurada no fim, inclusive em erro; `--manter` deixa instalada.
- Metrica "mailbox aplicada": le o puppet de forma estavel e compara com a
  ultima pose recebida - deve ficar ~0 (a cave copia a mailbox verbatim).

Uso:
  python endpoint_pose.py --pid 10832 --jogador 0 --port 40201 --peer-port 40202 --segundos 30
  python endpoint_pose.py --pid 27580 --jogador 1 --port 40202 --peer-port 40201 --segundos 30
"""
from __future__ import annotations

import argparse
import hashlib
import json
import socket
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

from conexao_segura import conectar, validar_instancia  # noqa: E402

MAGIC = b"RFP1"
VTABLE_ENTRADA = 0x80363ECC
FUN_80064B54 = 0x80064B54
CAVE = 0x8040C000
CAVE_TAM = 0x200
MB_ENABLE = 0x8040B3F0
CONT_COPIA = 0x8040B3F4
MB_POSE = 0x8040B400
POSE_TAM = 2360
POOL = 0x804863D8
SLOT_JOGADOR, SLOT_PUPPET = 0, 5
STRIDE = 0xC8
OFF_TRS = 0x98
TRS_BYTES = 40
OSSOS = 59
CABECALHO = struct.Struct(">4sIIQf")
CAVE_BIN = RAIZ / "00-comum" / "evidencias" / "controller_v2" / "pose_mailbox.bin"
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _base_entradas(d, slot):
    p = _u32(d, POOL + slot * 4)
    if not p:
        return None
    r = _u32(d, p + 0x70)
    return _u32(d, r + 0x38) if r else None


def ler_pose(d, base) -> bytes:
    bruto = d.read_bytes(base, OSSOS * STRIDE)
    return b"".join(bruto[i * STRIDE + OFF_TRS:i * STRIDE + OFF_TRS + TRS_BYTES]
                    for i in range(OSSOS))


def diferenca_mailbox(d, base_puppet, mailbox: bytes) -> tuple[float, int]:
    pior, estaveis = 0.0, 0
    for i in range(OSSOS):
        alvo = mailbox[i * TRS_BYTES:(i + 1) * TRS_BYTES]
        for _ in range(4):
            a1 = d.read_bytes(base_puppet + i * STRIDE + OFF_TRS, TRS_BYTES)
            a2 = d.read_bytes(base_puppet + i * STRIDE + OFF_TRS, TRS_BYTES)
            if a1 == a2:
                estaveis += 1
                ta, tb = struct.unpack(">10f", a1), struct.unpack(">10f", alvo)
                pior = max(pior, max(abs(x - y) for x, y in zip(ta, tb)))
                break
    return pior, estaveis


def _regiao(d, end, tam):
    dados = bytes(d.read_bytes(end, tam))
    return {"endereco": end, "tamanho": tam, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def _backup(d, pid, p5):
    return {"versao": 1, "pid": pid,
            "timestamp": datetime.now().isoformat(timespec="seconds"),
            "regioes": [_regiao(d, CAVE, CAVE_TAM), _regiao(d, MB_ENABLE, 4),
                        _regiao(d, MB_POSE, POSE_TAM), _regiao(d, VTABLE_ENTRADA, 4),
                        _regiao(d, p5 + 0x14, 4)]}


def restaurar(d, backup):
    for r in backup["regioes"]:
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise SystemExit("ERRO: backup corrompido em 0x%08X" % r["endereco"])
        d.write_bytes(r["endereco"], dados)
    if _u32(d, VTABLE_ENTRADA) != FUN_80064B54:
        raise SystemExit("ERRO: vtable nao restaurada")
    print("restaurado: vtable+0x4C = 0x%08X, cave/mailbox zeradas" % FUN_80064B54)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--jogador", type=int, choices=(0, 1), required=True)
    p.add_argument("--port", type=int, required=True)
    p.add_argument("--bind", default="127.0.0.1")
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port", type=int, required=True)
    p.add_argument("--segundos", type=float, default=30.0)
    p.add_argument("--hz", type=float, default=15.0)
    p.add_argument("--manter", action="store_true")
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print("endpoint de pose: jogador=%d pid=%d bind=%s:%d peer=%s:%d"
          % (a.jogador, a.pid, a.bind, a.port, a.peer, a.peer_port))
    if not validar_instancia(d, a.pid)["avancando"]:
        print("ERRO: frame nao avanca")
        return 1
    base_j = _base_entradas(d, SLOT_JOGADOR)
    base_p = _base_entradas(d, SLOT_PUPPET)
    if not base_j or not base_p:
        print("ERRO: jogador ou puppet sem raiz/entradas (puppet vivo?)")
        return 1
    if _u32(d, VTABLE_ENTRADA) != FUN_80064B54:
        print("ERRO: vtable+0x4C = 0x%08X (esperado 0x%08X)"
              % (_u32(d, VTABLE_ENTRADA), FUN_80064B54))
        return 1
    cave = CAVE_BIN.read_bytes()
    p5 = _u32(d, POOL + SLOT_PUPPET * 4)
    p0 = _u32(d, POOL)
    backup = _backup(d, a.pid, p5)
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("endpoint_pose_backup_%d_%s.json"
                      % (a.pid, datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind((a.bind, a.port))
    sock.settimeout(0.005)

    d.write_bytes(CAVE, cave)
    d.write_bytes(VTABLE_ENTRADA, struct.pack(">I", CAVE))
    d.write_bytes(MB_ENABLE, struct.pack(">I", 1))
    if _u32(d, VTABLE_ENTRADA) != CAVE:
        restaurar(d, backup)
        print("ERRO: hook nao persistiu")
        return 1
    print("cave instalada: vtable 0x%08X -> 0x%08X" % (VTABLE_ENTRADA, CAVE))

    seq, enviados, recebidos, ultima, ultima_seq, idade_ms = 0, 0, 0, None, None, 0
    t0 = time.time()
    proximo_log, proximo_envio = 0.0, 0.0
    try:
        while time.time() - t0 < a.segundos:
            agora = time.time() - t0
            if agora >= proximo_envio:
                pose = ler_pose(d, base_j)
                yaw = struct.unpack(">f", d.read_bytes(p0 + 0x14, 4))[0]
                pacote = CABECALHO.pack(MAGIC, a.jogador, seq,
                                       int(time.time() * 1000), yaw) + pose
                sock.sendto(pacote, (a.peer, a.peer_port))
                seq += 1
                enviados += 1
                proximo_envio += 1.0 / a.hz
            try:
                while True:
                    dados, origem = sock.recvfrom(4096)
                    if origem[0] != a.peer:
                        continue
                    if len(dados) != CABECALHO.size + POSE_TAM:
                        continue
                    magic, jog, s, ms, yaw = CABECALHO.unpack(dados[:CABECALHO.size])
                    if magic != MAGIC or jog == a.jogador:
                        continue
                    if ultima_seq is not None and s <= ultima_seq:
                        continue
                    ultima_seq = s
                    ultima = dados[CABECALHO.size:]
                    idade_ms = int(time.time() * 1000) - ms
                    recebidos += 1
                    d.write_bytes(MB_POSE, ultima)
                    d.write_bytes(p5 + 0x14, struct.pack(">f", yaw))
            except socket.timeout:
                pass
            except ConnectionResetError:
                # Windows: datagrama anterior para porta sem listener
                pass
            if agora >= proximo_log:
                if ultima is not None:
                    dif = diferenca_mailbox(d, base_p, ultima)
                    yaw_p = struct.unpack(">f", d.read_bytes(p5 + 0x14, 4))[0]
                    print("  t=%4.1fs env=%d rec=%d copias=%d idade=%dms "
                          "mailbox_aplicada=%.3f (estaveis %d) yaw=%.3f"
                          % (agora, enviados, recebidos, _u32(d, CONT_COPIA), idade_ms,
                             dif[0], dif[1], yaw_p), flush=True)
                else:
                    print("  t=%4.1fs env=%d rec=%d aguardando peer"
                          % (agora, enviados, recebidos), flush=True)
                proximo_log += 0.5
            time.sleep(0.001)
    finally:
        sock.close()
        d.write_bytes(MB_ENABLE, struct.pack(">I", 0))
        if a.manter:
            print("MANTIDO; backup: %s" % caminho)
        else:
            restaurar(d, backup)
    print("resumo: enviados=%d recebidos=%d copias_cave=%d"
          % (enviados, recebidos, _u32(d, CONT_COPIA) if a.manter else -1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
