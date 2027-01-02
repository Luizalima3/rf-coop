import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_dupla_motion import medir_delta, medir_direcao, medir_interacao, medir_menu, verificar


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
    assert r["desvio_x_mediano"] == 105*(1-2*i)
    assert r["p95_mundo"] == 105
    log[0]["alinhado"] = True
    for x in log[2:]:
        x["xyz"][0] -= 105*(1-2*i)
    alinhado = medir_delta(log, origem, i)
    assert alinhado["p95_mundo"] == alinhado["p95_xz"] == 0
    assert r["desvio_em_repouso"] == r["consumos_em_repouso"] == 0
    log[-1]["delta"][0] = 0
    with pytest.raises(ValueError, match="validade conjunta"):
        medir_delta(log, origem, i)


def amostra_menu(t, mundo="livre", ctx="LIVRE", piso=0, seq_rede=None, recebido=None,
                 publicado=None, valido=0, npc=0, contador=1, delta4=10, consumida=5):
    return dict(tipo="rx", tempo=t, mundo=mundo, contexto_local=ctx, piso_seq=piso,
                seq_rede=seq_rede, recebido=recebido, publicado=publicado, remoto=None,
                valido=valido, npc=npc, contador=contador, consumida=consumida,
                delta=[valido, 0, 0, 0, delta4], coerente=True)


def log_menu():
    log = [amostra_menu(t, recebido=10 + t, publicado=10 + t, valido=1, npc=12,
                         contador=2, delta4=20, consumida=10 + t, piso=9,
                         seq_rede=10 + t) for t in range(3)]
    log += [amostra_menu(3 + k, mundo="menu", ctx="MENU", piso=20 + k,
                         seq_rede=20 + k, contador=2, delta4=20, consumida=12)
            for k in range(4)]
    log += [amostra_menu(7 + k, mundo="controle_bloqueado", ctx="CONTROLE_BLOQUEADO",
                         piso=23, contador=2, delta4=20, consumida=12) for k in range(2)]
    log += [amostra_menu(9 + k, mundo="estabilizando", piso=23, seq_rede=24 + k,
                         contador=2, delta4=20, consumida=12) for k in range(3)]
    log += [amostra_menu(12, mundo="livre", piso=23, seq_rede=25, recebido=25,
                         publicado=25, valido=1, npc=12, contador=3, delta4=21,
                         consumida=25)]
    return log


def test_menu_sintetico_valido():
    r = medir_menu(log_menu())
    assert r == dict(menu_runs=1, menu_amostras=4, menu_retomadas=[25])


def test_menus_seguidos_compartilham_retomada():
    log = log_menu()
    log[9:9] = [amostra_menu(9, mundo="menu", ctx="MENU", piso=23,
                            contador=2, delta4=20, consumida=12) for _ in range(4)]
    r = medir_menu(log)
    assert r == dict(menu_runs=2, menu_amostras=8, menu_retomadas=[25])


def test_menu_publicacao_durante_suspensao_recusada():
    log = log_menu()
    log[4]["publicado"] = 99
    with pytest.raises(ValueError, match="publicacao durante menu"):
        medir_menu(log)


@pytest.mark.parametrize("campo,valor", [("valido", 1), ("npc", 12), ("contador", 99)])
def test_menu_consumo_durante_suspensao_recusado(campo, valor):
    log = log_menu()
    log[4][campo] = valor
    with pytest.raises(ValueError, match="consumo durante menu|contadores durante menu"):
        medir_menu(log)


def test_menu_retomada_com_sequencia_antiga_recusada():
    log = log_menu()
    log[-1]["recebido"] = log[-1]["publicado"] = 23  # == piso ao fim do menu
    with pytest.raises(ValueError, match="anterior ao piso|sequencia antiga"):
        medir_menu(log)


def test_menu_retomada_antes_da_estabilizacao_recusada():
    log = [x for x in log_menu() if x["mundo"] != "estabilizando"]
    with pytest.raises(ValueError, match="estabilizacao"):
        medir_menu(log)


def test_menu_sem_telemetria_ou_vazio_recusado():
    with pytest.raises(ValueError, match="telemetria"):
        medir_menu([])
    log = log_menu()
    del log[0]["piso_seq"]
    with pytest.raises(ValueError, match="telemetria"):
        medir_menu(log)


def test_menu_remoto_sem_menu_proprio_recusado():
    log = log_menu()
    for x in log:
        if x["contexto_local"] == "MENU":
            x["contexto_local"] = "LIVRE"
    with pytest.raises(ValueError, match="menu proprio"):
        medir_menu(log)


def lado_com_menu(i):
    log = lado(i)
    pid = i + 10
    for x in log:
        if x["tipo"] == "rede":
            x["menu"] = True
        if x["tipo"] == "rx":
            x.update(mundo="livre", contexto_local="LIVRE", piso_seq=-1,
                     seq_rede=x["recebido"])
    extras = [dict(tipo="backup_menu", pid=pid, endereco=0x800F35E8, hex="48314a18"),
              dict(tipo="nativo", pid=pid, hex="4bf70f65"),
              dict(tipo="rollback_menu", pid=pid, endereco=0x800F35E8, hex="48314a18")]
    pos = next(k for k, x in enumerate(log) if x["tipo"] == "rx")
    run = [amostra_menu(-10 + k, mundo="menu", ctx="MENU", piso=-1, seq_rede=0,
                        contador=1, delta4=0, consumida=0) for k in range(4)]
    estab = [amostra_menu(-5 + k, mundo="estabilizando", piso=-1, contador=1,
                          delta4=0, consumida=0) for k in range(3)]
    return log[:pos] + extras + run + estab + log[pos:]


def test_recuperacao_exige_tres_passos_consecutivos():
    from verificar_dupla_motion import recuperacao
    pontos = {1: (5, 170), 2: (6, 10), 4: (7, 2), 5: (8, 4)}
    assert recuperacao(4, pontos) == dict(segundos=None, pico=170)
    pontos[6] = (9, 9)
    pontos[7] = (10, 200)
    assert recuperacao(4, pontos) == dict(segundos=5, pico=170)


def test_verificar_menu_integracao_sintetica():
    r = verificar([lado_com_menu(0), lado_com_menu(1)])
    assert r[0]["menu_runs"] == 1 and r[0]["menu_retomadas"] == [0]
    assert r[1]["menu_runs"] == 1 and r[1]["menu_retomadas"] == [0]


def test_verificar_menu_rollback_ausente_ou_divergente():
    logs = [lado_com_menu(0), lado_com_menu(1)]
    logs[0] = [x for x in logs[0] if x["tipo"] != "rollback_menu"]
    with pytest.raises(ValueError):
        verificar(logs)
    logs = [lado_com_menu(0), lado_com_menu(1)]
    for x in logs[1]:
        if x["tipo"] == "nativo":
            x["hex"] = "00000000"
    with pytest.raises(ValueError, match="chamada do menu"):
        verificar(logs)


def test_verificar_menu_ausente_em_um_lado():
    logs = [lado_com_menu(0), lado_com_menu(1)]
    for x in logs[1]:
        if x.get("contexto_local") == "MENU":
            x["contexto_local"] = "LIVRE"
    with pytest.raises(ValueError, match="menu proprio"):
        verificar(logs)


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

def test_menu_motion_retido():
    log = log_menu()
    for x in log[2:7]:
        x.update(npc=1, motion=1, seq=12, fase=41., pose="abc", xyz=[60, 1, 323],
                 valido=0, delta=[0, 0, 0, 0, 20])
    log[2].update(mundo="controle_bloqueado", recebido=None, publicado=None)
    assert medir_menu(log)["menu_amostras"] == 4
    for campo, valor in dict(fase=42, pose="nova", xyz=[61, 1, 323], seq=13,
                             consumida=13, npc=0, valido=1, contador=3).items():
        with pytest.raises(ValueError):
            medir_menu(log[:4] + [dict(log[4], **{campo: valor})] + log[5:])


@pytest.mark.parametrize("sid,lado,n", [(1798868594351699600, 0, 346), (1798869389405111900, 1, 345)])
def test_menu_real_retido(sid, lado, n):
    import json
    arq = Path(__file__).resolve().parents[2] / f"evidencias/t114b/{sid}/lado{lado}.jsonl"
    if not arq.exists():
        pytest.skip("telemetria local")
    log = list(map(json.loads, arq.read_text(encoding="utf8").splitlines()))
    assert medir_menu(log)["menu_amostras"] >= n
    assert sum(x["tipo"] == "rx" and x["mundo"] == "menu" and x["npc"] == 1
               and x["consumida"] == 105 for x in log) == n
