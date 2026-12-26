# -*- coding: utf-8 -*-
"""Filtro de EPOCH para mensagens da bridge (T77).

O protocolo RFCP ja carrega `sessao` (16 B), `jogador`, `seq` (u32 modular,
RFC 1982), `frame`, `cena` e `mapa`; o RFP1 carrega `jogador` e `seq`.
Falta associar cada atualizacao a GERACAO DA CENA e DO ATOR: sem isso, um pacote
atrasado pode mover um puppet novo que reutilizou o slot 5.

`Envelope` + `FiltroEpoch` especificam essa associacao SEM mudar o formato de
producao: quem receber a mensagem monta o envelope com as geracoes conhecidas.
Uma futura versao do protocolo pode transportar os dois campos; a compatibilidade
precisa ser demonstrada antes.
"""
from __future__ import annotations

from dataclasses import dataclass, field


@dataclass(frozen=True)
class InicioCargaS05:
    """Sessao descartavel armada antes do primeiro resume de um novo PID."""
    processo: int
    sessao: bytes
    jogador: int
    desafio: int


@dataclass(frozen=True)
class InicioFabrica:
    """Marco anterior ao nascimento. Nunca e uma amostra transmissivel."""
    processo: int
    sessao: bytes
    jogador: int
    revisao: int
    geracao_cena: int


@dataclass(frozen=True)
class EventoFonte:
    """Contrato do observador local. Os seriais nao podem ser reciclados.

    O produtor deve invalidar o registro antes de destruir/substituir a
    instancia e publicar um novo serial apenas apos a construcao completa.
    A revisao cobre tambem interrupcoes do monitor e restauracao de estado.
    """
    processo: int
    sessao: bytes
    jogador: int
    revisao: int
    cena: int
    mapa: int
    ator: int
    raiz: int
    geracao_cena: int
    geracao_ator: int
    # Heartbeat do produtor, nunca preenchido pelo consumidor com o frame local.
    frame: int = field(compare=False)


class ContinuidadeFonte:
    """Vinculo de uma sessao ao primeiro nascimento observado apos armar.

    Sem produtor nativo verificado, usado apenas em simulacao. A leitura do
    monitor deve ser atomica e falhar se houver lacuna de observacao.
    """

    def __init__(self, leitor, processo, sessao, jogador):
        self.leitor = leitor
        self.contexto = (processo, sessao, jogador)
        self.vinculo = None
        self.encerrado = False
        self.inicio = self.ler(sessao, jogador, armando=True)

    def ler(self, sessao, jogador, *, armando=False):
        if self.encerrado:
            return None
        try:
            e = self.leitor()
            if armando and isinstance(e, InicioCargaS05):
                if ((e.processo, e.sessao, e.jogador) != self.contexto
                        or not 0 < e.desafio <= 0xFFFFFFFF):
                    self.encerrado = True
                    return None
                return e
            if armando and isinstance(e, InicioFabrica):
                if ((e.processo, e.sessao, e.jogador) != self.contexto
                        or not 0 < e.geracao_cena <= e.revisao <= 0xFFFFFFFF):
                    self.encerrado = True
                    return None
                return e
            if (not isinstance(e, EventoFonte)
                    or (e.processo, e.sessao, e.jogador) != self.contexto
                    or (sessao, jogador) != self.contexto[1:]
                    or type(e.frame) is not int or not 0 <= e.frame <= 0xFFFFFFFF
                    or any(type(n) is not int or not 0 < n <= 0xFFFFFFFF
                           for n in (e.processo, e.revisao, e.geracao_cena, e.geracao_ator))):
                self.encerrado = True
                return None
            return e
        except Exception:
            self.encerrado = True
            return None

    def confirmar(self, antes, sessao, jogador, dados, ident):
        depois = self.ler(sessao, jogador)
        if antes is None or antes != depois:
            self.encerrado = True
            return "monitor_interrompido"
        if antes.frame != dados["frame"] or depois.frame != dados["frame"]:
            return "monitor_fora_do_quadro"
        if self.vinculo is None:
            if antes == self.inicio:
                return "aguardando_nascimento"
            if isinstance(self.inicio, InicioCargaS05):
                novo = (antes.geracao_cena == self.inicio.processo
                        and antes.geracao_ator == antes.revisao == self.inicio.desafio
                        and (antes.cena, antes.mapa) == (12, 33))
            elif isinstance(self.inicio, InicioFabrica):
                novo = self.inicio.revisao < antes.geracao_ator <= antes.revisao
            else:
                novo = (antes.geracao_ator > self.inicio.geracao_ator
                        and (antes.cena, antes.mapa) == (self.inicio.cena, self.inicio.mapa))
            if not isinstance(self.inicio, InicioCargaS05):
                novo = (novo and antes.revisao > self.inicio.revisao
                        and antes.geracao_cena == self.inicio.geracao_cena)
            if not novo:
                self.encerrado = True
                return "nascimento_invalido"
        assinatura = tuple(ident[k] for k in (
            "slot", "ator", "raiz", "vtable", "classe", "ids", "flag_260", "estado_bloco"))
        if ((antes.cena, antes.mapa, antes.ator, antes.raiz) !=
                (dados["cena"], dados["mapa"], ident["ator"], ident["raiz"])
                or self.vinculo not in (None, (antes, assinatura))):
            self.encerrado = True
            return "fonte_substituida"
        self.vinculo = (antes, assinatura)
        return None


def _seq_mais_nova(candidata: int, referencia: int) -> bool:
    """Comparacao modular de u32 (metade do espaco), como no RFCP."""
    diferenca = (candidata - referencia) & 0xFFFFFFFF
    return 0 < diferenca < 0x80000000


def seq_mais_nova(candidata: int, referencia: int) -> bool:
    """Versao publica da comparacao modular (usada pelo receptor de pose)."""
    return _seq_mais_nova(candidata, referencia)


@dataclass(frozen=True)
class Envelope:
    sessao: bytes
    jogador: int
    geracao_cena: int
    geracao_ator: int
    sequencia: int
    amostra_ms: int | None = None


def validar_fragmentos_pose(a: Envelope, b: Envelope) -> list[str]:
    """Os dois fragmentos de uma pose tem de ser da MESMA mensagem.

    Sessao, jogador, cena, ator, sequencia e amostra temporal precisam casar.
    """
    m: list[str] = []
    for campo in ("sessao", "jogador", "geracao_cena", "geracao_ator",
                  "sequencia", "amostra_ms"):
        va, vb = getattr(a, campo), getattr(b, campo)
        if va != vb:
            m.append("fragmentos cruzados: %s %r != %r" % (campo, va, vb))
    return m


@dataclass
class FiltroEpoch:
    """Estado do que ja foi aceito para UM par (sessao, jogador)."""
    sessao: bytes | None = None
    jogador: int | None = None
    geracao_cena: int = 0
    geracao_ator: int = 0
    ultima_seq: int = -1
    aceitos: int = 0
    rejeitados: dict = field(default_factory=dict)

    def _rejeitar(self, motivo: str) -> tuple[bool, str]:
        self.rejeitados[motivo] = self.rejeitados.get(motivo, 0) + 1
        return False, motivo

    def reiniciar(self, sessao: bytes, jogador: int | None = None,
                  geracao_cena: int = 0, geracao_ator: int = 0) -> None:
        """Inicio/reinicio de sessao: zera a sequencia e fixa a identidade."""
        self.sessao = bytes(sessao)
        self.jogador = jogador
        self.geracao_cena = geracao_cena
        self.geracao_ator = geracao_ator
        self.ultima_seq = -1

    def trocar_cena(self, geracao: int, *, geracao_ator: int | None = None) -> None:
        self.geracao_cena = geracao
        if geracao_ator is not None:
            self.geracao_ator = geracao_ator
        self.ultima_seq = -1

    def trocar_ator(self, geracao: int) -> None:
        """Nova instancia do puppet no mesmo slot: mensagens antigas caem."""
        self.geracao_ator = geracao
        self.ultima_seq = -1

    def aceitar(self, env: Envelope) -> tuple[bool, str]:
        """(True, 'ok') so para a sessao/jogador/cena/ator/seq atuais."""
        if self.sessao is None:
            return self._rejeitar("sessao_nao_inicializada")
        if env.sessao != self.sessao:
            return self._rejeitar("sessao")
        if self.jogador is not None and env.jogador != self.jogador:
            return self._rejeitar("jogador")
        if env.geracao_cena != self.geracao_cena:
            return self._rejeitar("cena")
        if env.geracao_ator != self.geracao_ator:
            return self._rejeitar("ator")
        if self.ultima_seq >= 0:
            if env.sequencia == self.ultima_seq:
                return self._rejeitar("duplicada")
            if not _seq_mais_nova(env.sequencia, self.ultima_seq):
                return self._rejeitar("ordem")
        self.ultima_seq = env.sequencia
        self.aceitos += 1
        return True, "ok"


@dataclass
class MarcaEpoch:
    """Marca d'agua de geracoes APRENDIDAS do fluxo (sem negociacao previa).

    Usada no receptor de pose: a primeira mensagem fixa (sessao, jogador, cena,
    ator); depois, pacotes de geracao ANTERIOR sao recusados mesmo que a
    sequencia pareca nova (ex.: pacote atrasado apos reconstrucao). Uma geracao
    maior avanca a marca e zera a sequencia.
    """
    sessao: bytes | None = None
    jogador: int | None = None
    geracao_cena: int | None = None
    geracao_ator: int | None = None
    ultima_seq: int = -1
    aceitos: int = 0
    rejeitados: dict = field(default_factory=dict)

    def reiniciar(self) -> None:
        self.sessao = self.jogador = None
        self.geracao_cena = self.geracao_ator = None
        self.ultima_seq = -1

    def avaliar(self, env: Envelope) -> tuple[bool, str]:
        """Decide SEM mudar a marca d'agua (nada e consumido ao rejeitar)."""
        if self.sessao is not None:
            if env.sessao != self.sessao:
                return False, "sessao"
            if env.jogador != self.jogador:
                return False, "jogador"
        if self.geracao_cena is not None:
            if env.geracao_cena < self.geracao_cena:
                return False, "cena_antiga"
            if env.geracao_cena == self.geracao_cena:
                if env.geracao_ator < (self.geracao_ator or 0):
                    return False, "ator_antigo"
                if (env.geracao_ator == (self.geracao_ator or 0)
                        and self.ultima_seq >= 0):
                    if env.sequencia == self.ultima_seq:
                        return False, "duplicada"
                    if not _seq_mais_nova(env.sequencia, self.ultima_seq):
                        return False, "ordem"
        return True, "ok"

    def confirmar(self, env: Envelope) -> None:
        """Atualiza a marca d'agua - SO depois de a mensagem/pose ser validada."""
        if self.sessao is None:
            self.sessao, self.jogador = env.sessao, env.jogador
        if (self.geracao_cena is None or env.geracao_cena > self.geracao_cena
                or env.geracao_ator > (self.geracao_ator or 0)):
            self.ultima_seq = -1
        self.geracao_cena = env.geracao_cena
        self.geracao_ator = env.geracao_ator
        self.ultima_seq = env.sequencia

    def aceitar(self, env: Envelope) -> tuple[bool, str]:
        ok, motivo = self.avaliar(env)
        if ok:
            self.confirmar(env)
            self.aceitos += 1
        else:
            self.rejeitados[motivo] = self.rejeitados.get(motivo, 0) + 1
        return ok, motivo

    # variantes por campos: deixam o receptor de protocolo independente do
    # pacote `Envelope` (sem import cruzado entre ponte-real e core).
    def avaliar_campos(self, sessao, jogador, geracao_cena, geracao_ator,
                       sequencia, amostra_ms=None) -> tuple[bool, str]:
        return self.avaliar(Envelope(sessao, jogador, geracao_cena, geracao_ator,
                                     sequencia, amostra_ms))

    def confirmar_campos(self, sessao, jogador, geracao_cena, geracao_ator,
                         sequencia, amostra_ms=None) -> None:
        self.confirmar(Envelope(sessao, jogador, geracao_cena, geracao_ator,
                                sequencia, amostra_ms))


@dataclass
class RastreadorGeracoes:
    """Deriva geracoes LOCAIS de cena/ator para o remetente V2.

    A geracao pertence ao ator cuja posicao e serializada (slot local), nao ao
    puppet remoto. Sinais de ciclo de vida (ator, vtable/classe/raiz/ids, flag
    +0x260 1->0->1) incrementam a geracao. Leitura invalida NAO incrementa e
    marca o estado invalido (o chamador nao envia V2).

    LIMITACAO: se um ator for destruido e reconstruido no MESMO endereco sem que
    nenhum campo observado mude, a continuidade nao e demonstravel - o campo
    `continuidade` fica "presumida" (nunca "demonstrada").

    CONTRATO (T81):
    - `valido`     = a leitura atual foi realizada e os campos sao legiveis;
    - `confiavel`  = a geracao atual tem EVIDENCIA POSITIVA de ciclo de vida
      (mudanca de cena, ponteiro diferente, reconstrucao observada ou campos de
      instancia diferentes). "inicial" e "presumida" NAO sao confiaveis: nao ha
      sinal observado, apenas ausencia de mudanca;
    - portanto NAO se afirma protecao completa contra mensagens de uma instancia
      antiga quando a reutilizacao no mesmo endereco nao pode ser detectada.
    Amostras normais e estaveis mantêm a geracao (nunca sao tratadas como
    reconstrucao nova); quem decide o que fazer com `confiavel=False` e
    `politica_envio`.
    """
    CONFIANCA_POSITIVA = frozenset({
        "mudanca_de_cena", "ponteiro_diferente", "reconstrucao_observada",
        "campos_de_instancia_diferentes",
    })
    geracao_cena: int = 0
    geracao_ator: int = 0
    cena: int | None = None
    ator: int | None = None
    assinatura: tuple | None = None
    flag_260: int | None = None
    aguardando_reconstrucao: bool = False
    continuidade: str = "desconhecida"
    valido: bool = False
    motivo: str = "sem leitura"

    def estado(self) -> dict:
        confiavel = self.valido and self.continuidade in self.CONFIANCA_POSITIVA
        return {"valido": self.valido, "motivo": self.motivo,
                "geracao_cena": self.geracao_cena,
                "geracao_ator": self.geracao_ator,
                "cena": self.cena, "ator": self.ator,
                "continuidade": self.continuidade,
                "confiavel": confiavel}

    def observar(self, *, cena, ator, leitura_ok: bool, vtable=None, classe=None,
                 raiz=None, ids=None, flag_260=None,
                 estado_bloco=None) -> dict:
        if not leitura_ok or cena is None or ator is None:
            self.valido = False
            self.motivo = "leitura invalida"
            return self.estado()
        if not isinstance(ator, int) or isinstance(ator, bool) or ator <= 0:
            self.valido = False
            self.motivo = "ator ilegivel (nao incrementa geracao)"
            return self.estado()
        assinatura = (vtable, classe, raiz,
                      tuple(ids) if ids is not None else None, estado_bloco)
        if self.cena is None:
            self.cena, self.ator, self.assinatura = cena, ator, assinatura
            self.flag_260 = flag_260
            self.continuidade = "inicial"
        elif cena != self.cena:
            self.geracao_cena += 1
            self.geracao_ator += 1
            self.aguardando_reconstrucao = False
            self.continuidade = "mudanca_de_cena"
            self.cena, self.ator, self.assinatura = cena, ator, assinatura
            self.flag_260 = flag_260
        else:
            if flag_260 == 0 and self.flag_260 == 1:
                self.aguardando_reconstrucao = True
            if ator != self.ator:
                self.geracao_ator += 1
                self.continuidade = "ponteiro_diferente"
            elif self.aguardando_reconstrucao and flag_260 == 1:
                self.geracao_ator += 1
                self.continuidade = "reconstrucao_observada"
                self.aguardando_reconstrucao = False
            elif self.assinatura is not None and assinatura != self.assinatura:
                # mesmos enderecos, campos de instancia diferentes: conservador
                self.geracao_ator += 1
                self.continuidade = "campos_de_instancia_diferentes"
            else:
                # Continuidade estavel nao e uma reconstrucao nova.
                self.continuidade = "presumida"
            self.ator, self.assinatura = ator, assinatura
            self.flag_260 = flag_260
        self.valido = True
        self.motivo = "ok"
        return self.estado()
