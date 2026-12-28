'Protocolo UDP RFCP entre dois Dolphins, com buffer temporal XYZ opcional.'
from __future__ import annotations
import math
import struct
import time
from dataclasses import dataclass, replace
MAGIC = b'RFCP'
MAX_RENOVACOES_SESSAO = 10
VERSAO = 1
FORMATO = '>4sB16sBIQIHB3x3f'
TAMANHO = struct.calcsize(FORMATO)
JOGADORES = (0, 1)


def _sequencia_mais_nova(candidata: int, referencia: int) -> bool:
    # Compara u32 em aritmetica modular (RFC 1982, metade do espaco).
    diferenca = (candidata - referencia) & 0xFFFFFFFF
    return 0 < diferenca < 0x80000000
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


# --- V2 (opt-in): o MESMO layout V1 + geracao de cena/ator --------------------
VERSAO_V2 = 2
FORMATO_V2 = '>4sB16sBIQIHB3x3fII'
TAMANHO_V2 = struct.calcsize(FORMATO_V2)


@dataclass(frozen=True)
class EstadoRemotoV2(EstadoRemoto):
    geracao_cena: int
    geracao_ator: int


def empacotar_v2(*, sessao: bytes, jogador: int, seq: int, frame: int, cena: int,
                 mapa: int, xyz: tuple[float, float, float],
                 geracao_cena: int, geracao_ator: int,
                 timestamp_ms: int | None = None) -> bytes:
    """V2 explicita: nao substitui `empacotar` (V1 continua o padrao)."""
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if len(sessao) != 16:
        raise ProtocoloErro('sessao deve ter 16 bytes')
    if not all(math.isfinite(v) for v in xyz):
        raise ProtocoloErro('posicao nao finita')
    if not (0 <= seq <= 0xFFFFFFFF and 0 <= geracao_cena <= 0xFFFFFFFF
            and 0 <= geracao_ator <= 0xFFFFFFFF):
        raise ProtocoloErro('seq/geracao fora de u32')
    ts = int(time.time() * 1000) if timestamp_ms is None else int(timestamp_ms)
    return struct.pack(FORMATO_V2, MAGIC, VERSAO_V2, sessao, jogador, seq, ts,
                       frame & 0xFFFFFFFF, cena & 0xFFFF, mapa & 0xFF, *xyz,
                       geracao_cena, geracao_ator)


def desempacotar_v2(dados: bytes) -> EstadoRemotoV2:
    if len(dados) != TAMANHO_V2:
        raise ProtocoloErro(f'tamanho V2 invalido: {len(dados)} != {TAMANHO_V2}')
    (magic, versao, sessao, jogador, seq, ts, frame, cena, mapa, x, y, z,
     geracao_cena, geracao_ator) = struct.unpack(FORMATO_V2, dados)
    if magic != MAGIC:
        raise ProtocoloErro(f'magic invalido: {magic!r}')
    if versao != VERSAO_V2:
        raise ProtocoloErro(f'versao nao e V2: {versao}')
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if not all(math.isfinite(v) for v in (x, y, z)):
        raise ProtocoloErro('posicao nao finita')
    return EstadoRemotoV2(sessao, jogador, seq, ts, frame, cena, mapa, (x, y, z),
                          geracao_cena, geracao_ator)


def desempacotar_compat(dados: bytes) -> EstadoRemoto:
    """V1 permanece identico; V2 e reconhecido pelo tamanho + byte de versao."""
    if len(dados) == TAMANHO_V2 and len(dados) > 4 and dados[4] == VERSAO_V2:
        return desempacotar_v2(dados)
    if len(dados) == TAMANHO_V3 and len(dados) > 4 and dados[4] == VERSAO_V3:
        return desempacotar_v3(dados)
    return desempacotar(dados)


# --- V3 (opt-in, T114b): o MESMO layout V2 + indice de motion animado ----------
# motion = indice atual do ator-fonte (ator+0x100 na origem); -1 = ausente.
# O receptor NUNCA aplica motion sem validar contra a tabela do ator de
# destino (ver motion_dentro_da_tabela); V1/V2 nao sao alterados.
VERSAO_V3 = 3
FORMATO_V3 = '>4sB16sBIQIHB3x3fIIi'
TAMANHO_V3 = struct.calcsize(FORMATO_V3)
MOTION_AUSENTE = -1


@dataclass(frozen=True)
class EstadoRemotoV3(EstadoRemotoV2):
    motion: int


def motion_dentro_da_tabela(motion: int, contagem: int) -> bool:
    """Indice comandavel: presente e dentro da contagem da tabela de destino."""
    return 0 <= motion < contagem


def empacotar_v3(*, sessao: bytes, jogador: int, seq: int, frame: int, cena: int,
                 mapa: int, xyz: tuple[float, float, float],
                 geracao_cena: int, geracao_ator: int, motion: int,
                 timestamp_ms: int | None = None) -> bytes:
    """V3 explicita: nao substitui V1/V2 (padrao e opt-in)."""
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if len(sessao) != 16:
        raise ProtocoloErro('sessao deve ter 16 bytes')
    if not all(math.isfinite(v) for v in xyz):
        raise ProtocoloErro('posicao nao finita')
    if not (0 <= seq <= 0xFFFFFFFF and 0 <= geracao_cena <= 0xFFFFFFFF
            and 0 <= geracao_ator <= 0xFFFFFFFF):
        raise ProtocoloErro('seq/geracao fora de u32')
    if not (MOTION_AUSENTE <= motion <= 0x7FFFFFFF):
        raise ProtocoloErro(f'motion fora de i32 util: {motion}')
    ts = int(time.time() * 1000) if timestamp_ms is None else int(timestamp_ms)
    return struct.pack(FORMATO_V3, MAGIC, VERSAO_V3, sessao, jogador, seq, ts,
                       frame & 0xFFFFFFFF, cena & 0xFFFF, mapa & 0xFF, *xyz,
                       geracao_cena, geracao_ator, motion)


def desempacotar_v3(dados: bytes) -> EstadoRemotoV3:
    if len(dados) != TAMANHO_V3:
        raise ProtocoloErro(f'tamanho V3 invalido: {len(dados)} != {TAMANHO_V3}')
    (magic, versao, sessao, jogador, seq, ts, frame, cena, mapa, x, y, z,
     geracao_cena, geracao_ator, motion) = struct.unpack(FORMATO_V3, dados)
    if magic != MAGIC:
        raise ProtocoloErro(f'magic invalido: {magic!r}')
    if versao != VERSAO_V3:
        raise ProtocoloErro(f'versao nao e V3: {versao}')
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if not all(math.isfinite(v) for v in (x, y, z)):
        raise ProtocoloErro('posicao nao finita')
    return EstadoRemotoV3(sessao, jogador, seq, ts, frame, cena, mapa, (x, y, z),
                          geracao_cena, geracao_ator, motion)


def empacotar(*, sessao: bytes, jogador: int, seq: int, frame: int, cena: int,
              mapa: int, xyz: tuple[float, float, float],
              timestamp_ms: int | None = None) -> bytes:
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if len(sessao) != 16:
        raise ProtocoloErro('sessao deve ter 16 bytes')
    if not all(math.isfinite(v) for v in xyz):
        raise ProtocoloErro('posicao nao finita')
    if seq < 0 or seq > 0xFFFFFFFF:
        raise ProtocoloErro(f'seq fora de u32: {seq}')
    ts = int(time.time() * 1000) if timestamp_ms is None else int(timestamp_ms)
    return struct.pack(FORMATO, MAGIC, VERSAO, sessao, jogador, seq, ts,
                       frame & 0xFFFFFFFF, cena & 0xFFFF, mapa & 0xFF, *xyz)


def desempacotar(dados: bytes) -> EstadoRemoto:
    if len(dados) != TAMANHO:
        raise ProtocoloErro(f'tamanho invalido: {len(dados)} != {TAMANHO}')
    (magic, versao, sessao, jogador, seq, ts, frame, cena, mapa,
     x, y, z) = struct.unpack(FORMATO, dados)
    if magic != MAGIC:
        raise ProtocoloErro(f'magic invalido: {magic!r}')
    if versao != VERSAO:
        raise ProtocoloErro(f'versao nao suportada: {versao}')
    if jogador not in JOGADORES:
        raise ProtocoloErro(f'jogador invalido: {jogador}')
    if not all(math.isfinite(v) for v in (x, y, z)):
        raise ProtocoloErro('posicao nao finita')
    return EstadoRemoto(sessao, jogador, seq, ts, frame, cena, mapa, (x, y, z))

class Receptor:
    'Valida datagramas e mantém uma pequena janela temporal de estados.'

    def __init__(self, sessao: bytes, jogador_local: int, max_idade_ms: int = 2000,
                 relogio=time.time, *, modo: str = 'v1', epoch=None,
                 ignorar_timestamp_remoto: bool = False):
        if len(sessao) != 16:
            raise ProtocoloErro('sessao deve ter 16 bytes')
        if jogador_local not in JOGADORES:
            raise ProtocoloErro(f'jogador_local invalido: {jogador_local}')
        if modo not in ('v1', 'v2', 'v3'):
            raise ProtocoloErro(f'modo invalido: {modo!r}')
        if epoch is not None and modo == 'v1':
            raise ProtocoloErro('epoch exige modo v2 ou v3')
        if modo != 'v1' and epoch is None:
            raise ProtocoloErro(f'modo {modo} exige epoch (fail-closed)')
        self.sessao = sessao
        self.jogador_local = jogador_local
        self.max_idade_ms = max_idade_ms
        self.relogio = relogio
        # LAN (opt-in): o timestamp_ms do remetente vem de OUTRO relógio de
        # parede; comparar os dois rejeita tudo com skew > max_idade_ms.
        # Nesse modo a frescura usa só o relógio LOCAL de recepção (o chamador
        # deve passar time.monotonic) e a ordem continua valendo pela seq.
        self.ignorar_timestamp_remoto = bool(ignorar_timestamp_remoto)
        self.modo = modo
        self.epoch = epoch
        self.ultimo_seq = -1
        self.ultimo: EstadoRemoto | None = None
        self.recebido_em: float | None = None
        self.historico: list[tuple[float, EstadoRemoto]] = []
        self.rejeitados = {'sessao': 0, 'proprio': 0, 'ordem': 0,
                           'atrasado': 0, 'outro': 0, 'versao': 0,
                           'renovacao': 0}
        self.renovacoes = 0

    def renovar_sessao(self, nova_sessao: bytes) -> bool:
        """Renovacao COORDENADA de sessao (operador/coordenador, nunca por pacote).

        Troca a sessao esperada e zera sequencia/historico/epoch. Pacotes da
        sessao anterior continuam rejeitados, inclusive atrasados que cheguem
        depois. Renovar para a MESMA sessao nao reseta nada (evita replay).
        Alem de MAX_RENOVACOES_SESSAO tentativas, recusa mantendo a sessao atual.
        """
        if len(nova_sessao) != 16:
            raise ProtocoloErro('sessao deve ter 16 bytes')
        if bytes(nova_sessao) == self.sessao:
            self.rejeitados['renovacao'] += 1
            return False
        if self.renovacoes >= MAX_RENOVACOES_SESSAO:
            self.rejeitados['renovacao'] += 1
            return False
        self.sessao = bytes(nova_sessao)
        self.ultimo_seq = -1
        self.ultimo = None
        self.recebido_em = None
        self.historico.clear()
        if self.epoch is not None:
            self.epoch.reiniciar()
        self.renovacoes += 1
        return True

    def _rejeitar_epoch(self, motivo: str) -> None:
        self.rejeitados[motivo] = self.rejeitados.get(motivo, 0) + 1

    def aceitar(self, dados: bytes) -> EstadoRemoto | None:
        try:
            if self.modo == 'v3':
                msg = desempacotar_v3(dados)
            elif self.modo == 'v2':
                msg = desempacotar_v2(dados)      # V1 em modo V2: ProtocoloErro
            else:
                if len(dados) == TAMANHO_V2 and dados[4] == VERSAO_V2:
                    self.rejeitados['versao'] += 1  # sem downgrade silencioso
                    return None
                msg = desempacotar(dados)
        except ProtocoloErro:
            self.rejeitados['outro'] += 1
            return None
        if msg.sessao != self.sessao:
            self.rejeitados['sessao'] += 1
            return None
        if msg.jogador == self.jogador_local:
            self.rejeitados['proprio'] += 1
            return None
        if self.modo == 'v3' and (msg.geracao_cena, msg.geracao_ator) == (0, 0):
            self._rejeitar_epoch('geracao_inicial')
            return None
        if self.modo == 'v3' and self.ultimo is not None:
            # Uma sessao V3 permanece vinculada ao par de geracoes confirmado.
            if (msg.geracao_cena, msg.geracao_ator) != (
                    self.ultimo.geracao_cena, self.ultimo.geracao_ator):
                self._rejeitar_epoch('geracao')
                return None
        # EPOCH antes de consumir a sequencia: rejeitado nao avanca ultimo_seq.
        if self.epoch is not None:
            ok, motivo = self.epoch.avaliar_campos(
                msg.sessao, msg.jogador, msg.geracao_cena, msg.geracao_ator,
                msg.seq, msg.timestamp_ms)
            if not ok:
                self._rejeitar_epoch(motivo)
                return None
        if (self.ultimo_seq >= 0
                and not _sequencia_mais_nova(msg.seq, self.ultimo_seq)):
            self.rejeitados['ordem'] += 1
            return None
        if not self.ignorar_timestamp_remoto:
            agora_ms = int(self.relogio() * 1000)
            if (agora_ms - msg.timestamp_ms > self.max_idade_ms
                    or (self.modo == 'v3' and msg.timestamp_ms > agora_ms)):
                self.rejeitados['atrasado'] += 1
                return None
        if self.epoch is not None:
            self.epoch.confirmar_campos(
                msg.sessao, msg.jogador, msg.geracao_cena, msg.geracao_ator,
                msg.seq, msg.timestamp_ms)
        agora = self.relogio()
        if (self.recebido_em is not None
                and (agora - self.recebido_em) * 1000 > self.max_idade_ms):
            self.historico.clear()
        self.ultimo_seq = msg.seq
        self.ultimo = msg
        self.recebido_em = agora
        self.historico.append((agora, msg))
        if len(self.historico) > 32:
            del self.historico[:-32]
        return msg
    def remoto(self) -> EstadoRemoto | None:
        if self.ultimo is None or self.recebido_em is None:
            return None
        if (self.relogio() - self.recebido_em) * 1000 > self.max_idade_ms:
            return None
        if self.modo == 'v3' and not self.ignorar_timestamp_remoto:
            idade = int(self.relogio() * 1000) - self.ultimo.timestamp_ms
            if not 0 <= idade <= self.max_idade_ms:
                return None
        return self.ultimo
    def interpolado(self, atraso_ms: int = 100) -> EstadoRemoto | None:
        'Interpola entre estados com atraso local; não extrapola nem cruza cenas.'
        if atraso_ms < 0:
            raise ProtocoloErro('atraso de interpolacao deve ser >= 0')
        atual = self.remoto()
        if atual is None or self.recebido_em is None:
            return None
        if len(self.historico) < 2:
            return atual
        cursor = self.relogio() - atraso_ms / 1000.0
        for (t0, anterior), (t1, seguinte) in zip(self.historico, self.historico[1:]):
            if t0 <= cursor <= t1:
                if anterior.cena != seguinte.cena or anterior.mapa != seguinte.mapa:
                    return atual
                if isinstance(atual, EstadoRemotoV2):
                    chave = (atual.cena, atual.mapa, atual.geracao_cena, atual.geracao_ator)
                    for estado in (anterior, seguinte):
                        if not isinstance(estado, EstadoRemotoV2):
                            return atual
                        if (estado.cena, estado.mapa, estado.geracao_cena, estado.geracao_ator) != chave:
                            return atual
                intervalo = t1 - t0
                if intervalo <= 0:
                    return atual
                alpha = (cursor - t0) / intervalo
                xyz = tuple(anterior.xyz[i] + (seguinte.xyz[i] - anterior.xyz[i]) * alpha
                            for i in range(3))
                return replace(seguinte, xyz=xyz)
        return atual
