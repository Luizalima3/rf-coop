# -*- coding: utf-8 -*-
"""Maquina de estados do ciclo de vida do puppet do slot 5 (T77).

Estados:
    ABSENT -> WAITING_SCENE -> SPAWN_PENDING -> ALIVE
           -> DESPAWN_PENDING -> ABSENT (nova geracao)
    (WAITING_SCENE|ALIVE) -> SCENE_TRANSITION -> WAITING_SCENE
    qualquer estado sem puppet vivo -> ERROR_RECOVERY -> ABSENT/WAITING_SCENE

Regras:
1. O JOGO destroi nativamente: a maquina nunca chama despawn nem destroy.
2. O slot 5 usa modo 0 apenas nos dois pontos validados (T76); isso e do
   instalador, nao desta maquina.
3. A criacao e pela rota nativa (FUN_800A4340).
4. Nao spawnar durante carregamento/transicao (`pode_spawn`).
5. ALIVE so apos validar slot, ponteiro, vtable, classe, raiz, flag e recursos
   (callback `validador_vivo`, fornecido por quem le a RAM).
6. Sem duplicatas: recusa spawn com puppet vivo ou spawn pendente.
7. Falha de leitura NUNCA significa slot livre.
8. Instancia nova = geracao nova.

Funcoes puras: nada aqui abre o Dolphin nem escreve memoria.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import Enum

SLOT_PUPPET = 5
MODO_DESPAWN = 0   # modo contado, restrito ao slot 5


class Estado(str, Enum):
    ABSENT = "ABSENT"
    WAITING_SCENE = "WAITING_SCENE"
    SPAWN_PENDING = "SPAWN_PENDING"
    ALIVE = "ALIVE"
    DESPAWN_PENDING = "DESPAWN_PENDING"
    SCENE_TRANSITION = "SCENE_TRANSITION"
    ERROR_RECOVERY = "ERROR_RECOVERY"


TRANSICOES = {
    Estado.ABSENT: {Estado.WAITING_SCENE, Estado.ERROR_RECOVERY},
    Estado.WAITING_SCENE: {Estado.SPAWN_PENDING, Estado.SCENE_TRANSITION,
                           Estado.ERROR_RECOVERY},
    Estado.SPAWN_PENDING: {Estado.ALIVE, Estado.ERROR_RECOVERY},
    Estado.ALIVE: {Estado.DESPAWN_PENDING, Estado.SCENE_TRANSITION,
                   Estado.ERROR_RECOVERY},
    Estado.DESPAWN_PENDING: {Estado.ABSENT, Estado.ERROR_RECOVERY},
    Estado.SCENE_TRANSITION: {Estado.WAITING_SCENE, Estado.ERROR_RECOVERY},
    Estado.ERROR_RECOVERY: {Estado.ABSENT, Estado.WAITING_SCENE},
}


class TransicaoInvalida(RuntimeError):
    pass


@dataclass
class MaquinaCicloVida:
    """Ciclo de vida do puppet com geracao monotona.

    `validador_vivo(identidade)` e `validador_despawn(contadores)` sao callbacks
    OPCIONAIS: devolvem lista de motivos; vazia = pode transicionar.
    """
    estado: Estado = Estado.ABSENT
    geracao: int = 0
    leitura_ok: bool = False
    cena_pronta: bool = False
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
        self.historico.append({"geracao": self.geracao, "de": anterior.value,
                               "para": destino.value, "motivo": motivo,
                               "dados": dados or {}})

    # ------------------------------------------------------------- contexto
    def registrar_leitura(self, ok: bool) -> None:
        """Atualiza a saude da leitura. Falha NAO torna o slot livre."""
        self.leitura_ok = bool(ok)

    def marcar_cena(self, pronta: bool) -> None:
        self.cena_pronta = bool(pronta)

    def pode_spawn(self) -> bool:
        return (self.estado == Estado.WAITING_SCENE and self.leitura_ok
                and self.cena_pronta)

    # ----------------------------------------------------------- comandos
    def cena_disponivel(self, dados: dict | None = None) -> None:
        """ABSENT -> WAITING_SCENE (somente com leitura ok e cena pronta)."""
        if not (self.leitura_ok and self.cena_pronta):
            raise TransicaoInvalida("cena/leitura nao prontas para WAITING_SCENE")
        self._mover(Estado.WAITING_SCENE, "cena pronta", dados)

    def iniciar_transicao(self, dados: dict | None = None) -> None:
        """Entra em SCENE_TRANSITION: proibe spawn ate a nova cena ficar pronta."""
        self._mover(Estado.SCENE_TRANSITION, "transicao de cena", dados)
        self.cena_pronta = False

    def nova_cena_pronta(self, dados: dict | None = None) -> None:
        if not self.cena_pronta:
            raise TransicaoInvalida("nova cena ainda nao validada")
        self._mover(Estado.WAITING_SCENE, "nova cena pronta", dados)

    def solicitar_spawn(self, dados: dict | None = None) -> None:
        """Nao cria duplicata: recusa com puppet vivo ou spawn pendente."""
        if self.estado in (Estado.ALIVE, Estado.SPAWN_PENDING):
            raise TransicaoInvalida("puppet ja vivo ou spawn pendente")
        if not self.pode_spawn():
            raise TransicaoInvalida("nao pode spawnar agora (estado/cena/leitura)")
        self._mover(Estado.SPAWN_PENDING, "spawn nativo solicitado", dados)

    def confirmar_vivo(self, identidade: dict) -> None:
        if self.validador_vivo is not None:
            motivos = list(self.validador_vivo(identidade))
            if motivos:
                raise TransicaoInvalida("puppet invalido: " + "; ".join(motivos))
        self.identidade = dict(identidade)
        self._mover(Estado.ALIVE, "puppet vivo validado",
                    {"ator": identidade.get("ator"), "ids": identidade.get("ids")})

    def observar_despawn(self, dados: dict | None = None) -> None:
        self._mover(Estado.DESPAWN_PENDING, "despawn nativo observado", dados)

    def confirmar_despawn(self, contadores: dict) -> None:
        """DESPAWN_PENDING -> ABSENT. Exige leitura valida (regra 7)."""
        if not self.leitura_ok:
            raise TransicaoInvalida("despawn nao confirmado: leitura falhou")
        if self.validador_despawn is not None:
            motivos = list(self.validador_despawn(contadores))
            if motivos:
                raise TransicaoInvalida("despawn invalido: " + "; ".join(motivos))
        self.contadores = dict(contadores)
        self._mover(Estado.ABSENT, "despawn confirmado; nova geracao",
                    {"contadores": contadores})
        self.geracao += 1
        self.identidade = None
        self.cena_pronta = False

    def erro(self, motivo: str) -> None:
        self._mover(Estado.ERROR_RECOVERY, "erro: " + motivo)

    def recuperar(self, *, cena_pronta: bool | None = None) -> None:
        if cena_pronta is not None:
            self.cena_pronta = bool(cena_pronta)
        destino = Estado.WAITING_SCENE if (self.leitura_ok and self.cena_pronta) \
            else Estado.ABSENT
        self._mover(destino, "recuperacao", {"destino": destino.value})

    # ---------------------------------------------------------------- epoch
    def aceita(self, geracao: int) -> bool:
        return geracao == self.geracao

    def modo0_permitido(self, slot: int) -> bool:
        """O modo 0 do despawn e exclusivo do slot 5."""
        return slot == SLOT_PUPPET and MODO_DESPAWN == 0
