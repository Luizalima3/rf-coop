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


def _seq_mais_nova(candidata: int, referencia: int) -> bool:
    """Comparacao modular de u32 (metade do espaco), como no RFCP."""
    diferenca = (candidata - referencia) & 0xFFFFFFFF
    return 0 < diferenca < 0x80000000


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

    def _rejeitar(self, motivo: str) -> tuple[bool, str]:
        self.rejeitados[motivo] = self.rejeitados.get(motivo, 0) + 1
        return False, motivo

    def reiniciar(self) -> None:
        self.sessao = self.jogador = None
        self.geracao_cena = self.geracao_ator = None
        self.ultima_seq = -1

    def aceitar(self, env: Envelope) -> tuple[bool, str]:
        if self.sessao is None:
            self.sessao, self.jogador = env.sessao, env.jogador
        elif env.sessao != self.sessao:
            return self._rejeitar("sessao")
        elif env.jogador != self.jogador:
            return self._rejeitar("jogador")
        if self.geracao_cena is not None:
            if env.geracao_cena < self.geracao_cena:
                return self._rejeitar("cena_antiga")
            if env.geracao_cena > self.geracao_cena:
                self.geracao_cena = env.geracao_cena
                self.geracao_ator = env.geracao_ator
                self.ultima_seq = -1
            elif env.geracao_ator < (self.geracao_ator or 0):
                return self._rejeitar("ator_antigo")
            elif env.geracao_ator > (self.geracao_ator or 0):
                self.geracao_ator = env.geracao_ator
                self.ultima_seq = -1
        self.geracao_cena = env.geracao_cena
        self.geracao_ator = env.geracao_ator
        if self.ultima_seq >= 0:
            if env.sequencia == self.ultima_seq:
                return self._rejeitar("duplicada")
            if not _seq_mais_nova(env.sequencia, self.ultima_seq):
                return self._rejeitar("ordem")
        self.ultima_seq = env.sequencia
        self.aceitos += 1
        return True, "ok"
