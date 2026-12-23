# -*- coding: utf-8 -*-
"""Maquina de estados FAIL-CLOSED do ciclo de vida do puppet do slot 5 (T77/T78).

Estados:
    ABSENT -> WAITING_SCENE -> SPAWN_PENDING -> ALIVE
           -> DESPAWN_PENDING -> ABSENT (geracao do ator +1)
    (WAITING_SCENE|ALIVE|SPAWN_PENDING|DESPAWN_PENDING) -> SCENE_TRANSITION
           -> WAITING_SCENE (geracoes de cena e ator +1)
    qualquer estado -> ERROR_RECOVERY -> ABSENT/WAITING_SCENE

Regras:
1. O JOGO destroi nativamente: esta maquina NUNCA chama destroy/despawn.
2. Modo 0 restrito ao slot 5 (constante; nao instala nada).
3. Criacao pela rota nativa (FUN_800A4340).
4. Nao spawnar durante carregamento/transicao.
5. ALIVE exige identidade COMPLETA validada (slot, ponteiro, vtable, classe,
   raiz, flag viva, estado do bloco ativo e recursos) + validador externo.
6. Sem duplicatas: recusa spawn com puppet vivo ou spawn pendente.
7. Falha de leitura NUNCA significa slot livre.
8. Instancia nova = geracao nova (ator e cena separados).

Fail-closed: validadores externos sao OBRIGATORIOS; sem eles nada e confirmado.
Funcoes puras: nada aqui abre o Dolphin nem escreve memoria.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import Enum

SLOT_PUPPET = 5
MODO_DESPAWN = 0            # modo contado, exclusivo do slot 5
ESTADO_BLOCO_ATIVO = 2      # estado 2 = ativo comprovado (T58/T76)
SENTINELA_HANDLE = {"L1": 0, "L2": 0xFFFFFFFF}
RECURSOS = ("L1", "L2", "L3")

CAMPOS_IDENTIDADE = ("slot", "ator", "vtable", "classe", "raiz", "flag_260",
                     "estado_bloco", "ids", "recursos")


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
    Estado.SPAWN_PENDING: {Estado.ALIVE, Estado.SCENE_TRANSITION,
                           Estado.ERROR_RECOVERY},
    Estado.ALIVE: {Estado.DESPAWN_PENDING, Estado.SCENE_TRANSITION,
                   Estado.ERROR_RECOVERY},
    Estado.DESPAWN_PENDING: {Estado.ABSENT, Estado.SCENE_TRANSITION,
                             Estado.ERROR_RECOVERY},
    Estado.SCENE_TRANSITION: {Estado.WAITING_SCENE, Estado.ERROR_RECOVERY},
    Estado.ERROR_RECOVERY: {Estado.ABSENT, Estado.WAITING_SCENE},
}


class TransicaoInvalida(RuntimeError):
    pass


# ------------------------------------------------------------- validacoes
def validar_identidade(ident: dict | None) -> list[str]:
    """Identidade COMPLETA do puppet do slot 5. Lista vazia = valida."""
    if not isinstance(ident, dict):
        return ["identidade ausente"]
    m: list[str] = []
    faltando = [c for c in CAMPOS_IDENTIDADE if c not in ident]
    if faltando:
        m.append("identidade incompleta: faltam %s" % ", ".join(faltando))
    if ident.get("slot") != SLOT_PUPPET:
        m.append("slot %r != %d" % (ident.get("slot"), SLOT_PUPPET))
    for campo in ("ator", "vtable", "raiz", "classe"):
        v = ident.get(campo)
        if not isinstance(v, int) or isinstance(v, bool) or v <= 0:
            m.append("%s invalido: %r" % (campo, v))
    if ident.get("flag_260") != 1:
        m.append("ator nao vivo (+0x260=%r)" % (ident.get("flag_260"),))
    if ident.get("estado_bloco") != ESTADO_BLOCO_ATIVO:
        m.append("estado do bloco %r != ativo %d"
                 % (ident.get("estado_bloco"), ESTADO_BLOCO_ATIVO))
    ids = ident.get("ids")
    if not (isinstance(ids, (tuple, list)) and len(ids) == 3
            and all(isinstance(x, int) and 0 <= x < 0x1000 for x in ids)):
        m.append("ids invalidos: %r" % (ids,))
    recursos = ident.get("recursos")
    if not isinstance(recursos, dict):
        m.append("recursos ausentes")
    else:
        cont = recursos.get("contadores") or {}
        for r in RECURSOS:
            v = cont.get(r)
            if not isinstance(v, int) or isinstance(v, bool) or v < 1:
                m.append("contador %s invalido: %r" % (r, v))
        h = recursos.get("handles") or {}
        for nome in ("L1", "L2"):
            v = h.get(nome)
            if v is None or v == 0 or v == SENTINELA_HANDLE[nome]:
                m.append("handle %s invalido: %r" % (nome, v))
    return m


def validar_evidencia_despawn(evid: dict | None) -> list[str]:
    """Evidencia minima de despawn: slot em estado 0 e ator fora da lista."""
    if not isinstance(evid, dict):
        return ["evidencia de despawn ausente"]
    m: list[str] = []
    if evid.get("slot_estado") != 0:
        m.append("slot nao observado em estado 0: %r" % (evid.get("slot_estado"),))
    if evid.get("ator_na_lista") is not False:
        m.append("ator ainda (ou sem prova de) fora da lista: %r"
                 % (evid.get("ator_na_lista"),))
    return m


def validar_contadores_despawn(antes: dict | None, depois: dict | None) -> list[str]:
    """Politica da T76: cada recurso cai EXATAMENTE 1 e L1/L2 ficam >= 1.

    `2/2/1 -> 1/1/0` e o unico comportamento comprovado. Qualquer outro valor
    e recusado (fail-closed), nao "interpretado".
    """
    if not isinstance(antes, dict) or not isinstance(depois, dict):
        return ["contadores antes/depois ausentes"]
    m: list[str] = []
    for r in RECURSOS:
        a, b = antes.get(r), depois.get(r)
        if not isinstance(a, int) or not isinstance(b, int) or b < 0:
            m.append("contador %s ilegivel (%r -> %r)" % (r, a, b))
            continue
        if b != a - 1:
            m.append("contador %s nao caiu exatamente 1 (%r -> %r)" % (r, a, b))
    for r in ("L1", "L2"):
        if isinstance(depois.get(r), int) and depois[r] < 1:
            m.append("%s zerado: referencia do Player nao preservada" % r)
    return m


@dataclass
class MaquinaCicloVida:
    """Ciclo de vida fail-closed com geracoes de ator e de cena.

    `validador_vivo(identidade)` e `validador_despawn(contadores)` sao
    OBRIGATORIOS para confirmar; devolvem lista de motivos (vazia = ok).
    """
    estado: Estado = Estado.ABSENT
    geracao_ator: int = 0
    geracao_cena: int = 0
    leitura_ok: bool = False
    cena_pronta: bool = False
    slot_livre: bool | None = None
    historico: list[dict] = field(default_factory=list)
    identidade: dict | None = None
    contadores_alive: dict | None = None
    evidencia_despawn: dict | None = None
    validador_vivo: object = None
    validador_despawn: object = None

    # -------------------------------------------------------------- interno
    def _mover(self, destino: Estado, motivo: str, dados: dict | None = None) -> None:
        if destino not in TRANSICOES[self.estado]:
            raise TransicaoInvalida("%s -> %s (%s)"
                                    % (self.estado.value, destino.value, motivo))
        anterior = self.estado
        self.estado = destino
        self.historico.append({"geracao_ator": self.geracao_ator,
                               "geracao_cena": self.geracao_cena,
                               "de": anterior.value, "para": destino.value,
                               "motivo": motivo, "dados": dados or {}})

    def _limpar_identidade(self) -> None:
        self.identidade = None
        self.contadores_alive = None
        self.evidencia_despawn = None

    @property
    def geracao(self) -> int:
        """Compatibilidade: geracao do ator."""
        return self.geracao_ator

    # ------------------------------------------------------------- contexto
    def registrar_leitura(self, ok: bool) -> None:
        """Falha de leitura NUNCA torna o slot livre."""
        self.leitura_ok = bool(ok)
        if not ok:
            self.slot_livre = None

    def registrar_slot_livre(self, livre: bool | None) -> None:
        """Evidencia POSITIVA do slot 5. Sem leitura valida, fica desconhecido."""
        if not self.leitura_ok:
            self.slot_livre = None
            return
        self.slot_livre = livre

    def marcar_cena(self, pronta: bool) -> None:
        self.cena_pronta = bool(pronta)

    def pode_spawn(self) -> bool:
        return (self.estado == Estado.WAITING_SCENE and self.leitura_ok
                and self.cena_pronta and self.slot_livre is True)

    # ----------------------------------------------------------- comandos
    def cena_disponivel(self, dados: dict | None = None) -> None:
        if not (self.leitura_ok and self.cena_pronta):
            raise TransicaoInvalida("cena/leitura nao prontas para WAITING_SCENE")
        self._mover(Estado.WAITING_SCENE, "cena pronta", dados)

    def iniciar_transicao(self, dados: dict | None = None) -> None:
        """Entra em SCENE_TRANSITION e invalida identidade/pendencias."""
        anterior = self.estado
        self._mover(Estado.SCENE_TRANSITION, "transicao de cena",
                    {**(dados or {}), "de": anterior.value})
        self._limpar_identidade()
        self.cena_pronta = False
        self.slot_livre = None

    def nova_cena_pronta(self, dados: dict | None = None) -> None:
        """Nova cena carregada: geracoes de cena e ator avancam (evidencia)."""
        if not self.cena_pronta:
            raise TransicaoInvalida("nova cena ainda nao validada")
        self.geracao_cena += 1
        self.geracao_ator += 1
        self._mover(Estado.WAITING_SCENE, "nova cena pronta", dados)

    def solicitar_spawn(self, dados: dict | None = None) -> None:
        if self.estado in (Estado.ALIVE, Estado.SPAWN_PENDING):
            raise TransicaoInvalida("puppet ja vivo ou spawn pendente")
        if not self.pode_spawn():
            raise TransicaoInvalida("nao pode spawnar agora (estado/cena/leitura/slot)")
        self._mover(Estado.SPAWN_PENDING, "spawn nativo solicitado", dados)

    def confirmar_vivo(self, identidade: dict) -> None:
        if self.validador_vivo is None:
            raise TransicaoInvalida("validador_vivo obrigatorio (fail-closed)")
        motivos = validar_identidade(identidade)
        motivos += list(self.validador_vivo(identidade))
        if motivos:
            raise TransicaoInvalida("puppet invalido: " + "; ".join(motivos))
        self.identidade = dict(identidade)
        self.contadores_alive = dict((identidade.get("recursos") or {})
                                     .get("contadores") or {})
        self._mover(Estado.ALIVE, "puppet vivo validado",
                    {"ator": identidade.get("ator"), "ids": identidade.get("ids")})

    def observar_despawn(self, evidencia: dict) -> None:
        motivos = validar_evidencia_despawn(evidencia)
        if motivos:
            raise TransicaoInvalida("despawn sem evidencia: " + "; ".join(motivos))
        if self.identidade is None or self.contadores_alive is None:
            raise TransicaoInvalida("despawn sem identidade/contadores do ALIVE")
        self.evidencia_despawn = dict(evidencia)
        self._mover(Estado.DESPAWN_PENDING, "despawn nativo observado", evidencia)

    def confirmar_despawn(self, contadores: dict) -> None:
        if not self.leitura_ok:
            raise TransicaoInvalida("despawn nao confirmado: leitura falhou")
        if self.evidencia_despawn is None:
            raise TransicaoInvalida("despawn nao confirmado: sem evidencia observada")
        if self.validador_despawn is None:
            raise TransicaoInvalida("validador_despawn obrigatorio (fail-closed)")
        motivos = validar_contadores_despawn(self.contadores_alive, contadores)
        motivos += list(self.validador_despawn(contadores))
        if motivos:
            raise TransicaoInvalida("despawn invalido: " + "; ".join(motivos))
        self._mover(Estado.ABSENT, "despawn confirmado; nova geracao",
                    {"contadores": contadores})
        self.geracao_ator += 1
        self._limpar_identidade()
        self.cena_pronta = False
        self.slot_livre = None

    def erro(self, motivo: str) -> None:
        anterior = self.estado
        if anterior in (Estado.ALIVE, Estado.SPAWN_PENDING,
                        Estado.DESPAWN_PENDING):
            # operacao/instancia interrompida: mensagens antigas nao valem mais
            self.geracao_ator += 1
        self._limpar_identidade()
        self._mover(Estado.ERROR_RECOVERY, "erro: " + motivo,
                    {"de": anterior.value})

    def recuperar(self, *, cena_pronta: bool | None = None) -> None:
        if cena_pronta is not None:
            self.cena_pronta = bool(cena_pronta)
        self._limpar_identidade()
        destino = (Estado.WAITING_SCENE if (self.leitura_ok and self.cena_pronta)
                   else Estado.ABSENT)
        self._mover(destino, "recuperacao", {"destino": destino.value})

    # ---------------------------------------------------------------- epoch
    def aceita(self, geracao_ator: int | None = None,
               geracao_cena: int | None = None) -> bool:
        """Mensagem so vale para a instancia ATUAL e com puppet vivo.

        As DUAS geracoes sao obrigatorias: ausencia ou tipo invalido rejeitam.
        """
        if self.estado != Estado.ALIVE:
            return False
        if not isinstance(geracao_ator, int) or isinstance(geracao_ator, bool):
            return False
        if not isinstance(geracao_cena, int) or isinstance(geracao_cena, bool):
            return False
        return (geracao_ator == self.geracao_ator
                and geracao_cena == self.geracao_cena)

    def modo0_permitido(self, slot: int) -> bool:
        return slot == SLOT_PUPPET and MODO_DESPAWN == 0
