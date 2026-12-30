"""EV-133. Separação e bloqueios da saída da casa."""
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import area_item_s05 as area
from item_visual_s05 import DestinoItem


def test_passo_limitado_e_vertical_nativa():
    npc = (52., 1., 323.)
    x = 60.
    for _ in range(6):
        dx, dy, dz = area.passo((x, 3., 323.), npc)
        assert 0 < dx <= 20 and dy == dz == 0
        x += dx
    assert x == 164 and area.passo((x, 3., 323.), npc) is None
    assert area.passo(npc, npc) == (20., 0., 0.)
    with pytest.raises(RuntimeError):
        area.passo((float("nan"), 0, 0), npc)


def test_saida_impede_recriacao_ate_nova_sessao():
    d = DestinoItem()
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    pacote = dict(sessao="casa", seq=1, parceiro_nativo=sinal)
    assert d.observar_visor(pacote, 1)
    assert d.comando(0, 1) == 1
    d.iniciar_saida()
    assert d.comando(2, 1) == 3
    assert not d.observar_visor(dict(pacote, seq=2), 1.1)
    for fase in (0, 1, 3, 4):
        assert d.comando(fase, 1.1) is None


def test_aguarda_avancos_sem_aceitar_recuo(monkeypatch):
    monkeypatch.setattr(area.time, "sleep", lambda _: None)
    seq = iter([10, 10, 11, 11, 12, 12, 13])
    assert [a["frame"] for a in area.amostras_distintas(lambda: dict(frame=next(seq)))] == [10, 11, 12, 13]
    with pytest.raises(RuntimeError):
        area.amostras_distintas(lambda: dict(frame=10))
    seq = iter([10, 9])
    with pytest.raises(RuntimeError):
        area.amostras_distintas(lambda: dict(frame=next(seq)))


def test_bloqueia_residuo_e_fila(monkeypatch):
    monkeypatch.setattr(area, "posicoes", lambda ler: None)
    dados = {area.banco.mq.CHAMADA: area.banco.mq.ORIGINAL, area.delta.ENTRY: area.delta.ENTRY_ORIG}
    ler = lambda p: dados.get(p, 0)
    area.liberar_saida(ler)
    for p in (area.banco.MB+8, area.banco.mq.mot.CAVE+1008, area.delta.AUX+272,
              area.obj.FILA+8, area.obj.vinculo.LISTA+8):
        dados[p] = 1
        with pytest.raises((ValueError, RuntimeError)):
            area.liberar_saida(ler)
        del dados[p]


def test_limite_manual_independente_de_pacote():
    from types import SimpleNamespace
    from dupla_motion_s05 import limite_casa
    sl = SimpleNamespace(u32=lambda p: 12, ler=lambda p, n: b"!", floats=lambda p, n: (0, 1, 0))
    assert limite_casa(sl) is None
    sl.floats = lambda p, n: (-210, 1, 810)
    assert limite_casa(sl) == "limite_porta"
    sl.floats = lambda p, n: None
    assert limite_casa(sl) == "posicao_indisponivel"
    sl.ler = lambda p, n: None
    assert limite_casa(sl) == "mudanca_area"
    sl.u32 = lambda p: 2
    assert limite_casa(sl) == "mudanca_area"
