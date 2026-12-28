import json
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import relatorio_dupla as rel


@pytest.mark.parametrize("lado,ctx,dono,tecla", [
    (0, "MENU", 1, "N"), (1, "LIVRE", 1, "N"),
    (0, "LIVRE", 2, "O"), (1, "MENU", 2, "O"),
])
def test_mostra_tecla_do_dono(lado, ctx, dono, tecla):
    texto = rel.aviso(lado, "estado_mundo", dict(mundo="menu", contexto_local=ctx))
    assert f"Menu de P{dono}" in texto and f"Use {tecla}" in texto
    assert rel.aviso(lado, "tx", {}) is None


def test_aviso_tempo_restante_distingue_nivel1_de_menu():
    assert "Complete as inversões" in rel.aviso(
        0, "tempo_restante", dict(segundos=30, etapa="nivel1"))
    assert "Feche os menus" in rel.aviso(
        0, "tempo_restante", dict(segundos=30, etapa="menu"))
    assert "Feche os menus" in rel.aviso(
        0, "tempo_restante", dict(segundos=30))


def test_aviso_roteiro_nivel1():
    texto = rel.aviso(0, "roteiro_nivel1", dict(etapa="Simultaneo oposto"))
    assert "Roteiro do Nível 1" in texto and "Simultaneo oposto" in texto


def test_fundo_distingue_movimento_local_do_parceiro():
    log = [dict(tipo="rx", mundo="menu", contexto_local="LIVRE", coerente=True,
                frame=i, pose="a", pos_local=[i*5, 0, 0], xyz=[1, 0, 0]) for i in range(3)]
    linha, = rel.fundo_menu(log, 1)
    assert "Menu do parceiro" in linha and "local 10.0, parceiro 0.0" in linha
    assert "3 quadros" in linha and "Poses distintas do parceiro 1" in linha


def test_sem_prova_nao_aprova(tmp_path):
    for i in range(2):
        linhas = [dict(tipo="rede", menu=True)]
        if not i:
            linhas += [dict(tipo="rx", contexto_local=x) for x in ("MENU", None, "MENU", "LIVRE")]
        (tmp_path/f"lado{i}.jsonl").write_text("".join(json.dumps(x)+chr(10) for x in linhas))
    texto = rel.salvar(tmp_path)
    assert "Menu aberto 1 vez" in texto and "pendente para P2" in texto
    assert "incompleta" in texto and "passou" not in texto
    assert (tmp_path/"resumo_dupla.txt").read_text(encoding="utf8").strip() == texto
