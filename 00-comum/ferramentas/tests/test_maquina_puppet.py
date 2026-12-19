"""Testes offline da máquina de estados do puppet (sem Dolphin)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import maquina_puppet as mp  # noqa: E402

ALVO = (10.0, 0.0, 20.0)


def _passo(m, t, frame, hits, total, ident=True, remoto=ALVO, real=None):
    return m.atualizar(agora=t, frame=frame, hits=hits, total=total,
                       identidade_ok=ident, remoto=remoto, real=real)


def test_pausa_curta_nao_suspende():
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5)
    t = 0.0
    d = _passo(m, t, 100, 10, 20)
    assert d.aplicar and d.estado == mp.NORMAL
    # uma amostra sem incremento (50 ms) - falso positivo de amostra isolada
    t += 0.05
    d = _passo(m, t, 102, 10, 20)
    assert d.aplicar and d.estado == mp.NORMAL
    # volta a incrementar
    t += 0.05
    d = _passo(m, t, 104, 11, 22)
    assert d.aplicar and d.estado == mp.NORMAL


def test_pausa_prolongada_suspende():
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5)
    t = 0.0
    _passo(m, t, 100, 10, 20)
    for i in range(30):  # 1,5 s sem incremento
        t += 0.05
        d = _passo(m, t, 102 + 2 * i, 10, 20)
    assert d.estado == mp.PAUSA and not d.aplicar
    assert any(tr["para"] == mp.PAUSA for tr in m.transicoes)


def test_retomada_revalida_e_usa_remoto_mais_recente():
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5)
    t = 0.0
    _passo(m, t, 100, 10, 20)
    for i in range(20):
        t += 0.05
        _passo(m, t, 102 + 2 * i, 10, 20, remoto=None)  # pausa sem remoto
    novo = (99.0, 1.0, 2.0)
    t += 0.05
    d = _passo(m, t, 150, 11, 22, remoto=novo)  # contadores voltaram
    assert d.estado == mp.RECUPERANDO and not d.aplicar
    t += 0.05
    d = _passo(m, t, 152, 12, 24, remoto=novo)
    assert d.estado == mp.NORMAL and d.aplicar and d.alvo == novo


def test_identidade_invalida_suspende():
    m = mp.MaquinaPuppet()
    t = 0.0
    _passo(m, t, 100, 10, 20)
    t += 0.05
    d = _passo(m, t, 102, 11, 22, ident=False)
    assert d.estado == mp.PAUSA and d.motivo == "puppet_invalido" and not d.aplicar


def test_mudanca_de_ponteiro_e_puppet_invalido():
    # o chamador compara o ponteiro com a identidade inicial e marca ident=False
    m = mp.MaquinaPuppet()
    _passo(m, 0.0, 100, 10, 20)
    d = _passo(m, 0.05, 102, 11, 22, ident=False)
    assert not d.aplicar and d.estado == mp.PAUSA


def test_perda_de_pacotes_desativa():
    m = mp.MaquinaPuppet()
    _passo(m, 0.0, 100, 10, 20)
    d = _passo(m, 0.05, 102, 11, 22, remoto=None)
    assert not d.aplicar and d.motivo == "sem_estado_remoto"


def test_retorno_da_comunicacao():
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5)
    _passo(m, 0.0, 100, 10, 20)
    _passo(m, 0.05, 102, 11, 22, remoto=None)
    d = _passo(m, 0.10, 104, 12, 24, remoto=ALVO)
    assert d.estado == mp.RECUPERANDO and not d.aplicar  # revalida 1 ciclo
    d = _passo(m, 0.15, 106, 13, 26, remoto=ALVO)
    assert d.aplicar and d.estado == mp.NORMAL


def test_recuperacao_com_distancia_grande_e_suavizada():
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5, suavizar_u_s=100.0)
    real = (0.0, 0.0, 0.0)
    d = _passo(m, 0.0, 100, 10, 20, remoto=(1000.0, 0.0, 0.0), real=real)
    assert d.aplicar
    # alvo a 1000 unidades; 1a amostra usa dt padrao 0,05 s -> passo = 5
    assert d.alvo is not None
    dist = sum((d.alvo[i] - real[i]) ** 2 for i in range(3)) ** 0.5
    assert abs(dist - 5.0) < 1e-6 and d.salto > 999


def test_posicao_remota_antiga_nao_e_reproduzida():
    # durante a pausa o remoto antigo nem é aceito (remoto=None); na volta
    # aplica-se o novo, nunca o antigo
    m = mp.MaquinaPuppet(limiar_pausa_s=0.5)
    t = 0.0
    _passo(m, t, 100, 10, 20, remoto=(1.0, 1.0, 1.0))
    for i in range(20):
        t += 0.05
        _passo(m, t, 102 + 2 * i, 10, 20, remoto=None)
    novo = (500.0, 0.0, 0.0)
    t += 0.05
    _passo(m, t, 150, 11, 22, remoto=novo)
    t += 0.05
    d = _passo(m, t, 152, 12, 24, remoto=novo)
    assert d.alvo == novo
