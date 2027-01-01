"""Testes sintéticos do analisador F7 (`atribuicao_f7.py`).

Validam as quatro classes de atribuição + indeterminado, registros
incompletos/fora de ordem, amostras descartadas, zona de suspensão e a volta
(sem diagnósticos). DADOS SINTÉTICOS — validam a lógica do analisador, não
são evidência de jogo (simulação não se transforma em evidência).
"""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import atribuicao_f7 as f7  # noqa: E402


def _tx(frame, xyz, motion=0, etapa=1, cena=2):
    return {"tipo": "sonda_tx", "tempo": frame / 60, "etapa": etapa, "cena": cena,
            "frame": frame, "xyz": list(xyz), "motion": motion, "yaw": 0.0}


def _rx(frame, seq, xyz, motion=0, etapa=1, cena=2):
    return {"tipo": "sonda_rx", "tempo": frame / 60, "etapa": etapa, "cena": cena,
            "frame": frame, "seq": seq, "xyz": list(xyz), "motion": motion,
            "yaw": 0.0, "limite": 128}


def _cond(frame, seq, pos, consumidos, comando=(0.0, 0.0, 0.0),
          passo=(0.0, 0.0, 0.0), origem=(0.0, 0.0, 0.0),
          bloqueios=0, flags=0, aplicado=0, contato=False, cena=2, diag=True,
          coerente=True):
    e = {"tipo": "conducao_rx", "tempo": frame / 60, "cena": cena, "seq": seq,
         "frame": frame, "pos": list(pos), "yaw": 0.0, "coerente": coerente,
         "consumidos": consumidos, "reserva_exterior": 12, "contato": contato,
         "repouso_sobreposto": False, "aguardando_separacao": False}
    if diag:
        e.update(bloqueios_rota=bloqueios, flags_npc=flags, origem_npc=list(origem),
                 passo_npc=list(passo), comando=list(comando), aplicado=aplicado)
    return e


def _montar(frames, local=(0.0, 0.0, 0.0), remoto=(100.0, 0.0, 0.0), etapa=1):
    """Eventos básicos: local na origem, remoto a d=100 (banda), ambos parados.

    Convenção temporal verificada em `enviar`: os diagnósticos do quadro N são
    lidos antes da publicação de N — `comando`/`passo` do quadro N são o que
    foi publicado/consumido no quadro N-1.
    """
    cena = {1: 2, 2: 12}[etapa]
    eventos = []
    for e in frames:
        eventos.append(_tx(e["frame"], local, etapa=etapa, cena=cena))
        eventos.append(_rx(e["frame"], e["seq"], remoto, etapa=etapa, cena=cena))
        eventos.append(e)
    return eventos


def _alinhado_frames():
    """4 quadros: publica em N-1, consome em N, posição segue o comando."""
    pubs = [(0.5, 0.0, 0.0), (0.75, 0.0, 0.0), (1.0, 0.0, 0.0), (1.25, 0.0, 0.0)]
    pos = [(99.0, 0.0, 0.0)]
    for p in pubs[:-1]:
        pos.append((pos[-1][0] + p[0], 0.0, 0.0))
    frames = []
    for i in range(4):
        anterior = pubs[i - 1] if i > 0 else (0.0, 0.0, 0.0)
        frames.append(_cond(100 + i, i, pos[i], consumidos=i, comando=anterior,
                            passo=anterior, aplicado=max(0, i - 1)))
    return frames


def _um_teste(transicao, etapa=1, local=(0.0, 0.0, 0.0), remoto=(100.0, 0.0, 0.0)):
    """Cenário de 3 quadros em que apenas a transição 1→2 é mutada."""
    frames = _alinhado_frames()[:3]
    transicao(frames[1], frames[2])
    return f7.analisar_lado(_montar(frames, local, remoto, etapa), 0, etapa=etapa)


def _classe(rel):
    return [(t["frame"], t["classe"]) for t in rel["transicoes"]]


def test_janela_alinhada_nao_atribui_divergencia():
    rel = f7.analisar_lado(_montar(_alinhado_frames()), 0)
    assert rel["por_classe"]["alinhado"] == 3
    assert sum(v for k, v in rel["por_classe"].items() if k != "alinhado") == 0
    assert rel["janelas"][0]["quadros"] == 4
    assert rel["janelas"][0]["d_min"] == 100.0


def test_comando_publicado_sem_consumacao():
    def mutar(a, b):
        b["consumidos"] = a["consumidos"]          # contador não avançou
        b["aplicado"] = a["aplicado"]              # última consumida não mudou
        b["pos"] = a["pos"]                        # sem consumo, sem deslocamento
    rel = _um_teste(mutar)
    assert ("102", "nao_consumido") in [(str(f), c) for f, c in _classe(rel)]


def test_vetor_aplicado_difere_do_comandado():
    # construção direta: passo=(3,0,0), comando=(0.75,0,0), posição seguiu o passo
    frames = _alinhado_frames()[:2]
    frames.append(_cond(102, 2, (frames[1]["pos"][0] + 3.0, 0.0, 0.0), consumidos=2,
                        comando=(0.75, 0.0, 0.0), passo=(3.0, 0.0, 0.0), aplicado=1))
    rel = f7.analisar_lado(_montar(frames), 0)
    assert rel["por_classe"]["vetor_incorreto"] == 1
    ev = next(t for t in rel["transicoes"] if t["classe"] == "vetor_incorreto")
    assert "FUN_80068044" in " ".join(ev["evidencia"])


def test_sobrescrita_nativa_apos_aplicacao_correta():
    def mutar(a, b):
        b["origem_npc"] = [4.0, 0.0, 0.0]          # rota nativa se manifestou
        b["pos"] = [a["pos"][0] + 5.0, 0.0, 0.0]   # posição não seguiu o comando
    rel = _um_teste(mutar)
    assert rel["por_classe"]["sobrescrita_nativa"] == 1


def test_sobrescrita_nativa_sem_atividade_da_ponte():
    def mutar(a, b):
        b["comando"] = a["comando"]                       # nada novo publicado
        b["consumidos"] = a["consumidos"]                 # nada consumido
        b["bloqueios_rota"] = a["bloqueios_rota"] + 1     # filtro F8 bloqueou a rota
        b["pos"] = [a["pos"][0] + 5.0, 0.0, 0.0]          # movimento só nativo
    rel = _um_teste(mutar)
    assert rel["por_classe"]["sobrescrita_nativa"] == 1


def test_colisao_sem_assinatura_nativa():
    def mutar(a, b):
        b["comando"] = a["comando"]
        b["consumidos"] = a["consumidos"]
        b["pos"] = (a["pos"][0] + 3.0, 0.0, 0.0)   # moveu sem ponte nem nativo
    rel = _um_teste(mutar)
    assert rel["por_classe"]["cenario"] == 1


def test_aplicacao_correta_mas_posicao_nao_segue_sem_assinatura():
    def mutar(a, b):
        b["pos"] = (a["pos"][0] + 3.0, 0.0, 0.0)   # passo==comando, não seguiu
    rel = _um_teste(mutar)
    assert rel["por_classe"]["cenario"] == 1


def test_assinaturas_competentes_dao_indeterminado():
    def mutar(a, b):
        b["passo_npc"] = [3.0, 0.0, 0.0]                    # passo ≠ comando…
        b["bloqueios_rota"] = a["bloqueios_rota"] + 1       # …e assinatura nativa junto
        b["pos"] = [a["pos"][0] + 3.0, 0.0, 0.0]
    rel = _um_teste(mutar)
    assert rel["por_classe"]["indeterminado"] == 1


def test_volta_sem_diagnosticos_e_indeterminada_no_movimento():
    frames = [
        _cond(100, 0, (99.0, 0.0, 0.0), consumidos=0, diag=False, cena=12),
        _cond(101, 1, (104.0, 0.0, 0.0), consumidos=0, diag=False, cena=12),
    ]
    rel = f7.analisar_lado(_montar(frames, etapa=2), 0, etapa=2)
    assert rel["por_classe"]["indeterminado"] == 1
    assert "cena!=2" in " ".join(rel["transicoes"][0]["evidencia"])


def test_volta_parada_fica_alinhada():
    frames = [
        _cond(100, 0, (99.0, 0.0, 0.0), consumidos=0, diag=False, cena=12),
        _cond(101, 1, (99.0, 0.0, 0.0), consumidos=0, diag=False, cena=12),
    ]
    rel = f7.analisar_lado(_montar(frames, etapa=2), 0, etapa=2)
    assert rel["por_classe"]["alinhado"] == 1


def test_exterior_antigo_sem_diagnosticos_e_recusado():
    frames = _alinhado_frames()[:2]
    for f in frames:
        for k in f7.DIAGNOSTICOS:
            f.pop(k, None)
    with pytest.raises(ValueError, match="sem diagnósticos"):
        f7.analisar_lado(_montar(frames), 0)


def test_registros_fora_de_ordem_sao_recusados():
    frames = _alinhado_frames()
    frames[2]["frame"] = frames[0]["frame"] - 5    # quadro regressivo
    with pytest.raises(ValueError, match="fora de ordem"):
        f7.analisar_lado(_montar(frames), 0)


def test_tempo_regressivo_e_recusado():
    frames = _alinhado_frames()
    frames[2]["tempo"] = frames[0]["tempo"] - 1    # quadro avança, relógio regressivo
    with pytest.raises(ValueError, match="fora de ordem"):
        f7.analisar_lado(_montar(frames), 0)


def test_etapa_invalida_e_recusada():
    with pytest.raises(ValueError, match="etapa inválida"):
        f7.analisar_lado([], 0, etapa=3)


def test_posicao_invalida_e_recusada():
    frames = _alinhado_frames()
    frames[1]["pos"] = [1.0, 2.0]                  # só 2 componentes
    with pytest.raises(ValueError, match="formato inválido"):
        f7.analisar_lado(_montar(frames), 0)


def test_amostra_incoerente_sai_contada():
    frames = _alinhado_frames()
    frames[1]["coerente"] = False
    rel = f7.analisar_lado(_montar(frames), 0)
    assert rel["descartes"]["incoerente"] == 1
    assert rel["quadros"] == 3


def test_conducao_sem_par_sonda_sai_contada():
    frames = _alinhado_frames()
    eventos = _montar(frames)
    orphan = dict(frames[-1])                      # em ordem (último quadro)…
    orphan["seq"] = 99                             # …mas sonda_rx com seq 99 não existe
    eventos.append(orphan)
    rel = f7.analisar_lado(eventos, 0)
    assert rel["descartes"]["sem_par"] == 1
    assert rel["quadros"] == len(frames)


def test_zona_de_suspensao_nao_vira_janela():
    rel = f7.analisar_lado(_montar(_alinhado_frames(), remoto=(90.0, 0.0, 0.0)), 0)
    assert rel["janelas"] == []
    assert rel["zona_suspensao"] == 4


def test_janela_de_um_quadro_nao_quebra():
    frames = _alinhado_frames()[:1]
    rel = f7.analisar_lado(_montar(frames), 0)
    assert rel["janelas"][0]["quadros"] == 1
    assert rel["transicoes"] == []


def _banda_eventos(locals_):
    """Janela contínua na banda: local por quadro, remoto a d=100, parados.

    DADOS SINTÉTICOS — medem os campos dos critérios F7 (quadros,
    deslocamento local, saltos), não atribuição de classe.
    """
    eventos = []
    for i, loc in enumerate(locals_):
        eventos.append(_tx(100 + i, loc))
        eventos.append(_rx(100 + i, i, (100.0, 0.0, 0.0)))
        eventos.append(_cond(100 + i, i, (99.0, 0.0, 0.0), consumidos=i))
    return eventos


def test_medicoes_das_criterios_f7():
    rel = f7.analisar_lado(_banda_eventos([(0.0, 0.0, 0.0)] * 7), 0)
    assert rel["janelas_min_seis"] == 1
    assert rel["janelas"][0]["quadros"] == 7
    assert rel["janelas"][0]["desloc_local"] == 0.0
    assert rel["saltos_quadros"] == 0


def test_desloc_local_medido_na_janela():
    locs = [(0.0, 0.0, 0.0)] * 3 + [(0.5, 0.0, 0.0)] * 4
    rel = f7.analisar_lado(_banda_eventos(locs), 0)
    assert rel["janelas"][0]["desloc_local"] == 0.5


def test_janela_curta_nao_conta_para_o_criterio():
    rel = f7.analisar_lado(_banda_eventos([(0.0, 0.0, 0.0)] * 5), 0)
    assert rel["janelas"][0]["quadros"] == 5
    assert rel["janelas_min_seis"] == 0


def test_salto_de_quadro_dentro_da_janela_e_contado():
    eventos = _banda_eventos([(0.0, 0.0, 0.0)] * 3)
    # remove a amostra de condução do quadro 101 (lacuna): a transição
    # 100→102 dentro da janela é um salto de quadro.
    eventos = [e for e in eventos
               if not (e["tipo"] == "conducao_rx" and e.get("frame") == 101)]
    rel = f7.analisar_lado(eventos, 0)
    assert rel["saltos_quadros"] == 1


def test_relatorio_cobre_os_dois_lados():
    dupla = [_montar(_alinhado_frames()), _montar(_alinhado_frames())]
    rel = f7.relatorio(dupla)
    assert set(rel) == {"lado0", "lado1"}
    assert rel["lado0"]["por_classe"]["alinhado"] == 3
    with pytest.raises(ValueError, match="faltou um lado"):
        f7.relatorio([dupla[0]])
