"""Testes offline das guardas do ciclo de vida do slot 5 (Tarefa 59)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import seguranca_slot5 as G  # noqa: E402

PC00N = (0, 0, 2)
PC05N = (25, 25, 12)
TABELA = {0: (0, 0), 0x19: (25, 25)}
CONT_OK = {"L1": 2, "L2": 2, "L3": 2}


# --- ids do def ---------------------------------------------------------------
def test_ids_do_def_pc00n_e_pc05n():
    assert G.ids_do_def(0, 2, TABELA) == PC00N
    assert G.ids_do_def(0x19, 0xC, TABELA) == PC05N


def test_ids_do_def_idx_invalido():
    with pytest.raises(ValueError):
        G.ids_do_def(0x3F, 0, TABELA)


# --- despawn ------------------------------------------------------------------
def test_modo1_com_recursos_do_player_bloqueia():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("player", PC00N)],
                          ids_player=PC00N, modo=G.MODO_FORCADO)
    assert not r["permitido"]
    assert any("Player" in x for x in r["riscos"])


def test_modo0_com_contadores_e_outro_titular_sem_prova_recusa():
    """Contador global positivo + ids compartilhados sem prova causal: não autoriza.

    Regressão do comportamento antigo (aviso + permitido): um contador global
    não identifica quem detém a referência que será decrementada. Com snapshot
    completo, a ausência de prova verificável resulta em `indeterminada`
    (inconclusivo), nunca em `provada`.
    """
    r = G.avaliar_despawn(snapshot=_provado(aquisicao_comprovada=None),
                          modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert r["classificacao"] == "inconclusivo"
    assert r["titularidade"] == {"L1": "indeterminada", "L2": "indeterminada",
                                 "L3": "indeterminada"}


def test_def_divergente_bloqueia():
    r = G.avaliar_despawn(ids_def=PC05N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert any("diverge" in x for x in r["riscos"])


def test_contador_zerado_bloqueia():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N,
                          contadores={"L1": 0, "L2": 2, "L3": 2},
                          titulares=[], ids_player=PC00N, modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert any("L1" in x for x in r["riscos"])


def test_outro_titular_dos_mesmos_ids_bloqueia_em_modo1():
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("npc_1B", PC00N)],
                          ids_player=(9, 9, 9), modo=G.MODO_FORCADO)
    assert not r["permitido"]
    assert any("npc_1B" in x for x in r["riscos"])


def test_modo0_outro_titular_sem_prova_recusa():
    """Outro titular nos mesmos ids sem prova causal: recusa (não mais aviso)."""
    r = G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[G.Titular("npc_1B", PC00N)],
                          ids_player=(9, 9, 9), modo=G.MODO_CONTADO)
    assert not r["permitido"]
    assert r["classificacao"] == "inconclusivo"


def test_modo_invalido():
    with pytest.raises(ValueError):
        G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=7)


# --- restauracao do def -------------------------------------------------------
def test_restaurar_def_com_ator_vivo_bloqueia():
    r = G.pode_restaurar_def(def_atual=(0, 2), def_original=(0x19, 0xC), ator_vivo=True)
    assert not r["permitido"]
    assert any("ator vivo" in m for m in r["motivos"])


def test_restaurar_def_com_slot_livre_permite():
    r = G.pode_restaurar_def(def_atual=(0, 2), def_original=(0x19, 0xC), ator_vivo=False)
    assert r["permitido"], r["motivos"]


def test_restaurar_def_ja_original_avisa():
    r = G.pode_restaurar_def(def_atual=(0x19, 0xC), def_original=(0x19, 0xC), ator_vivo=False)
    assert not r["permitido"]


# --- estado -------------------------------------------------------------------
def test_estado_do_ciclo():
    assert G.estado_do_ciclo(puppet_vivo=False, ids_puppet=None, ids_player=PC00N,
                             def_atual=(0, 2)) == "slot_livre"
    assert G.estado_do_ciclo(puppet_vivo=True, ids_puppet=PC00N, ids_player=PC00N,
                             def_atual=(0, 2)) == "puppet_compartilha_recursos_do_player"
    assert G.estado_do_ciclo(puppet_vivo=True, ids_puppet=PC05N, ids_player=PC00N,
                             def_atual=(0x19, 0xC)) == "puppet_com_recursos_proprios"


# --- modelo de titularidade e snapshot (§3/§6) --------------------------------

def _provado(**kw):
    """Snapshot COMPLETO (pid/sessão/quadro/estado ativo/vivo/handles válidos) com
    prova causal válida por padrão: baseline = contadores - 1 (delta exato +1 por
    recurso) + procedência (mesmo pid, quadro anterior ao atual). Um teste queira
    prova inválida sobrescreve `prova_aquisicao`; para testar declaração avulsa ou
    procedência ausente/divergente, passe o valor correspondente."""
    base = dict(pid=10832, sessao="gen-A", quadro=100, estado_slot=2, vivo=True,
                ids_def=PC00N, ids_puppet=PC00N,
                contadores={"L1": 2, "L2": 2, "L3": 1},
                handles={"L1": 0x91920000, "L2": 1007},
                ids_player=PC00N, titulares=(G.Titular("player", PC00N),),
                aquisicao_comprovada=True)
    base.update(kw)
    if "prova_aquisicao" not in kw:
        cont = base.get("contadores") or {}
        quadro = base.get("quadro")
        base["prova_aquisicao"] = {
            "contadores_baseline": {r: (cont[r] - 1 if r in cont else None)
                                    for r in ("L1", "L2", "L3")},
            "baseline_pid": base.get("pid"),
            "baseline_quadro": quadro - 10 if type(quadro) is int else None}
    return G.SnapshotSlot5(**base)


def test_parse_snapshot_completo_e_puro():
    dados = {"versao": 1, "pid": 10832, "sessao": "gen-A", "quadro": 12345,
             "estado_slot": 2, "vivo": True, "ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
             "contadores": {"L1": 2, "L2": 2, "L3": 1}, "handles": {"L1": 7, "L2": 1007},
             "ids_player": [0, 0, 2], "titulares": [{"nome": "player", "ids": [0, 0, 2]}],
             "aquisicao_comprovada": True}
    snap = G.parse_snapshot(dados)
    assert isinstance(snap, G.SnapshotSlot5)
    assert snap.pid == 10832 and snap.sessao == "gen-A" and snap.quadro == 12345
    assert snap.ids_def == PC00N and snap.ids_puppet == PC00N
    assert snap.contadores == {"L1": 2, "L2": 2, "L3": 1}
    assert snap.aquisicao_comprovada is True and snap.vivo is True
    assert snap.titulares == (G.Titular("player", PC00N, True),)
    assert snap.origens["desconhecidos"] == []
    assert G.avaliar_titularidade(snap)["valido"] is True


def test_parse_snapshot_ausente_vira_indisponivel():
    snap = G.parse_snapshot({"ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
                             "contadores": {"L1": 2, "L2": 2, "L3": 1}})
    assert snap.pid is None and snap.vivo is None and snap.aquisicao_comprovada is None
    assert snap.origens["pid"] == "ausente" and snap.origens["vivo"] == "ausente"
    # Snapshot incompleto (pid/sessão/quadro/estado/handles/vivo ausentes) é
    # inválido: nenhum campo ausente vira autorização — titularidade desconhecida.
    tit = G.avaliar_titularidade(snap)
    assert tit["valido"] is False
    assert tit["L1"] == "desconhecida"


def test_parse_snapshot_tipo_invalido_nao_inventa():
    snap = G.parse_snapshot({"ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
                             "contadores": {"L1": "dois", "L2": 2, "L3": 1},
                             "pid": "10832", "vivo": 1})
    assert snap.contadores["L1"] is None          # valor desconhecido não vira número
    assert snap.pid is None                       # "10832" não é inteiro observado
    assert snap.vivo is None                      # 1 não é bool
    assert snap.origens["pid"] == "invalido"
    assert G.avaliar_titularidade(snap)["valido"] is False


def test_parse_snapshot_registra_chaves_desconhecidas():
    snap = G.parse_snapshot({"ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
                             "contadores": {"L1": 2, "L2": 2, "L3": 1},
                             "proveda_manual": True})
    assert snap.origens["desconhecidos"] == ["proveda_manual"]
    # Chave desconhecida não alimenta a classificação: sem prova reconhecida, recusa.
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert not r["permitido"]


def test_avaliar_titularidade_classifica_por_recurso():
    provada = G.avaliar_titularidade(_provado())
    assert provada["valido"] is True
    assert [provada[r] for r in ("L1", "L2", "L3")] == ["provada"] * 3
    indeterminada = G.avaliar_titularidade(_provado(aquisicao_comprovada=None))
    assert indeterminada["L1"] == "indeterminada"
    ausente = G.avaliar_titularidade(_provado(contadores={"L1": 0, "L2": 2, "L3": 1}))
    assert ausente["L1"] == "ausente" and ausente["L2"] == "provada"


# --- cenários de segurança (§5) -----------------------------------------------

def test_cenario1_mesmos_ids_sem_prova_recusa():
    snap = _provado(aquisicao_comprovada=None)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"
    assert r["titularidade"] == {"L1": "indeterminada", "L2": "indeterminada",
                                 "L3": "indeterminada"}


def test_cenario2_contadores_positivos_sem_titularidade_recusa():
    snap = _provado(contadores={"L1": 5, "L2": 5, "L3": 5}, aquisicao_comprovada=False)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"
    assert any("sem prova causal" in m for m in r["motivos"])


def test_cenario3_referencia_propria_provada_player_independente():
    # ids do puppet próprios (PC05N), Player com ids independentes (PC00N).
    snap = _provado(ids_def=PC05N, ids_puppet=PC05N, ids_player=PC00N,
                    titulares=(G.Titular("player", PC00N),),
                    contadores={"L1": 1, "L2": 1, "L3": 1})
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is True and r["classificacao"] == "autorizado"
    assert all(r["titularidade"][x] == "provada" for x in ("L1", "L2", "L3"))
    # O decremento contado atinge só os ids do puppet; o Player (ids distintos)
    # não é liberado. O modo 1 continua recusado.
    r1 = G.avaliar_despawn(snapshot=snap, modo=G.MODO_FORCADO)
    assert r1["permitido"] is False


def test_cenario4_sem_aquisicao_concluida_recusa():
    for snap in (_provado(vivo=False),
                 _provado(estado_slot=1),
                 _provado(ids_puppet=None)):
        r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
        assert r["permitido"] is False
        assert r["classificacao"] == "inconclusivo"
        assert any("aquisição não concluída" in m or "não observados" in m
                   for m in r["motivos"])


def test_cenario5_def_divergente_recusa():
    snap = _provado(ids_def=PC05N, ids_puppet=PC00N)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "recusado"
    assert any("diverge" in x for x in r["riscos"])


def test_cenario6_modo1_recurso_compartilhado_recusa():
    snap = _provado()  # ids compartilhados com o Player + prova causal
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_FORCADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "recusado"
    assert any("Player" in x for x in r["riscos"])
    assert any("modo 1" in x for x in r["riscos"])


def test_cenario7_contador_zerado_ou_negativo_recusa():
    zero = _provado(contadores={"L1": 0, "L2": 2, "L3": 1})
    r = G.avaliar_despawn(snapshot=zero, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert any("L1" in x for x in r["riscos"])          # referência ausente
    negativo = _provado(contadores={"L1": -1, "L2": 2, "L3": 1})
    r2 = G.avaliar_despawn(snapshot=negativo, modo=G.MODO_CONTADO)
    assert r2["permitido"] is False
    assert r2["classificacao"] == "inconclusivo"        # contador negativo = inconsistente


def test_cenario8_snapshot_incompleto_ou_inconsistente_recusa():
    incompleto = _provado(contadores={"L1": 2, "L2": 2})          # falta L3
    r = G.avaliar_despawn(snapshot=incompleto, modo=G.MODO_CONTADO)
    assert r["permitido"] is False and r["classificacao"] == "inconclusivo"
    sem_ids = _provado(ids_puppet=None)
    r2 = G.avaliar_despawn(snapshot=sem_ids, modo=G.MODO_CONTADO)
    assert r2["permitido"] is False and r2["classificacao"] == "inconclusivo"


def test_cenario9_pid_ou_sessao_divergente_recusa():
    snap = _provado(pid=999, sessao="gen-A")
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO, pid_esperado=123)
    assert r["permitido"] is False and r["classificacao"] == "inconclusivo"
    assert any("pid" in m for m in r["motivos"])
    r2 = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO, sessao_esperada="gen-B")
    assert r2["permitido"] is False
    assert any("sessão" in m for m in r2["motivos"])


def test_cenario10_dados_desconhecidos_recusa_sem_inferir():
    snap = G.parse_snapshot({"ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
                             "contadores": {"L1": "dois", "L2": 2, "L3": 1},
                             "aquisicao_comprovada": True, "vivo": True})
    assert snap.contadores["L1"] is None               # não completa por inferência
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"


def test_cenario11_recursos_proprios_com_prova_autoriza_so_modo0():
    snap = _provado()  # ids compartilhados + prova causal (caso da estratégia B)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is True and r["classificacao"] == "autorizado"
    assert all(r["titularidade"][x] == "provada" for x in ("L1", "L2", "L3"))
    assert any("prova causal" in a or "delta +1" in a for a in r["avisos"])
    # A operação autorizada é o decremento contado; o modo 1 segue recusado.
    assert G.avaliar_despawn(snapshot=snap, modo=G.MODO_FORCADO)["permitido"] is False


def test_cenario12_modo1_sempre_recusado_mesmo_com_prova_e_ids_proprios():
    snap = _provado(ids_def=PC05N, ids_puppet=PC05N, ids_player=PC00N, titulares=(),
                    contadores={"L1": 1, "L2": 1, "L3": 1})
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_FORCADO)
    assert r["permitido"] is False and r["classificacao"] == "recusado"


def test_cenario12_regressoes_guardas_anteriores_preservadas():
    # As guardas sólidas anteriores continuam valendo (classificações estáveis).
    assert G.estado_do_ciclo(puppet_vivo=True, ids_puppet=PC00N, ids_player=PC00N,
                             def_atual=(0, 2)) == "puppet_compartilha_recursos_do_player"
    assert not G.pode_restaurar_def(def_atual=(0, 2), def_original=(0x19, 0xC),
                                    ator_vivo=True)["permitido"]
    with pytest.raises(ValueError):
        G.avaliar_despawn(ids_def=PC00N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=7)
    r = G.avaliar_despawn(ids_def=PC05N, ids_puppet=PC00N, contadores=CONT_OK,
                          titulares=[], ids_player=PC00N, modo=G.MODO_CONTADO)
    assert not r["permitido"] and any("diverge" in x for x in r["riscos"])


# --- regressões da auditoria: snapshot incompleto / prova sem procedência -----

def test_snapshot_incompleto_cenario_auditoria_recusa():
    """Cenário exato da auditoria: declaração avulsa + vivo/estado/handles/PID/
    sessão/quadro ausentes. Nenhum campo `None` vira autorização."""
    snap = G.SnapshotSlot5(ids_def=PC00N, ids_puppet=PC00N,
                           contadores={"L1": 2, "L2": 2, "L3": 1},
                           aquisicao_comprovada=True)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"
    assert r["titularidade"] == {"L1": "desconhecida", "L2": "desconhecida",
                                 "L3": "desconhecida"}


def test_booleano_avulso_sem_prova_verificavel_recusa():
    """Snapshot completo mas `aquisicao_comprovada=True` sem prova verificável:
    uma declaração avulsa não é prova causal."""
    snap = _provado(prova_aquisicao=None)
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"
    assert r["titularidade"]["L1"] == "indeterminada"


def test_prova_com_delta_errado_recusa():
    """Prova cujo delta não é exatamente +1 por recurso não é prova causal."""
    snap = _provado(prova_aquisicao={"contadores_baseline": {"L1": 0, "L2": 0, "L3": 0}})
    # contadores {2,2,1} - baseline {0,0,0} = delta {+2,+2,+1} != +1
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["titularidade"]["L1"] == "indeterminada"


def test_titular_invalido_invalida_snapshot():
    """Item inválido em titulares invalida o snapshot (não é ignorado)."""
    snap = G.parse_snapshot({"ids_def": [0, 0, 2], "ids_puppet": [0, 0, 2],
                             "contadores": {"L1": 2, "L2": 2, "L3": 1},
                             "handles": {"L1": 7, "L2": 1007}, "pid": 1, "sessao": "g",
                             "quadro": 5, "estado_slot": 2, "vivo": True,
                             "aquisicao_comprovada": True,
                             "prova_aquisicao": {"contadores_baseline": {"L1": 1, "L2": 1, "L3": 0}},
                             "titulares": [{"nome": "player", "ids": [0, 0, 2]}, "estranho"]})
    assert snap.origens["titulares"] == "invalido"
    assert G.avaliar_titularidade(snap)["valido"] is False
    assert G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)["permitido"] is False


def test_cada_campo_obrigatorio_ausente_recusa():
    """Cada campo obrigatório posto como `None` individualmente => recusa."""
    from dataclasses import replace
    completo = _provado()
    assert G.avaliar_despawn(snapshot=completo, modo=G.MODO_CONTADO)["permitido"] is True
    for campo in ("pid", "sessao", "quadro", "vivo", "estado_slot", "handles"):
        snap = replace(completo, **{campo: None})
        r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
        assert r["permitido"] is False, campo
        assert r["classificacao"] == "inconclusivo", campo


# --- procedência do baseline (fecha a lacuna de EV-19a) -----------------------

def test_prova_sem_procedencia_recusa():
    """Baseline com contadores mas sem procedência (pid/quadro) não é prova causal."""
    snap = _provado(prova_aquisicao={"contadores_baseline": {"L1": 1, "L2": 1, "L3": 0}})
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["classificacao"] == "inconclusivo"
    assert r["titularidade"]["L1"] == "indeterminada"


def test_prova_baseline_de_outro_processo_recusa():
    """Baseline de outro PID não atesta a aquisição do processo da captura atual."""
    snap = _provado(prova_aquisicao={"contadores_baseline": {"L1": 1, "L2": 1, "L3": 0},
                                     "baseline_pid": 999, "baseline_quadro": 90})
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["titularidade"]["L1"] == "indeterminada"


def test_prova_baseline_posterior_recusa():
    """Baseline cujo quadro não é estritamente anterior à captura atual não é prévio."""
    snap = _provado(prova_aquisicao={"contadores_baseline": {"L1": 1, "L2": 1, "L3": 0},
                                     "baseline_pid": 10832, "baseline_quadro": 100})
    # snapshot.quadro = 100; baseline_quadro = 100 não é estritamente anterior
    r = G.avaliar_despawn(snapshot=snap, modo=G.MODO_CONTADO)
    assert r["permitido"] is False
    assert r["titularidade"]["L1"] == "indeterminada"
