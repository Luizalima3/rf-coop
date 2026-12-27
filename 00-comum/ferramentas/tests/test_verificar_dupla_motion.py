import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_dupla_motion import medir_delta, medir_direcao, medir_interacao, verificar


def test_dono_da_conversa_e_obrigatorio_nas_novas_gravacoes():
    log = [dict(tipo="rede", sem_fala=True, sonda=False, conferir_dono=True),
           dict(tipo="boot", pid=15),
           dict(tipo="backup_interacao", pid=15, endereco=0x92A0D2CC, hex="00000001"),
           dict(tipo="rollback_interacao", pid=15, endereco=0x92A0D2CC),
           dict(tipo="rx", candidato=0x92A0D2C0, elegivel=0, alvo=0x92A07F20,
                coerente=True, frame=10, pos_local=[0, 0, 0], xyz=[100, 0, 0])]
    for dono in (None, 0x929EA3A0):
        log[-1]["dono"] = dono
        with pytest.raises(ValueError, match="dono divergente"):
            medir_interacao(log)
    log[-1]["dono"] = 0x929E8CE0
    assert medir_interacao(log)["vinculos_verificados"] == 1
    del log[0]["conferir_dono"]
    del log[-1]["dono"]
    assert medir_interacao(log)["vinculos_verificados"] == 0


def test_direcao_mede_quadro_seguinte_antes_da_escrita():
    log = [dict(tipo="rede", tempo=0)]
    origem = []
    for k in range(13):
        yaw = 1.5 if k % 2 else -1.5
        origem.append(dict(tipo="tx", seq=k, yaw=yaw, yaw_coerente=True, motion=12))
        log.append(dict(tipo="rx", recebido=k, tempo=21+k, frame=k, coerente=True,
                        valido=True, yaw=yaw, yaw_antes=-yaw))
    assert medir_direcao(log, origem)["dentro_1_grau"] == 12
    for item in log[1:]:
        item["yaw_antes"] = 0
    assert medir_direcao(log, origem)["dentro_1_grau"] == 0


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


def test_manutencao_antes_do_corte():
    logs = [lado(0), lado(1)]
    for log in logs:
        for x in log:
            for chave in ("seq", "recebido", "publicado", "consumida"):
                if x.get(chave):
                    x[chave] += 2
            if x["tipo"] == "corte":
                x["ultima"] = 2
            if x["tipo"] == "total":
                x["enviados"] += 2
        log[5:5] = [dict(tipo="tx", seq=1, motion=12), dict(tipo="tx", seq=2, motion=12),
                    dict(log[4], recebido=2)]
    assert verificar(logs)[1]["corte"]
    logs[0][5]["motion"] = 0
    with pytest.raises(ValueError, match="continuidade"):
        verificar(logs)


@pytest.mark.parametrize("i", [0, 1])
def test_medicao_conjunta(i):
    log = [dict(tipo="rede", tempo=0, corte=True), dict(tipo="rollback_delta", regioes=3)]
    origem = []
    for n in range(30):
        origem.append(dict(tipo="tx", seq=n, xyz=[n, 0, 3]))
        ativo = int(n not in (20, 21))
        k = n if ativo else 19
        log.append(dict(tipo="rx", coerente=True, tempo=60+n, frame=n,
                        delta=[ativo, k, 1, k, k], valido=ativo, recebido=n,
                        xyz=[k+105*(1-2*i), 0, 3], npc=12*ativo, remoto=12*ativo))
    r = medir_delta(log, origem, i)
    assert r["animados_perto"] == 28 and r["p95_xz"] == 0
    assert r["desvio_em_repouso"] == r["consumos_em_repouso"] == 0
    log[-1]["delta"][0] = 0
    with pytest.raises(ValueError, match="validade conjunta"):
        medir_delta(log, origem, i)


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
