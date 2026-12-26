"""Fixture sintetica do verificador. Nenhum import do lancador."""
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_motion_udp import verificar


def fixture():
    eventos = [dict(tipo="boot", pid=123), dict(tipo="fonte", origem="roteiro_sintetico")]
    seq = 0
    frame = 100
    for contador, k in enumerate([11, 12, 27, 0] * 3 + [12, 0], 1):
        inicio = seq + 1
        for fase in range(4):
            frame += 2
            seq += 1
            eventos.append(dict(tipo="amostra", rfcp=seq, seq=seq, pedido=k, motion=k,
                                limite=28, valido=1, contador=contador, consumida=inicio,
                                local=0, npc=k, frame=frame, fase=fase, pose=str(fase),
                                coerente=True))
        eventos.append(dict(tipo="confirmado", pedido=k, inicio=inicio, fim=seq,
                            consumida=inicio, contador=contador))
        if contador == 13:
            antes = dict(valido=0, frame=frame, contador=13, npc=k)
            frame += 126
            depois = dict(antes, frame=frame)
            eventos.append(dict(tipo="silencio", **depois))
            eventos.append(dict(tipo="timeout", antes=antes, depois=depois, aceitos=seq))
    return eventos + [dict(tipo="rollback_ok", regioes=3), dict(tipo="fim", pid=123, s05_intacto=True)]


def test_cadeia_com_corte_ativo_e_retomada():
    resumo = verificar(fixture())
    assert resumo["pacotes"] == 56
    assert resumo["motions_no_corte"] == [12]
    assert resumo["comandos"][-1]["motion"] == 0


@pytest.mark.parametrize("tipo,campo,valor", [
    ("amostra", "rfcp", 2), ("amostra", "local", 12), ("amostra", "pose", "2"),
    ("amostra", "consumida", 2), ("amostra", "fase", 2), ("amostra", "npc", 0),
    ("confirmado", "contador", 2), ("silencio", "valido", 1), ("silencio", "contador", 14),
    ("timeout", "aceitos", 1), ("rollback_ok", "regioes", 2), ("fim", "s05_intacto", False),
])
def test_recusa_evidencia_inconsistente(tipo, campo, valor):
    eventos = fixture()
    next(e for e in eventos if e["tipo"] == tipo)[campo] = valor
    with pytest.raises(ValueError):
        verificar(eventos)


def test_sem_rollback_nao_passa():
    eventos = fixture()
    del eventos[-2]
    with pytest.raises(ValueError):
        verificar(eventos)


def test_agrupamento_exige_a_sequencia_da_mudanca():
    eventos = fixture()
    eventos[1]["agrupado"] = True
    for evento in eventos:
        if evento["tipo"] == "amostra":
            evento["seq"] = evento["consumida"]
    assert verificar(eventos)["pacotes"] == 56
    eventos[3]["seq"] = 2
    with pytest.raises(ValueError):
        verificar(eventos)


def test_quadro_exige_retorno_autonomo():
    eventos = fixture()
    eventos.insert(1, dict(tipo="instalado", por_quadro=True))
    corte = next(e for e in eventos if e["tipo"] == "timeout")
    silencio = next(e for e in eventos if e["tipo"] == "silencio")
    silencio.update(coerente=True, local=0, consumida=49)
    with pytest.raises(ValueError, match="nao voltou"):
        verificar(eventos)
    corte["antes"]["consumida"] = 49
    corte["depois"]["npc"] = 0
    silencio.update(npc=0, frame=corte["antes"]["frame"] + 4)
    assert verificar(eventos)["retorno_retraces"] == 4
    silencio["frame"] += 4
    with pytest.raises(ValueError, match="tardio"):
        verificar(eventos)
