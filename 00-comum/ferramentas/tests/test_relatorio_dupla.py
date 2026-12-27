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
