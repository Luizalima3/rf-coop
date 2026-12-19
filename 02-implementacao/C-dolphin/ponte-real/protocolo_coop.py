"""Protocolo da ponte coop entre dois Dolphins (UDP, loopback ou LAN).

Formato do datagrama (56 bytes, big-endian):

    ">4sB16sBIQIHB3x3f"

    magic     4s   b"RFCP"
    versao    B    VERSION (1)
    sessao    16s  identificador da sessao (bytes, igual nos dois endpoints)
    jogador   B    id do jogador REMETENTE (0 = A, 1 = B)
    seq       I    sequencia crescente por remetente
    timestamp Q    ms desde a epoch do envio
    frame     I    frame counter da instancia remetente
    cena      H    cena do remetente
    mapa      B    mapa do remetente
    (3 bytes de alinhamento)
    x,y,z     3f   posicao autoritativa do jogador remoto

Rejeicoes: magic/versao errados, sessao diferente, jogador igual ao local,
sequencia duplicada ou fora de ordem, pacote atrasado (timestamp antigo),
posicao nao finita e datagrama truncado.

Comportamento quando os pacotes param de chegar: `Receptor.remoto()` devolve
None depois de `max_idade_ms` sem pacote valido - o chamador deve desativar a
mailbox2 (nao aplicar posicao antiga).
"""
from __future__ import annotations

import math
import struct
import time
from dataclasses import dataclass

MAGIC = b"RFCP"
VERSAO = 1
FORMATO = ">4sB16sBIQIHB3x3f"
TAMANHO = struct.calcsize(FORMATO)
JOGADORES = (0, 1)


class ProtocoloErro(Exception):
    pass


@dataclass(frozen=True)
class EstadoRemoto:
    sessao: bytes
    jogador: int
    seq: int
    timestamp_ms: int
    frame: int
    cena: int
    mapa: int
    xyz: tuple[float, float, float]


def empacotar(*, sessao: bytes, jogador: int, seq: int, frame: int, cena: int,
              mapa: int, xyz: tuple[float, float, float],
              timestamp_ms: int | None = None) -> bytes:
    if jogador not in JOGADORES:
        raise ProtocoloErro(f"jogador invalido: {jogador}")
    if len(sessao) != 16:
        raise ProtocoloErro("sessao deve ter 16 bytes")
    if not all(math.isfinite(v) for v in xyz):
        raise ProtocoloErro("posicao nao finita")
    if seq < 0 or seq > 0xFFFFFFFF:
        raise ProtocoloErro(f"seq fora de u32: {seq}")
    ts = int(time.time() * 1000) if timestamp_ms is None else int(timestamp_ms)
    return struct.pack(FORMATO, MAGIC, VERSAO, sessao, jogador, seq, ts,
                       frame & 0xFFFFFFFF, cena & 0xFFFF, mapa & 0xFF, *xyz)


def desempacotar(dados: bytes) -> EstadoRemoto:
    if len(dados) != TAMANHO:
        raise ProtocoloErro(f"tamanho invalido: {len(dados)} != {TAMANHO}")
    (magic, versao, sessao, jogador, seq, ts, frame, cena, mapa,
     x, y, z) = struct.unpack(FORMATO, dados)
    if magic != MAGIC:
        raise ProtocoloErro(f"magic invalido: {magic!r}")
    if versao != VERSAO:
        raise ProtocoloErro(f"versao nao suportada: {versao}")
    if jogador not in JOGADORES:
        raise ProtocoloErro(f"jogador invalido: {jogador}")
    if not all(math.isfinite(v) for v in (x, y, z)):
        raise ProtocoloErro("posicao nao finita")
    return EstadoRemoto(sessao, jogador, seq, ts, frame, cena, mapa, (x, y, z))


class Receptor:
    """Valida datagramas recebidos e expõe o estado remoto mais recente."""

    def __init__(self, sessao: bytes, jogador_local: int, max_idade_ms: int = 2000,
                 relogio=time.time):
        if len(sessao) != 16:
            raise ProtocoloErro("sessao deve ter 16 bytes")
        if jogador_local not in JOGADORES:
            raise ProtocoloErro(f"jogador local invalido: {jogador_local}")
        self.sessao = sessao
        self.jogador_local = jogador_local
        self.max_idade_ms = max_idade_ms
        self.relogio = relogio
        self.ultimo_seq = -1
        self.ultimo: EstadoRemoto | None = None
        self.recebido_em: float | None = None
        self.rejeitados = {"sessao": 0, "proprio": 0, "ordem": 0, "atrasado": 0, "outro": 0}

    def aceitar(self, dados: bytes) -> EstadoRemoto | None:
        """Valida e atualiza o estado. Devolve o estado aceito, ou None."""
        try:
            msg = desempacotar(dados)
        except ProtocoloErro:
            self.rejeitados["outro"] += 1
            return None
        if msg.sessao != self.sessao:
            self.rejeitados["sessao"] += 1
            return None
        if msg.jogador == self.jogador_local:
            self.rejeitados["proprio"] += 1
            return None
        if msg.seq <= self.ultimo_seq:
            self.rejeitados["ordem"] += 1
            return None
        agora_ms = int(self.relogio() * 1000)
        if agora_ms - msg.timestamp_ms > self.max_idade_ms:
            self.rejeitados["atrasado"] += 1
            return None
        self.ultimo_seq = msg.seq
        self.ultimo = msg
        self.recebido_em = self.relogio()
        return msg

    def remoto(self) -> EstadoRemoto | None:
        """Estado remoto válido, ou None se ficou velho (não aplicar posição antiga)."""
        if self.ultimo is None or self.recebido_em is None:
            return None
        if (self.relogio() - self.recebido_em) * 1000 > self.max_idade_ms:
            return None
        return self.ultimo
