"""Controle de P2 isolado no perfil descartável da rota F."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"core"))
sys.path.insert(0, str(Path(__file__).resolve().parents[3]/"02-implementacao/C-dolphin/ponte-real"))
import diagnostico_p2 as diag


def test_perfil_so_desativa_segundo_controle(tmp_path):
    cfg = tmp_path/"Config"
    cfg.mkdir()
    wiimote = cfg/"WiimoteNew.ini"
    dolphin = cfg/"Dolphin.ini"
    wiimote.write_text("[Wiimote1]\nSource = 1\n[Wiimote2]\nDevice = DInput\nSource = 1\n")
    dolphin.write_text("[Input]\nBackgroundInput = False\n")
    diag.isolar_perfil(tmp_path)
    assert wiimote.read_text().endswith("Device = DInput\nSource = 0\n")
    assert wiimote.read_text().startswith("[Wiimote1]\nSource = 1")
    assert "BackgroundInput = True" in dolphin.read_text()
    wiimote.write_text("[Wiimote2]\n[Wiimote3]\nSource = 1\n")
    with pytest.raises(RuntimeError):
        diag.isolar_perfil(tmp_path)


def test_apenas_p2_recebe_pulsos():
    assert set(diag.controles(0).values()) == {"0"}
    assert all("timer(" in x for x in diag.controles(1).values())


@pytest.mark.parametrize("nome", ["1798745767282438900", "1798745890696443600"])
def test_reproducao_local(nome):
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/nome
    if not (pasta/"lado0.jsonl").exists():
        pytest.skip("registros locais do Dolphin")
    resultado = diag.conferir(pasta)
    assert resultado["quadros_ativos"][0] == 0
    assert resultado["deslocamento_xz"][1] > 100


def test_reproducao_contato_local():
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798747050687849400"
    if not (pasta/"lado0.jsonl").exists():
        pytest.skip("registros locais de contato no Dolphin")
    resultado = diag.conferir(pasta)
    assert resultado["deslocamento_xz"][0] == 0
    assert resultado["erros_finais"] == [0, 0]
    assert resultado["distancia_contato"] < resultado["minimo_parceiro"]


@pytest.mark.parametrize("etapa,cena", [(1, 2), (2, 12)])
def test_reencontro_distingue_contato_de_passagem_sem_protecao(etapa, cena):
    dupla = []
    for lado in range(2):
        eventos = [dict(tipo="boot", pid=lado+1),
                   dict(tipo="prova_contato", etapa=etapa, lado=lado, tempo=0, pid=lado+1)]
        for i, distancia in enumerate([150]*4+[94]*5+[150]*5):
            perto = distancia == 94
            pos, outro = [0, 1, 0], [distancia, 1, 0]
            if lado:
                pos, outro = outro, pos
            base = dict(tempo=i/5, cena=cena, frame=i, seq=i)
            eventos.extend([
                dict(tipo="sonda_tx", etapa=etapa, motion=0, xyz=pos, **base),
                dict(tipo="sonda_rx", etapa=etapa, motion=12 if perto else 0, xyz=outro, **base),
                dict(tipo="conducao_rx", contato=perto, pos=outro, coerente=True, **base)])
        dupla.append(eventos)
    assert diag.conferir_reencontro(dupla, etapa)["quadros_perto"] == 5
    entrada = next(e for e in dupla[0] if e["tipo"] == "sonda_tx" and e["frame"] == 6)
    entrada["xyz"] = [3, 1, 0]
    with pytest.raises(ValueError):
        diag.conferir_reencontro(dupla, etapa)
    entrada["xyz"] = [0, 1, 0]
    for e in dupla[0]:
        e["contato"] = False
    with pytest.raises(ValueError):
        diag.conferir_reencontro(dupla, etapa)


def test_reproducao_contato_duas_areas():
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798747411156754700"
    if not (pasta/"lado0.jsonl").exists():
        pytest.skip("registros locais da travessia")
    dupla = [list(map(diag.json.loads, (pasta/f"lado{i}.jsonl").read_text(
        encoding="utf8").splitlines())) for i in range(2)]
    for etapa in (1, 2):
        r = diag.conferir_reencontro(dupla, etapa)
        assert r["deslocamento_p1"] == 0 and r["erros_apos_afastamento"] == [0, 0]


@pytest.mark.parametrize("etapa", [0, 1, 2])
def test_corrida_exige_limite_simultaneo_e_afastamento(etapa):
    dupla = []
    for lado in range(2):
        sinal = 1 if lado == 0 else -1
        eventos = [dict(tipo="boot", pid=100+lado),
                   dict(tipo="prova_corrida", pid=100+lado, lado=lado, etapa=etapa)]
        dupla.append(eventos)
        for n, (pos, distancia, motion) in enumerate([
                (-85, 170, 0), (-55, 110, 12), (-47, 94, 12), (-80, 160, 0)]):
            def xyz(x):
                return [0, 0, sinal*x] if etapa == 1 else [sinal*x, 0, 0]
            campos = dict(frame=n, seq=n, cena=2 if etapa == 1 else 12,
                          tempo=n, etapa=etapa, motion=motion)
            eventos.append(dict(tipo="sonda_tx" if etapa else "tx", xyz=xyz(pos), **campos))
            if etapa:
                eventos.append(dict(tipo="sonda_rx", xyz=xyz(-pos), **campos))
            eventos.append(dict(tipo="conducao_rx" if etapa else "rx", recebido=n,
                                pos=xyz(pos+distancia), xyz=xyz(pos+distancia),
                                coerente=True, contato=n==1, **campos))
    assert [r["minimo"] for r in diag.conferir_corrida(dupla, etapa)] == [94, 94]
    ultimo = dupla[1].pop()
    with pytest.raises(ValueError):
        diag.conferir_corrida(dupla, etapa)
    dupla[1].append(ultimo)
    for e in dupla[1]:
        e["contato"] = False
    with pytest.raises(ValueError):
        diag.conferir_corrida(dupla, etapa)


def test_corrida_f_registros_locais(tmp_path):
    import shutil
    from travessia_m import fechar_partida

    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798748536717239900"
    for lado in range(2):
        arquivo = pasta/f"lado{lado}.jsonl"
        if not arquivo.exists():
            pytest.skip("registros locais da corrida F")
        shutil.copy(arquivo, tmp_path)
    assert fechar_partida(tmp_path, automatico=True, corrida=True)
    assert (tmp_path/"verificacao_f.txt").read_text(encoding="utf8").count("| corrida |") == 6


@pytest.mark.parametrize("distancia, suspender", [(0., True), (50., True), (93.99, True),
                                                (94., False), (95.23, False), (109.99, False)])
def test_faixa_de_repouso(distancia, suspender):
    from types import SimpleNamespace
    from sonda_reencontro import suspender_conducao
    local = dict(motion=0, xyz=(0, 0, 0))
    remoto = SimpleNamespace(motion=0, xyz=(0, 1, distancia))
    assert suspender_conducao(local, remoto, False, True) is suspender
    assert suspender_conducao(local, remoto, True, True)
    assert suspender_conducao(local, remoto, False, False)


def test_reproduzir_desalinhamento_anterior():
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798748536717239900"
    if not (pasta/"lado0.jsonl").exists():
        pytest.skip("registros locais da corrida F")
    dupla = [list(map(diag.json.loads, (pasta/f"lado{i}.jsonl").read_text(
        encoding="utf8").splitlines())) for i in range(2)]
    for lado, esperado in enumerate((24.66, 10.82)):
        janela, = diag.medir_repouso(dupla, 1, lado)
        assert round(janela["distancia"], 2) == 95.23
        assert round(janela["erro"], 2) == esperado
        assert janela["deslocamento"] == 0


def test_filtro_exige_restauracao_bloqueios_e_rejeita_salto_transitorio():
    eventos = [dict(tipo="boot", pid=1), dict(tipo="backup_rota", pid=1)]
    for n in range(10):
        eventos.extend([
            dict(tipo="sonda_tx", etapa=1, frame=n, motion=0),
            dict(tipo="sonda_rx", etapa=1, seq=n, motion=0, xyz=(120, 0, 0)),
            dict(tipo="conducao_rx", cena=2, frame=n, seq=n, coerente=True,
                 tempo=n/10, pos=(120, 0, 0), bloqueios_rota=n)])
    with pytest.raises(ValueError, match="restauração"):
        diag.conferir_rota_npc(eventos)
    eventos.append(dict(tipo="rota_restaurada", pid=1))
    assert diag.conferir_rota_npc(eventos) == dict(total=9, em_repouso=9, erro=0)
    eventos[-5]["pos"] = (120, 0, 78.51)
    with pytest.raises(ValueError, match="78.51"):
        diag.conferir_rota_npc(eventos)
    for e in eventos:
        if e["tipo"] == "conducao_rx":
            e["bloqueios_rota"] = 0
    with pytest.raises(ValueError, match="sem bloqueios"):
        diag.conferir_rota_npc(eventos)


def test_reproduzir_falha_de_afastamento_e_salto_em_p2():
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798770209943641500"
    if not (pasta/"lado0.jsonl").exists():
        pytest.skip("registros locais do primeiro filtro")
    dupla = [list(map(diag.json.loads, (pasta/f"lado{i}.jsonl").read_text(
        encoding="utf8").splitlines())) for i in range(2)]
    with pytest.raises(ValueError, match="separação máxima em repouso 116"):
        diag.conferir_corrida(dupla, 1)
    with pytest.raises(ValueError, match="78.51"):
        diag.conferir_rota_npc(dupla[1])


def test_reproduzir_filtro_estavel_e_corrida_exterior(tmp_path):
    import shutil
    from travessia_m import fechar_partida
    pasta = Path(__file__).resolve().parents[2]/"evidencias"/"t114b"/"1798772013517550900"
    for lado, total in enumerate((188, 159)):
        arquivo = pasta/f"lado{lado}.jsonl"
        if not arquivo.exists():
            pytest.skip("registros locais da correção de rota")
        eventos = list(map(diag.json.loads, arquivo.read_text(encoding="utf8").splitlines()))
        resultado = diag.conferir_rota_npc(eventos)
        assert resultado["total"] == total and resultado["erro"] == 0
        assert resultado["em_repouso"] >= 100
        shutil.copy(arquivo, tmp_path)
    assert fechar_partida(tmp_path, automatico=True, corrida=True)
