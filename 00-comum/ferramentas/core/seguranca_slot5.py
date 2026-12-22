"""Guardas offline do ciclo de vida do slot 5 (Tarefa 59).

Funcoes PURAS (sem Dolphin) que decidem se uma operacao no slot 5 e segura,
com base nos fatos da T41/T58:

- o despawn nativo `FUN_80073390` libera L1/L3 em MODO 1 (incondicional) e L2
  pelo liberador proprio; modo 1 libera o handle mesmo com titulares;
- o puppet PC00N e o Player compartilham os ids L1=0/L2=0/L3=2;
- restaurar o def com ator vivo NAO e inerte (`+0x8C` -> FUN_800F3888 ->
  FUN_80064D84 reage a divergencia);
- modo 0 decrementa 1 referencia por recurso (exige que o puppet DETENHA a
  referencia).

Qualquer operacao que nao passe nestas guardas deve ser RECUSADA pela
ferramenta que a executa (os injetores devem importar daqui).
"""
from __future__ import annotations

from dataclasses import dataclass

MODO_CONTADO = 0   # decrementa; so libera ao zerar / flag
MODO_FORCADO = 1   # libera o handle incondicionalmente

RECURSOS = ("L1", "L2", "L3")


@dataclass(frozen=True)
class Titular:
    """Quem detem referencia a um conjunto de ids (ex.: 'player', 'puppet')."""
    nome: str
    ids: tuple[int, int, int]
    tem_referencia: bool = True


def ids_do_def(idx: int, l3: int, tabela_l12: dict[int, tuple[int, int]]) -> tuple[int, int, int]:
    """Ids (L1, L2, L3) que o def da classe pede (T30: tabela L1/L2 por idx)."""
    if idx not in tabela_l12:
        raise ValueError("idx %d fora da tabela L1/L2" % idx)
    l1, l2 = tabela_l12[idx]
    return (l1, l2, l3)


def avaliar_despawn(*, ids_def: tuple[int, int, int], ids_puppet: tuple[int, int, int],
                    contadores: dict[str, int], titulares: list[Titular],
                    ids_player: tuple[int, int, int],
                    modo: int) -> dict:
    """Decide se um despawn do slot 5 e seguro. Conservadora: bloqueia na duvida."""
    if modo not in (MODO_CONTADO, MODO_FORCADO):
        raise ValueError("modo invalido: %r" % (modo,))
    riscos: list[str] = []
    avisos: list[str] = []
    if modo == MODO_FORCADO:
        riscos.append("modo 1 libera o handle mesmo com contador/titulares")
        if ids_def == ids_player:
            riscos.append("modo 1 liberaria recursos do Player (%s)" % (ids_player,))
    if ids_def != ids_puppet:
        riscos.append("def corrente %s diverge dos ids adquiridos %s"
                      % (ids_def, ids_puppet))
    for i, r in enumerate(RECURSOS):
        if contadores.get(r, 0) < 1:
            riscos.append("contador %s < 1: puppet pode nao deter a referencia" % r)
        if ids_def[i] != ids_puppet[i]:
            riscos.append("%s do def (%d) difere do adquirido (%d)"
                          % (r, ids_def[i], ids_puppet[i]))
    for t in titulares:
        if t.nome == "puppet" or not t.tem_referencia or t.ids != ids_def:
            continue
        if modo == MODO_FORCADO:
            riscos.append("modo 1 com outro titular '%s' nos mesmos ids %s"
                          % (t.nome, t.ids))
        else:
            avisos.append("modo 0 com outro titular '%s' nos mesmos ids: seguro "
                          "apenas se o puppet realmente adquiriu (conferir "
                          "+0x260 e construcao)" % t.nome)
    return {"permitido": not riscos, "riscos": riscos, "avisos": avisos, "modo": modo}


def pode_restaurar_def(*, def_atual: tuple[int, int], def_original: tuple[int, int],
                       ator_vivo: bool) -> dict:
    """Restaurar o def e seguro? (T41 §4: com ator vivo NAO e inerte.)"""
    motivos: list[str] = []
    if def_atual == def_original:
        motivos.append("def ja esta no valor original")
    if ator_vivo:
        motivos.append("ator vivo: +0x8C pode reagir a divergencia e reconstruir")
    return {"permitido": not motivos, "motivos": motivos}


def estado_do_ciclo(*, puppet_vivo: bool, ids_puppet: tuple[int, int, int] | None,
                    ids_player: tuple[int, int, int],
                    def_atual: tuple[int, int]) -> str:
    """Classificacao textual do estado para verificadores."""
    if not puppet_vivo:
        return "slot_livre"
    if ids_puppet is None:
        return "puppet_sem_ids"
    if ids_puppet == ids_player:
        return "puppet_compartilha_recursos_do_player"
    return "puppet_com_recursos_proprios"
