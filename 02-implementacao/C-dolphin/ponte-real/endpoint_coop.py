"""Endpoint UDP do coop: envia o jogador local e aplica o remoto na mailbox2.

Cada endpoint roda um processo, conectado a UMA instância (PID explícito):
  1. identifica/valida o jogador local (slot explícito + validação);
  2. lê a posição autoritativa e envia pacotes `protocolo_coop` a 20 Hz;
  3. recebe os pacotes do outro endpoint, valida (versão, sessão, jogador,
     sequência, atraso) e aplica SOMENTE a mailbox2 do puppet local;
  4. se os pacotes pararem (Receptor.remoto() == None), desativa a mailbox2 -
     nunca continua aplicando posição antiga.

Uso (dois terminais):
    python endpoint_coop.py --pid 28160 --jogador 0 --slot 0 --port 9001 --peer-port 9002
    python endpoint_coop.py --pid 15340 --jogador 1 --slot 0 --port 9002 --peer-port 9001

A sessao e derivada de --sessao (texto) ou igual nos dois lados por --sessao-id.
Nada é gravado no save; a única escrita no jogo é a mailbox2.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import socket
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))

import protocolo_coop as pc  # noqa: E402
import puppet_layout as L  # noqa: E402
from camada_leitura import SessaoLeitura  # noqa: E402
from conexao_segura import conectar  # noqa: E402

CENA = 0x805706E8
MAPA = 0x8049912A
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "ponte"


def sessao_de(texto: str) -> bytes:
    return hashlib.sha256(texto.encode()).digest()[:16]


def decidir_aplicacao(remoto: pc.EstadoRemoto | None, cena_local: int, mapa_local: int):
    """(aplicar, motivo) - regra pura para validar o estado remoto antes de escrever."""
    if remoto is None:
        return False, "sem_pacote_recente"
    if remoto.cena != cena_local:
        return False, f"cena_divergente ({remoto.cena} != {cena_local})"
    if remoto.mapa != mapa_local:
        return False, f"mapa_divergente ({remoto.mapa} != {mapa_local})"
    if not all(math.isfinite(v) for v in remoto.xyz):
        return False, "posicao_invalida"
    return True, "ok"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--jogador", type=int, choices=pc.JOGADORES, required=True)
    p.add_argument("--slot", type=int, required=True, help="slot do jogador local em --pid")
    p.add_argument("--port", type=int, required=True)
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port", type=int, required=True)
    p.add_argument("--sessao-id", default="rf-coop")
    p.add_argument("--segundos", type=float, default=180)
    p.add_argument("--hz", type=float, default=20)
    p.add_argument("--max-idade-ms", type=int, default=2000)
    a = p.parse_args(argv)

    sessao = sessao_de(a.sessao_id)
    receptor = pc.Receptor(sessao, a.jogador, max_idade_ms=a.max_idade_ms)
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", a.port))
    sock.settimeout(0.01)

    sl = SessaoLeitura(pid=a.pid)
    da = conectar(a.pid)
    try:
        p5 = struct.unpack(">I", da.read_bytes(L.ENDERECO_PUPPET, 4))[0]
        if not p5:
            print("puppet ausente no slot 5")
            return 2
        seq = 0
        aplicados = 0
        enviados = 0
        rejeicoes = {}
        ultimo_log = 0.0
        t0 = time.time()
        try:
            while time.time() - t0 < a.segundos:
                # --- recepção ---
                try:
                    dados, _ = sock.recvfrom(4096)
                    if receptor.aceitar(dados):
                        pass
                    for chave, valor in receptor.rejeitados.items():
                        rejeicoes[chave] = valor
                except (socket.timeout, OSError):
                    pass

                cena = struct.unpack(">I", da.read_bytes(CENA, 4))[0]
                mapa = da.read_bytes(MAPA, 1)[0]
                remoto = receptor.remoto()
                aplicar, motivo = decidir_aplicacao(remoto, cena, mapa)
                if aplicar:
                    da.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ,
                                   struct.pack(">fff", *remoto.xyz))
                    da.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
                    aplicados += 1
                else:
                    da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

                # --- envio ---
                ptr = sl.u32(L.POOL + a.slot * 4) or 0
                pos = sl.floats(ptr + L.ATOR_POS_AUTH, 3) if ptr else None
                if pos:
                    pacote = pc.empacotar(
                        sessao=sessao, jogador=a.jogador, seq=seq,
                        frame=sl.u32(FRAME) or 0, cena=cena, mapa=mapa,
                        xyz=(float(pos[0]), float(pos[1]), float(pos[2])))
                    sock.sendto(pacote, (a.peer, a.peer_port))
                    enviados += 1
                    seq = (seq + 1) & 0xFFFFFFFF

                agora = time.time()
                if agora - ultimo_log >= 5:
                    print(json.dumps({
                        "t": round(agora - t0, 1), "enviados": enviados,
                        "aplicados": aplicados, "rejeitados": rejeicoes,
                        "remoto": (None if remoto is None else {
                            "jogador": remoto.jogador, "seq": remoto.seq,
                            "cena": remoto.cena, "mapa": remoto.mapa,
                            "xyz": [round(v, 1) for v in remoto.xyz]}),
                        "motivo": motivo,
                        "hits": struct.unpack(">I", da.read_bytes(
                            L.endereco_contador(L.CONTADOR_HITS), 4))[0],
                    }, ensure_ascii=False), flush=True)
                    ultimo_log = agora
                time.sleep(1.0 / a.hz)
        finally:
            da.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
            print("mailbox2 desativada")
    finally:
        sl.fechar()
        sock.close()

    SAIDA.mkdir(parents=True, exist_ok=True)
    saida = SAIDA / f"endpoint_{a.jogador}_{datetime.now():%Y%m%d_%H%M%S}.json"
    saida.write_text(json.dumps({"jogador": a.jogador, "pid": a.pid, "slot": a.slot,
                                "enviados": enviados, "aplicados": aplicados,
                                "rejeitados": rejeicoes}, indent=2), encoding="utf-8")
    print("SALVO:", saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
