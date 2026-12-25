"""Estado do item na mao do jogador remoto: camada conservadora e fail-closed.

NAO ha fonte de coleta nem destino visual comprovados neste repositorio
(ver TAREFA_97): este modulo apenas representa, valida, ordena e expira
o estado triplo DESCONHECIDO / VAZIO / ITEM(token opaco), sem assumir
enderecos, IDs numericos ou semantica de inventario, e sem escrever
nada no jogo quando nao ha um destino visual explicitamente provido.

Regras:
- DESCONHECIDO e distinto de VAZIO: ausencia de coleta, pacote antigo
  (V1 sem o campo) ou timeout NUNCA sao interpretados como "mao vazia".
- ITEM exige token opaco nao vazio (str); VAZIO/DESCONHECIDO nao aceitam token.
- A ordem usa a sequencia u32 do RFCP (aritmetica modular); duplicado ou
  atrasado e rejeitado sem tocar o estado corrente nem o destino.
- No timeout o estado expoavel volta a DESCONHECIDO, mas a marca d'agua de
  sequencia e mantida: pacote atrasado que chegue depois nao ressuscita o
  estado antigo.
- `aplicar_visual` sem destino explicito nao escreve nada (conservador).
- Toda validacao (envelope, tempo finito/monotonico, ordem) acontece ANTES
  de qualquer mutacao: rejeicao ou erro nunca altera estado, marca d'agua
  nem carimbo de aceite (contadores `rejeitados` sao apenas diagnostico).
- `agora` deve vir de relogio MONOTONICO (ex.: `time.monotonic()`): tempo
  nao finito, nao numerico ou regressivo e rejeitado com
  `EstadoInvalidoErro`; a expiracao usa o maior instante ja observado,
  logo uma regressao de relogio nunca ressuscita um estado expirado.
- Token ITEM: texto cujo UTF-8 tem 1..255 bytes (limite do campo de 1 byte
  da serializacao), sem controles C0/DEL e nao branco; qualquer estado
  aceito na construcao e serializavel, e entrada invalida (inclusive
  surrogates isolados, que falham ao codificar) vira `EstadoInvalidoErro`.

Escopo do receptor: `ReceptorItemMao` e POR SESSAO/PEER, ja validado
externamente (origem IP/porta, sessao e jogador do `Receptor` RFCP);
esta camada confia no envelope somente apos essa validacao. No ciclo de
vida (nova sessao, troca de peer, nova geracao de cena/ator, restaure do
endpoint), DESCARTE a instancia e crie outra: nao ha reset/reuso, para
que sequencia de uma sessao anterior nunca seja aceita na nova.
"""
from __future__ import annotations

import math
from dataclasses import dataclass

DESCONHECIDO = "desconhecido"
VAZIO = "vazio"
ITEM = "item"
_TIPOS = (DESCONHECIDO, VAZIO, ITEM)
_MAGIC = b"IHM1"
_VERSAO = 1
_TOKEN_MAX_BYTES = 255


def _validar_tempo(valor, nome: str) -> float:
    if isinstance(valor, bool) or not isinstance(valor, (int, float)):
        raise EstadoInvalidoErro(f"{nome} deve ser numero finito: {valor!r}")
    t = float(valor)
    if not math.isfinite(t):
        raise EstadoInvalidoErro(f"{nome} deve ser finito: {valor!r}")
    return t


def _codificar_token(token: str) -> bytes:
    try:
        return token.encode("utf-8")
    except UnicodeEncodeError as e:
        raise EstadoInvalidoErro("token nao e UTF-8 codificavel") from e


class EstadoInvalidoErro(ValueError):
    pass


@dataclass(frozen=True)
class EstadoItemMao:
    tipo: str
    token: str | None = None

    def __post_init__(self):
        if self.tipo not in _TIPOS:
            raise EstadoInvalidoErro(f"tipo invalido: {self.tipo!r}")
        if self.tipo == ITEM:
            if not isinstance(self.token, str) or isinstance(self.token, bool):
                raise EstadoInvalidoErro("ITEM exige token opaco de texto nao vazio")
            codificado = _codificar_token(self.token)
            if (not self.token.strip() or len(codificado) > _TOKEN_MAX_BYTES
                    or any(ord(c) < 0x20 or ord(c) == 0x7F for c in self.token)):
                raise EstadoInvalidoErro(
                    "ITEM exige token UTF-8 de 1..255 bytes, sem controles")
        elif self.token is not None:
            raise EstadoInvalidoErro(f"{self.tipo} nao aceita token")

    @classmethod
    def desconhecido(cls) -> "EstadoItemMao":
        return cls(DESCONHECIDO)

    @classmethod
    def vazio(cls) -> "EstadoItemMao":
        return cls(VAZIO)

    @classmethod
    def com_item(cls, token: str) -> "EstadoItemMao":
        return cls(ITEM, token)


@dataclass(frozen=True)
class EnvelopeItemMao:
    seq: int
    estado: EstadoItemMao

    def __post_init__(self):
        if isinstance(self.seq, bool) or not isinstance(self.seq, int) \
                or not 0 <= self.seq <= 0xFFFFFFFF:
            raise EstadoInvalidoErro(f"seq fora de u32: {self.seq!r}")
        if not isinstance(self.estado, EstadoItemMao):
            raise EstadoInvalidoErro("estado deve ser EstadoItemMao")


def _seq_mais_nova(candidata: int, referencia: int) -> bool:
    diferenca = (candidata - referencia) & 0xFFFFFFFF
    return 0 < diferenca < 0x80000000


def serializar(env: EnvelopeItemMao) -> bytes:
    """IHM1 | versao(1B) | tipo(1B) | seq(>I) | len_token(1B) | token utf-8.

    Formato NOVO e opt-in: receptores antigos (RFCP V1 / pose_casa.separar)
    rejeitam pelo tamanho -- nunca fazem downgrade silencioso para VAZIO.
    """
    if not isinstance(env, EnvelopeItemMao):
        raise EstadoInvalidoErro("envelope invalido")
    codigo = {DESCONHECIDO: 0, VAZIO: 1, ITEM: 2}[env.estado.tipo]
    token = _codificar_token(env.estado.token or "")
    if len(token) > _TOKEN_MAX_BYTES:  # defesa: construcao ja garante o limite
        raise EstadoInvalidoErro("token serializado excede 255 bytes")
    return (_MAGIC + bytes([_VERSAO, codigo]) + env.seq.to_bytes(4, "big")
            + bytes([len(token)]) + token)


def desserializar(dados: bytes) -> EnvelopeItemMao:
    if not isinstance(dados, (bytes, bytearray)) or len(dados) < 11 \
            or bytes(dados[:4]) != _MAGIC:
        raise EstadoInvalidoErro("magic/tamanho IHM1 invalido")
    if dados[4] != _VERSAO:
        raise EstadoInvalidoErro(f"versao IHM1 nao suportada: {dados[4]}")
    codigo = dados[5]
    if codigo not in (0, 1, 2):
        raise EstadoInvalidoErro(f"tipo IHM1 invalido: {codigo}")
    seq = int.from_bytes(dados[6:10], "big")
    tam = dados[10]
    bruto = bytes(dados[11:])
    if len(bruto) != tam:
        raise EstadoInvalidoErro("token truncado ou excedente")
    try:
        token = bruto.decode("utf-8")
    except UnicodeDecodeError as e:
        raise EstadoInvalidoErro("token nao e utf-8") from e
    tipo = (DESCONHECIDO, VAZIO, ITEM)[codigo]
    return EnvelopeItemMao(seq, EstadoItemMao(tipo, token or None))


class ReceptorItemMao:
    """Mantem o ultimo estado aceito; rejeicao nunca altera estado/marca.

    Por sessao/peer validado externamente (ver docstring do modulo):
    descartar e recriar a instancia a cada ciclo de vida/sessao.
    `agora` deve ser monotono e finito (ex.: `time.monotonic()`).
    """

    def __init__(self, timeout_s: float = 2.0):
        t = _validar_tempo(timeout_s, "timeout_s")
        if t <= 0:
            raise EstadoInvalidoErro("timeout deve ser positivo e finito")
        self.timeout_s = t
        self._ultimo_seq: int | None = None
        self._estado = EstadoItemMao.desconhecido()
        self._aceito_em: float | None = None
        self._relogio_max: float | None = None
        self.rejeitados = {"ordem": 0, "invalido": 0}

    def aceitar(self, env: EnvelopeItemMao, agora: float) -> bool:
        # 1) Validar TUDO antes de mutar qualquer campo.
        if not isinstance(env, EnvelopeItemMao):
            self.rejeitados["invalido"] += 1
            raise EstadoInvalidoErro("envelope invalido")
        t = _validar_tempo(agora, "agora")
        if self._relogio_max is not None and t < self._relogio_max:
            self.rejeitados["invalido"] += 1
            raise EstadoInvalidoErro(
                "regressao de relogio: use relogio monotonico")
        # 2) Ordem: rejeicao nao toca estado, marca nem carimbo.
        if self._ultimo_seq is not None and not _seq_mais_nova(env.seq, self._ultimo_seq):
            self.rejeitados["ordem"] += 1
            return False
        # 3) Mutacao unica, so apos todas as validacoes.
        self._ultimo_seq = env.seq
        self._estado = env.estado
        self._aceito_em = t
        self._relogio_max = t
        return True

    def aceitar_bytes(self, dados: bytes, agora: float) -> bool:
        try:
            env = desserializar(dados)
        except EstadoInvalidoErro:
            self.rejeitados["invalido"] += 1
            raise
        return self.aceitar(env, agora)

    def atual(self, agora: float) -> EstadoItemMao:
        """Timeout -> DESCONHECIDO (nunca VAZIO); marca d'agua e preservada.

        Regressao de relogio nunca ressuscita estado expirado: a expiracao
        e medida contra o maior instante ja observado (`_relogio_max`).
        """
        t = _validar_tempo(agora, "agora")
        if self._aceito_em is None:
            return EstadoItemMao.desconhecido()
        if self._relogio_max is None or t > self._relogio_max:
            self._relogio_max = t
        if self._relogio_max - self._aceito_em > self.timeout_s:
            return EstadoItemMao.desconhecido()
        return self._estado

    def estado_de_pacote_sem_campo(self) -> EstadoItemMao:
        """Pacote RFCP V1 (sem o campo) = DESCONHECIDO, jamais VAZIO."""
        return EstadoItemMao.desconhecido()


def coletar_sem_fonte() -> EstadoItemMao:
    """Coleta honesta enquanto a fonte real nao foi identificada: DESCONHECIDO."""
    return EstadoItemMao.desconhecido()


def aplicar_visual(estado: EstadoItemMao, escrever=None) -> str:
    """Aplica SOMENTE num destino visual explicitamente provido.

    Sem destino (`escrever=None`, situacao atual do caminho real) retorna
    "sem_destino_visual_comprovado" e nao escreve nada em inventario/RAM.
    DESCONHECIDO passado a um destino futuro significa "nao afirmar mao
    vazia", nunca limpar para vazio.
    """
    if not isinstance(estado, EstadoItemMao):
        raise EstadoInvalidoErro("estado invalido")
    if escrever is None:
        return "sem_destino_visual_comprovado"
    escrever(estado)
    return "aplicado"


def resumo_telemetria() -> dict:
    return {"item_mao": DESCONHECIDO, "item_mao_fonte": "sem_coleta_comprovada"}
