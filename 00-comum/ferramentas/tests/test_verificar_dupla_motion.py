import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_dupla_motion import verificar


def lado(i):
    log = [dict(tipo="boot", pid=i+10), dict(tipo="rede", lado=i, sessao="abc",
           peer=1-i, bind=i, corte=True)]
    for n, m in enumerate([12, 0, 11, 0, 12, 0]):
        log.append(dict(tipo="tx", seq=n, motion=m))
        for j in range(2):
            log.append(dict(tipo="rx", tempo=n*10+j, recebido=n, remoto=m, publicado=n,
                            seq=n, motion=m, contador=n+1, coerente=True, valido=True,
                            consumida=n, npc=m, local=0, frame=n*10+j, fase=j, pose=str(j)))
        if n == 0:
            log.append(dict(tipo="corte", tempo=2, ultima=0))
            for t, npc in [(3, 12), (5, 0)]:
                log.append(dict(log[-2] if t == 3 else log[-1], tempo=t, npc=npc,
                                recebido=None, remoto=None, publicado=None, valido=False))
            log.append(dict(tipo="retomada", tempo=6, seq=1))
    return log + [dict(tipo="total", enviados=6), dict(tipo="rollback_ok", regioes=6),
                  dict(tipo="fim", pid=i+10, s05_intacto=True)]


def test_dupla():
    assert verificar([lado(0), lado(1)])[0]["independentes"] == 3


@pytest.mark.parametrize("tipo,chave,valor", [
    ("rede", "sessao", "outra"), ("tx", "motion", 11), ("rx", "pose", "fixa"),
    ("rx", "local", 12), ("rollback_ok", "regioes", 5), ("fim", "s05_intacto", False),
    ("retomada", "tempo", 4),
])
def test_rejeita(tipo, chave, valor):
    logs = [lado(0), lado(1)]
    for x in logs[0]:
        if x["tipo"] == tipo:
            x[chave] = valor
    with pytest.raises(ValueError):
        verificar(logs)
