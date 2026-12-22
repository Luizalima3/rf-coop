"""Smoke test UDP bidirecional RFCP em loopback, sem conectar ao Dolphin."""
from __future__ import annotations

import argparse
import json
import math
import socket
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao" / "C-dolphin" / "ponte-real"))
from dataclasses import asdict, dataclass

import protocolo_coop as pc

SESSAO_TESTE = b"rfcp-loopback-01"


@dataclass(frozen=True)
class ResultadoLoopback:
    sucesso: bool
    amostras_por_lado: int
    enviadas: int
    pacotes_aceitos_lado_0: int
    pacotes_aceitos_lado_1: int
    seq_inicial: int
    seq_final: int
    rollover_observado: bool
    duracao_ms: float
    endpoint_0: str
    endpoint_1: str


def rodar_teste(amostras: int = 100, seq_inicial: int = 0,
                timeout_s: float = 1.0) -> ResultadoLoopback:
    """Troca datagramas RFCP nos dois sentidos com sockets UDP reais locais."""
    if not isinstance(amostras, int) or not 1 <= amostras <= 100_000:
        raise ValueError("amostras deve ser inteiro entre 1 e 100000")
    if not isinstance(seq_inicial, int) or not 0 <= seq_inicial <= 0xFFFFFFFF:
        raise ValueError("seq_inicial deve estar no intervalo u32")
    if not math.isfinite(timeout_s) or not 0 < timeout_s <= 30:
        raise ValueError("timeout_s deve estar entre 0 e 30")

    sockets = [socket.socket(socket.AF_INET, socket.SOCK_DGRAM) for _ in range(2)]
    inicio = time.perf_counter()
    try:
        for sock in sockets:
            sock.bind(("127.0.0.1", 0))
            sock.settimeout(timeout_s)
        enderecos = [sock.getsockname() for sock in sockets]
        receptores = [
            pc.Receptor(SESSAO_TESTE, jogador_local=jogador,
                        max_idade_ms=max(2_000, int(timeout_s * 2_000)))
            for jogador in (0, 1)
        ]
        aceitas = [0, 0]
        enviados = 0
        for indice in range(amostras):
            seq = (seq_inicial + indice) & 0xFFFFFFFF
            timestamp_ms = int(time.time() * 1000)
            for jogador in (0, 1):
                pacote = pc.empacotar(
                    sessao=SESSAO_TESTE, jogador=jogador, seq=seq,
                    frame=indice, cena=9, mapa=33,
                    xyz=(float(indice + jogador), float(jogador), -float(indice)),
                    timestamp_ms=timestamp_ms,
                )
                sockets[jogador].sendto(pacote, enderecos[1 - jogador])
                enviados += 1
            # Recebe um pacote de cada par, preservando seq e identidade por ciclo.
            for destino, sock in enumerate(sockets):
                dados, origem = sock.recvfrom(4096)
                if origem != enderecos[1 - destino]:
                    raise RuntimeError(f"origem UDP inesperada para jogador {destino}: {origem}")
                aceito = receptores[destino].aceitar(dados)
                jogador_remoto = 1 - destino
                esperado_xyz = (float(indice + jogador_remoto), float(jogador_remoto),
                                -float(indice))
                if aceito is None:
                    raise RuntimeError(
                        f"datagrama rejeitado no lado {destino}: "
                        f"{receptores[destino].rejeitados}"
                    )
                if aceito.seq != seq or aceito.jogador != jogador_remoto:
                    raise RuntimeError(f"estado/seq incorreto no lado {destino}: {aceito}")
                if any(not math.isclose(lido, esperado, abs_tol=1e-4)
                       for lido, esperado in zip(aceito.xyz, esperado_xyz)):
                    raise RuntimeError(f"XYZ incorreto no lado {destino}: {aceito.xyz}")
                aceitas[destino] += 1

        duracao_ms = (time.perf_counter() - inicio) * 1000
        seq_final = (seq_inicial + amostras - 1) & 0xFFFFFFFF
        return ResultadoLoopback(
            sucesso=(enviados == 2 * amostras and aceitas == [amostras, amostras]),
            amostras_por_lado=amostras,
            enviadas=enviados,
            pacotes_aceitos_lado_0=aceitas[0],
            pacotes_aceitos_lado_1=aceitas[1],
            seq_inicial=seq_inicial,
            seq_final=seq_final,
            rollover_observado=seq_final < seq_inicial,
            duracao_ms=round(duracao_ms, 3),
            endpoint_0=f"127.0.0.1:{enderecos[0][1]}",
            endpoint_1=f"127.0.0.1:{enderecos[1][1]}",
        )
    finally:
        for sock in sockets:
            sock.close()


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--amostras", type=int, default=100,
                        help="datagramas por sentido (1..100000; default 100)")
    parser.add_argument("--seq-inicial", type=lambda valor: int(valor, 0), default=0,
                        help="sequencia u32 inicial; aceita decimal ou 0xHEX")
    parser.add_argument("--timeout-s", type=float, default=1.0,
                        help="timeout UDP por recebimento (default 1 s)")
    args = parser.parse_args(argv)
    try:
        resultado = rodar_teste(args.amostras, args.seq_inicial, args.timeout_s)
    except (ValueError, RuntimeError, OSError, socket.timeout) as erro:
        print(json.dumps({"sucesso": False, "erro": str(erro)}, ensure_ascii=False))
        return 1
    print(json.dumps(asdict(resultado), ensure_ascii=False, indent=2))
    return 0 if resultado.sucesso else 1


if __name__ == "__main__":
    raise SystemExit(main())
