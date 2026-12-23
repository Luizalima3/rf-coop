# -*- coding: utf-8 -*-
"""Maquina de estados do ciclo de vida do puppet do slot 5 com EPOCH (T77).

Estados:
    AUSENTE -> AGUARDANDO_CENARIO -> SPAWN_NATIVO -> PUPPET_VIVO
           -> DESPAWN_NATURAL -> AUSENTE (nova geracao)

Cada reconstrucao/transferencia de propriedade recebe uma GERACAO nova. A bridge
so pode aplicar mensagens da geracao atual; mensagens atrasadas de uma geracao
antiga sao descartadas (evita aplicar posicao velha a um ator recem-criado que
reutilizou o mesmo slot).

Funcoes puras: nada aqui abre o Dolphin nem escreve memoria.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import Enum


class Estado(str, Enum):
    AUSENTE = "AUSENTE"
    AGUARDANDO_CENARIO = "AGUARDANDO_CENARIO"
    SPAWN_NATIVO = "SPAWN_NATIVO"
    PUPPET_VIVO = "PUPPET_VIVO"
    DESPAWN_NATURAL = "DESPAWN_NATURAL"


TRANSICOES = {
    Estado.AUSENTE: {Estado.AGUARDANDO_CENARIO},
    Estado.AGUARDANDO_CENARIO: {Estado.SPAWN_NATIVO, Estado.AUSENTE},
    Estado.SPAWN_NATIVO: {Estado.PUPPET_VIVO, Estado.AUSENTE},
    Estado.PUPPET_VIVO: {Estado.DESPAWN_NATURAL},
    Estado.DESPAWN_NATURAL: {Estado.AUSENTE},
}


class TransicaoInvalida(RuntimeError):
    pass


class MensagemAntiga(RuntimeError):
    """Mensagem de uma geracao anterior: deve ser descartada pela bridge."""


@dataclass(frozen=True)
class Evento:
    geracao: int
    tipo: str
    dados: dict = field(default_factory=dict)


@dataclass
class MaquinaCicloVida:
    """Ciclo de vida do puppet com geracao monotona.

    `validador_vivo(identidade)` e `validador_despawn(contadores)` sao callbacks
    OPCIONAIS: quando fornecidos, a transicao so ocorre se devolverem [] (sem
    motivos). Assim a maquina nao inventa leituras: quem le a RAM decide.
    """
    estado: Estado = Estado.AUSENTE
    geracao: int = 0
    historico: list[dict] = field(default_factory=list)
    identidade: dict | None = None
    contadores: dict | None = None
    validador_vivo: object = None
    validador_despawn: object = None

    # -------------------------------------------------------------- interno
    def _mover(self, destino: Estado, motivo: str, dados: dict | None = None) -> None:
        if destino not in TRANSICOES[self.estado]:
            raise TransicaoInvalida("%s -> %s (%s)"
                                    % (self.estado.value, destino.value, motivo))
        anterior = self.estado
        self.estado = destino
        self.historico.append({"geracao": self.geracao,
                               "de": anterior.value, "para": destino.value,
                               "motivo": motivo, "dados": dados or {}})

    # ----------------------------------------------------------- comandos
    def cenario_pronto(self, dados: dict | None = None) -> None:
        self._mover(Estado.AGUARDANDO_CENARIO, "cenario pronto", dados)

    def iniciar_spawn(self, dados: dict | None = None) -> None:
        self._mover(Estado.SPAWN_NATIVO, "spawn nativo iniciado", dados)

    def confirmar_vivo(self, identidade: dict) -> None:
        if self.validador_vivo is not None:
            motivos = list(self.validador_vivo(identidade))
            if motivos:
                raise TransicaoInvalida("puppet invalido: " + "; ".join(motivos))
        self.identidade = dict(identidade)
        self._mover(Estado.PUPPET_VIVO, "puppet vivo validado",
                    {"ator": identidade.get("ator"),
                     "ids": identidade.get("ids")})

    def pedir_despawn(self, dados: dict | None = None) -> None:
        self._mover(Estado.DESPAWN_NATURAL, "despawn natural solicitado", dados)

    def confirmar_despawn(self, contadores: dict) -> None:
        if self.validador_despawn is not None:
            motivos = list(self.validador_despawn(contadores))
            if motivos:
                raise TransicaoInvalida("despawn invalido: " + "; ".join(motivos))
        self.contadores = dict(contadores)
        self._mover(Estado.AUSENTE, "despawn confirmado; nova geracao",
                    {"contadores": contadores})
        # A geracao so muda quando o ciclo FECHOU: mensagens da geracao antiga
        # durante o despawn ainda sao reconhecidas como antigas pela bridge.
        self.geracao += 1
        self.identidade = None

    def abortar(self, motivo: str) -> None:
        """Volta a AUSENTE (somente de estados sem puppet vivo)."""
        if self.estado == Estado.PUPPET_VIVO:
            raise TransicaoInvalida("nao abortar com puppet vivo: use despawn")
        self._mover(Estado.AUSENTE, "abortado: " + motivo)

    # ------------------------------------------------------------- epoch
    def aceita(self, evento: Evento) -> bool:
        """True se a mensagem e da geracao atual (a bridge deve descartar o resto)."""
        return evento.geracao == self.geracao

    def aplicar(self, evento: Evento) -> bool:
        """Aplica um evento por tipo; False se for de geracao antiga.

        Tipos: cenario_pronto, iniciar_spawn, confirmar_vivo (dados=identidade),
        pedir_despawn, confirmar_despawn (dados=contadores), abortar.
        """
        if not self.aceita(evento):
            return False
        acoes = {
            "cenario_pronto": lambda: self.cenario_pronto(evento.dados),
            "iniciar_spawn": lambda: self.iniciar_spawn(evento.dados),
            "confirmar_vivo": lambda: self.confirmar_vivo(evento.dados),
            "pedir_despawn": lambda: self.pedir_despawn(evento.dados),
            "confirmar_despawn": lambda: self.confirmar_despawn(evento.dados),
            "abortar": lambda: self.abortar(evento.dados.get("motivo", "")),
        }
        if evento.tipo not in acoes:
            raise ValueError("tipo de evento desconhecido: %r" % evento.tipo)
        acoes[evento.tipo]()
        return True


def aceitar_mensagem(geracao_atual: int, geracao_mensagem: int) -> bool:
    """Regra da bridge: so a geracao atual pode ser aplicada."""
    return geracao_atual == geracao_mensagem
