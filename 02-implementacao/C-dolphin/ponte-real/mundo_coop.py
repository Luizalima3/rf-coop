"""Estado de mundo observado por duas copias locais. Nunca escreve no jogo."""
from dataclasses import dataclass
from enum import IntEnum
import time

CALENDARIO = 0x80492820
FRAME = 0x80570FF4
CENA = 0x805706E8
MAPA = 0x8049912A
MODO = 0x805706E0
INTERACAO = 0x805711EC
JOGADOR = 0x804863D8
FASE = 0x805706D0
TRAVAS = (0x80571168, 0x80571160, 0x805711AC)

# FUN_80080BE0 satura o ano em 0x62 (98) e segue ciclando estação/semana/dia:
# depois da saturação o par (ano, campos) NÃO é monótono — comparar/ajustar
# falham fechado nessa região (ver RELOGIO_NATIVO_E_MODELO_TEMPORAL.md §5).
ANO_MAX = 98
# O gatilho nativo de fim de dia (FUN_8005DF50) dispara em hora 4, minuto 59.
# Um ajuste de ±3 frações ou uma janela de prazo de 6 quadros (3 frações)
# aberta a partir de 04:58:27 pode cruzar 04:59:00 e disparar a sequência
# de fim de dia no jogo. Nenhuma correção ou prazo é permitido na janela.
FIM_DE_DIA_HORA = 4
FIM_DE_DIA_MINUTO = 59
JANELA_FIM_DE_DIA_MINUTO = 58
JANELA_FIM_DE_DIA_FRACAO = 27


def janela_fim_de_dia(c):
    """Verdadeiro quando um passo de 3 frações pode cruzar o gatilho 04:59."""
    return (c.hora == FIM_DE_DIA_HORA
            and (c.minuto > JANELA_FIM_DE_DIA_MINUTO
                 or (c.minuto == JANELA_FIM_DE_DIA_MINUTO
                     and c.fracao >= JANELA_FIM_DE_DIA_FRACAO)))


class Contexto(IntEnum):
    LIVRE = 0
    MENU = 1
    FORA_DO_MUNDO = 2
    SEM_ATOR = 3
    CONTROLE_BLOQUEADO = 4
    INTERACAO_ATIVA = 5
    MODO_DESCONHECIDO = 6


def classificar(cena, modo, controle, interacao=0):
    if cena == 0x40:
        return Contexto.FORA_DO_MUNDO
    if modo == 8:
        return Contexto.MENU
    if controle is None:
        return Contexto.SEM_ATOR
    if interacao == 1 and controle & 0x40000000:
        return Contexto.INTERACAO_ATIVA
    if controle & 0x40000000:
        return Contexto.CONTROLE_BLOQUEADO
    if modo != 4:
        return Contexto.MODO_DESCONHECIDO
    return Contexto.LIVRE


def sinais(sl):
    modo = sl.u32(MODO)
    ator = sl.u32(JOGADOR)
    interacao = sl.u32(INTERACAO)
    if modo is None or ator is None or interacao is None:
        return None
    if not ator:
        return modo, ator, None, interacao
    if ator % 4 or not (0x80000000 <= ator < 0x817ff000 or 0x90000000 <= ator < 0x93fff000):
        return None
    controle = sl.u32(ator + 0x9C)
    if controle is None:
        return None
    return modo, ator, controle & 0x40000000, interacao


@dataclass(frozen=True)
class Calendario:
    ano: int
    estacao: int
    semana: int
    dia: int
    hora: int
    minuto: int
    fracao: int

    def __post_init__(self):
        for valor, limite in zip(self.campos(), (ANO_MAX + 1, 4, 5, 6, 24, 60, 30)):
            if type(valor) is not int or not 0 <= valor < limite:
                raise ValueError("calendario invalido")

    def campos(self):
        return (self.ano, self.estacao, self.semana, self.dia,
                self.hora, self.minuto, self.fracao)

    @property
    def data(self):
        return ((self.ano * 4 + self.estacao) * 5 + self.semana) * 6 + self.dia

    @property
    def ticks(self):
        return ((self.data * 24 + self.hora) * 60 + self.minuto) * 30 + self.fracao

    def horario(self):
        return f"{self.hora:02d}:{self.minuto:02d}"


@dataclass(frozen=True)
class Mundo:
    frame: int
    cena: int
    mapa: int
    fase: int
    ocupado: bool
    calendario: Calendario
    contexto: Contexto = Contexto.LIVRE
    ultima_enviada: int = -1


def ler(sl):
    frame = sl.u32(FRAME)
    cena = sl.u32(CENA)
    mapa = sl.ler(MAPA, 1)
    fase = sl.u32(FASE)
    travas = [sl.u32(a) for a in TRAVAS]
    estado = sinais(sl)
    dados = sl.ler(CALENDARIO, 7)
    if (not frame or not mapa or None in [cena, fase, *travas]
            or not dados or len(dados) != 7 or dados != sl.ler(CALENDARIO, 7)
            or estado is None or estado != sinais(sl) or cena != sl.u32(CENA)
            or fase != sl.u32(FASE) or frame != sl.u32(FRAME)):
        return None
    try:
        return Mundo(frame, cena, mapa[0], fase, any(travas), Calendario(*dados),
                     classificar(cena, estado[0], estado[2], estado[3]))
    except ValueError:
        return None


def comparar(host, convidado):
    if host is None or convidado is None:
        return "sem_amostra", None
    diferenca = convidado.calendario.ticks - host.calendario.ticks
    for m in (host, convidado):
        if m.contexto != Contexto.LIVRE:
            return m.contexto.name.lower(), diferenca
    if any(m.fase != 7 or m.ocupado for m in (host, convidado)):
        return "transicao_ou_evento", diferenca
    if (host.cena, host.mapa) != (convidado.cena, convidado.mapa):
        return "locais_distintos", diferenca
    if host.calendario.data != convidado.calendario.data:
        # Um dia de diferença é o caso recuperável pela coordenação de virada
        # (evento I4); mais que isso inclui a saturação do ano 98 e qualquer
        # divergência longa. Ambos bloqueiam — a classe serve só ao diagnóstico.
        if abs(host.calendario.data - convidado.calendario.data) == 1:
            return "dia_divergente", diferenca
        return "datas_distintas", diferenca
    if abs(diferenca) >= 30:
        return "adiantado" if diferenca > 0 else "atrasado", diferenca
    return "livre", diferenca


def prazo_casa(host, convidado, lado):
    """Permissão curta, em quadros nativos. P2 só avança atrás de P1."""
    return _prazo(host, convidado, lado, (12, 12))


def prazo_separados(host, convidado, lado, viajante):
    """Só relógio. A barreira de presença continua exigindo o mesmo local."""
    if viajante not in (0, 1):
        return 0
    return _prazo(host, convidado, lado, (2, 12) if viajante == 0 else (12, 2))


def _prazo(host, convidado, lado, cenas):
    if lado not in (0, 1) or any(
            m is None or m.contexto != Contexto.LIVRE or m.ocupado or
            (m.cena, m.mapa, m.fase) != (cena, 33, 7) or not 0 < m.frame < 0xfffffff9
            for m, cena in zip((host, convidado), cenas)):
        return 0
    if any(janela_fim_de_dia(m.calendario) for m in (host, convidado)):
        return 0
    atraso = host.calendario.ticks - convidado.calendario.ticks
    if host.calendario.data != convidado.calendario.data or abs(atraso) >= 30:
        return 0
    if lado == 0:
        return host.frame + 6 if atraso <= 3 else 0
    return convidado.frame + min(6, 2*atraso) if atraso > 0 else 0


def exterior_livre(m):
    return m is not None and m.contexto == Contexto.LIVRE and (m.cena, m.mapa, m.fase, m.ocupado) == (2, 33, 7, False)


def ajustar(host, convidado):
    """Retorna a proxima fracao ou None. O jogo faz todas as viradas."""
    if not exterior_livre(host) or not exterior_livre(convidado):
        return None
    estado, erro = comparar(host, convidado)
    if estado in ("datas_distintas", "dia_divergente") or not 4 <= abs(erro) <= 180:
        return None
    if any(janela_fim_de_dia(m.calendario) for m in (host, convidado)):
        return None
    fracao = convidado.calendario.fracao
    if not 4 <= fracao <= 24:
        return None
    return fracao + (3 if erro < 0 else -3)


class CanalLocal:
    """Um registro por processo numa dupla nova. Usa o relogio monotônico do PC."""
    def __init__(self, ctx):
        self.registros = [ctx.Array("q", 16) for _ in range(2)]

    def publicar(self, lado, m, agora=None):
        agora = time.monotonic_ns() if agora is None else agora
        slot = self.registros[lado]
        if m is None:
            slot[:] = [0]*16
            return
        anterior = slot[:]
        mudou = agora if m.frame != anterior[2] else anterior[1]
        slot[:] = [agora, mudou, m.frame, m.cena, m.mapa, m.fase, int(m.ocupado),
                   *m.calendario.campos(), int(m.contexto), m.ultima_enviada]

    def ultimo(self, lado, agora=None, prazo_ms=700):
        r = self.registros[lado][:]
        agora = time.monotonic_ns() if agora is None else agora
        if not r[0] or not 0 <= agora-r[0] <= prazo_ms*1000000:
            return None
        # O menu antigo pode congelar o contador. Só manter o veto enquanto
        # o processo continuar publicando leituras atuais.
        if r[14] != Contexto.MENU and not 0 <= agora-r[1] <= 700000000:
            return None
        return Mundo(*r[2:6], bool(r[6]), Calendario(*r[7:14]), Contexto(r[14]), r[15])


class BarreiraMundo:
    """Interrompe apenas a representacao remota. Nao conclui scripts do jogo."""
    def __init__(self, lado=0):
        self.lado = lado
        self.observado = None
        self.ultimo = None
        self.estaveis = 0
        self.piso_seq = -1
        self.motivo = "inicial"
        self.local_estavel = None

    def permitir(self, host, convidado, seq):
        motivo, _ = comparar(host, convidado)
        # Uma coleta lenta pode perder toda a transição dos dois lados.
        local = (host.cena, host.mapa) if motivo == "livre" else None
        if local is None or local != self.local_estavel:
            self.local_estavel = local
            self.ultimo = self.observado = None
            self.estaveis = 0
        if motivo == "livre":
            agora = (host.frame, convidado.frame)
            if self.ultimo is None:
                self.estaveis = 1
                self.ultimo = agora
            elif any(a < b for a, b in zip(agora, self.observado)):
                self.estaveis = 0
                self.ultimo = None
                motivo = "regressao"
            elif all(a > b for a, b in zip(agora, self.ultimo)):
                self.estaveis = min(3, self.estaveis + 1)
                self.ultimo = agora
            # Mesmo quando só um lado avança, detectar recuo na leitura seguinte.
            self.observado = agora
            if self.estaveis < 3 and motivo == "livre":
                motivo = "estabilizando"
        if motivo != "livre":
            remoto = convidado if self.lado == 0 else host
            if remoto is not None:
                self.piso_seq = max(self.piso_seq, remoto.ultima_enviada)
        if motivo != "livre" or seq is None:
            if seq is not None:
                self.piso_seq = max(self.piso_seq, seq)
            self.motivo = motivo if motivo != "livre" else "sem_pacote"
            return False
        self.motivo = "livre" if seq > self.piso_seq else "aguardando_pacote"
        return self.motivo == "livre"
