"""Ponte read-only entre duas instâncias do Dolphin (Etapa 2 do plano coop).

Lê o estado do personagem local e troca por UDP com a outra instância.
NÃO escreve nada na memória do jogo: apenas leitura e rede local.

Estado enviado (JSON por datagrama):
    seq, pid, frame, cena, mapa, pool0, vtable,
    pos_cache (+0x04), pos_local (+0x10), pos_auth (+0x84), pos_ator (+0x4C/5C/6C)

Uso (um processo por Dolphin, cada um com o seu PID):
    python ponte_dupla.py --pid 22532 --port 9001 --peer-port 9002 --saida a.jsonl
    python ponte_dupla.py --pid 33540 --port 9002 --peer-port 9001 --saida b.jsonl

Ctrl+C encerra. Nada é gravado no jogo.
"""
from __future__ import annotations

import argparse
import json
import socket
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

POOL = 0x804863D8
CENA = 0x805706E8
FRAME = 0x80570FF4
MAPA = 0x8049912A
HZ = 20


def _u32(s, a):
    v = s.u32(a)
    return v if v is not None else 0


def _f3(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 3) for x in v] if v else None


def ler_estado(sessao, pid: int, seq: int) -> dict:
    """Monta o estado local (somente leitura). `sessao` expõe u32/floats."""
    p0 = _u32(sessao, POOL)
    return {
        "seq": seq,
        "pid": pid,
        "t": round(time.time(), 3),
        "frame": _u32(sessao, FRAME),
        "cena": _u32(sessao, CENA),
        "mapa": _u32(sessao, MAPA) & 0xFF,
        "pool0": p0,
        "vtable": _u32(sessao, p0) if p0 else 0,
        "pos_cache": _f3(sessao, p0 + 4) if p0 else None,
        "pos_local": _f3(sessao, p0 + 0x10) if p0 else None,
        "pos_auth": _f3(sessao, p0 + 0x84) if p0 else None,
        "pos_ator": _f3(sessao, p0 + 0x4C) if p0 else None,
    }


def resumir(estado: dict | None) -> str:
    if not estado:
        return "remoto: (sem dados)"
    pos = estado.get("pos_auth") or estado.get("pos_cache")
    return (f"remoto pid={estado.get('pid')} seq={estado.get('seq')} "
            f"cena={estado.get('cena')} mapa={estado.get('mapa')} pos={pos}")


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--port", type=int, required=True)
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port", type=int, required=True)
    p.add_argument("--segundos", type=float, default=0, help="0 = até Ctrl+C")
    p.add_argument("--saida", type=Path, default=None, help="JSONL com amostras")
    a = p.parse_args(argv)

    from camada_leitura import SessaoLeitura

    sessao = SessaoLeitura(pid=a.pid)
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", a.port))
    sock.settimeout(0.01)
    saida = a.saida
    if saida:
        saida.parent.mkdir(parents=True, exist_ok=True)

    seq = 0
    remoto = None
    recebidos = 0
    ultimo_seq = -1
    ultimo_log = 0.0
    t0 = time.time()
    print(f"ponte read-only PID {a.pid} porta {a.port} -> {a.peer}:{a.peer_port}", flush=True)
    try:
        while a.segundos <= 0 or time.time() - t0 < a.segundos:
            try:
                dados, _ = sock.recvfrom(4096)
                msg = json.loads(dados.decode("utf-8"))
                if int(msg.get("seq", -1)) > ultimo_seq:
                    remoto, ultimo_seq, recebidos = msg, int(msg["seq"]), recebidos + 1
            except (socket.timeout, ValueError, OSError, KeyError):
                pass

            estado = ler_estado(sessao, a.pid, seq)
            sock.sendto(json.dumps(estado).encode(), (a.peer, a.peer_port))
            if saida:
                with saida.open("a", encoding="utf-8") as fh:
                    fh.write(json.dumps({"local": estado, "remoto": remoto},
                                        ensure_ascii=False) + "\n")
            seq += 1

            agora = time.time()
            if agora - ultimo_log > 5:
                print(f"  enviados={seq} recebidos={recebidos} {resumir(remoto)}", flush=True)
                ultimo_log = agora
            time.sleep(1.0 / HZ)
    except KeyboardInterrupt:
        pass
    finally:
        sessao.fechar()
        sock.close()
        print("ponte encerrada", flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
