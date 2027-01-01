"""EV-19d. Dupla simulada, sem acesso ao emulador.

Desde a auditoria offline de 31/12/2026 inclui a bateria adversarial do
`travessia_m.verificar`: controle positivo com dupla sintética, registros
falsos, incompletos, duplicados e fora de ordem, vínculo de PID e falha em
um único lado. O mesmo dia endureceu o verificador (unicidade de singulares,
lado nas mensagens e `pid` conferido quando presente); os testes abaixo
cobrem os dois formatos de registro. Nenhuma parte executa o Dolphin ou toca
memória de jogo.
"""
import copy
import json
import sys
import time
import threading
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from types import SimpleNamespace as NS

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import ensaio_motion_udp
import travessia_m as rota
import sonda_reencontro as sonda
from conexao_segura import Carga04, quadro_inicial


def test_procedencia():
    d = NS(get_pid=lambda: 10)
    assert quadro_inicial(d) == 1502348
    for pid, quadro in [(11, 25), (10, 20), (10, 19)]:
        with pytest.raises(RuntimeError):
            quadro_inicial(Carga04(d, dict(pid=pid, frame=20), quadro))
    assert quadro_inicial(Carga04(d, dict(pid=10, frame=20), 25)) == 25


@pytest.mark.parametrize("ticks", [(55, 43), (42, 55), (51, 52), (43199, 43200)])
def test_espera_apenas_adiantado(monkeypatch, ticks):
    canal = NS(limite_rota=time.monotonic()+5, etapas=[[], []],
               barreira=threading.Barrier(2, timeout=2), cancelar=threading.Event())
    pausas, retomadas = [], []
    monkeypatch.setattr(sonda, "confirmar_pausa", lambda i,*a: pausas.append(i) or "ok")
    monkeypatch.setattr(sonda, "retomar_janela", lambda i,*a: retomadas.append(i))
    def jogar(i):
        t = ticks[i]
        def ler():
            nonlocal t
            valor = t
            if t < max(ticks):
                t += 2
            return NS(cena=2, calendario=NS(ticks=valor))
        rota.alinhar_hora(canal, i, ler, i, None, lambda *a,**kw: None)
    with ThreadPoolExecutor(2) as pool:
        if ticks[1] == 43200:
            with pytest.raises(RuntimeError):
                list(pool.map(jogar, range(2)))
        else:
            list(pool.map(jogar, range(2)))
    esperado = [ticks.index(max(ticks))] if abs(ticks[0]-ticks[1]) > 3 else []
    assert pausas == retomadas == esperado


def test_recusa_registro_incompleto():
    with pytest.raises(ValueError):
        rota.verificar([[], []])


# ---------------------------------------------------------------------------
# Bateria adversarial da auditoria offline de 31/12/2026.
#
# A dupla sintética abaixo reproduz o formato dos registros reais da sessão
# 1798694480559011400 (eventos por lado, sem emulador). O controle positivo
# prova que a bateria alcança as verificações mais profundas antes das
# mutações; sem ele, uma mutação "rejeitada" poderia falhar por motivo errado.
# ---------------------------------------------------------------------------

PUPPET = 0x929E8CE0
PLAYER = 0x929E48E0
A = [-1994.18, 699.0, 2254.0]     # posição de P1 no exterior
B = [-1932.14, 699.0, 2437.86]    # posição de P2 no exterior
C = [-290.68, 1.25, -622.04]      # posição de P1 na casa
D = [-283.10, 1.25, -615.70]      # posição de P2 na casa


def _estado(pid, frame=1459396):
    """Estado pós-retirada (slot livre) no formato aceito por conferir()."""
    return {
        "frame": frame, "ids_def": [0, 0, 2],
        "puppet": {"slot": 5, "ator": PUPPET, "valida": True, "vtable": 2151038592,
                   "classe": 183, "raiz": 0, "flag_260": 0, "ids": [0, 0, 140]},
        "player": {"slot": 0, "ator": PLAYER, "valida": True, "vtable": 2150957264,
                   "classe": 0, "raiz": 0x929FC940, "flag_260": 0, "ids": [0, 0, 0]},
        "contadores": {"L1": 1, "L2": 1, "L3": 0},
        "handles": {"L1": 2442270368, "L2": 1103},
        "pid": pid, "estado_slot": 0,
    }


def _bloco(etapa, cena, y, t0, f0):
    """Amostras de motion/condução/sonda de uma etapa + controle_restaurado.

    A ordem é a exigida pelos verificadores: `verificar_pose` com
    `apos_repouso` ignora amostras até coletar três repousos; em seguida
    `conferir_controle_m` exige repouso com quadro MAIOR que a corrida.
    """
    ev = []
    for j in range(3):  # repouso inicial
        f = f0 - 10 + j
        ev.append({"tipo": "motion_rx", "tempo": t0 + j*.1, "etapa": etapa, "npc": 0,
                   "frame": f, "coerente": True, "fase": 1.0 + j, "pose": f"rep{j}",
                   "valido": 1, "estado_254": 0, "recurso": 1, "produtor": 1,
                   "token_ativo": True, "eco": True, "quadro_monitor": f, "ator": PUPPET,
                   "motion": 0, "seq": j, "seq_recebida": j, "limite": 128,
                   "contador": 1, "seq_consumida": j})
    for i in range(3):  # corrida com fonte sonda e condução coerente
        f = f0 + i*6
        t = t0 + 1 + i*.5
        x = A[0] + i*20
        pos = [x, y, A[2]]
        xyz = [x + 5, y, A[2]]
        ev.append({"tipo": "sonda_rx", "tempo": t, "etapa": etapa, "cena": cena, "seq": i,
                   "frame": f + 100, "xyz": xyz, "motion": 12, "yaw": 0.0, "limite": 128})
        ev.append({"tipo": "conducao_rx", "tempo": t, "cena": cena, "seq": i, "frame": f,
                   "pos": pos, "yaw": 0.0, "coerente": True, "consumidos": i,
                   "reserva_exterior": 12, "repouso_sobreposto": False,
                   "aguardando_separacao": False})
        ev.append({"tipo": "motion_rx", "tempo": t, "etapa": etapa, "npc": 12, "frame": f,
                   "coerente": True, "fase": 17.0 + i*2, "pose": f"cor{i}", "valido": 1,
                   "estado_254": 0, "recurso": 1, "produtor": i + 1, "token_ativo": True,
                   "eco": True, "quadro_monitor": f, "ator": PUPPET, "motion": 12,
                   "seq": 7, "seq_recebida": 7, "limite": 128, "contador": 1,
                   "seq_consumida": 7})
    for j in range(3):  # repouso final, quadros após a corrida
        f = f0 + 40 + j*6
        ev.append({"tipo": "motion_rx", "tempo": t0 + 5 + j*.1, "etapa": etapa, "npc": 0,
                   "frame": f, "coerente": True, "fase": 30.0 + j, "pose": f"par{j}",
                   "valido": 1, "estado_254": 0, "recurso": 1, "produtor": 9,
                   "token_ativo": True, "eco": True, "quadro_monitor": f, "ator": PUPPET,
                   "motion": 0, "seq": 20 + j, "seq_recebida": 20 + j, "limite": 128,
                   "contador": 1, "seq_consumida": 20 + j})
    ev.append({"tipo": "controle_restaurado", "tempo": t0 + 10, "etapa": etapa, "cena": cena})
    return ev


def _lado(pid, cena_local, cena_par, pos_local2, pos_par2, pos_local12, pos_par12,
          relogio, relogio_remoto):
    """Um lado completo da dupla, no formato dos registros reais."""
    ev = [
        {"tipo": "boot", "tempo": 210833.0, "pid": pid, "porta": 52638},
        {"tipo": "baseline04", "tempo": 210845.0, "base": {"pid": pid, "frame": 1459031}},
        {"tipo": "criado04", "tempo": 210852.0, "estado": {"pid": pid, "frame": 1459082}},
        {"tipo": "rollback_ok", "tempo": 210885.0, "regioes": 6},
        {"tipo": "protegido", "tempo": 210887.0, "backup": f"backup_{pid}.json"},
    ]
    for etapa, cena in enumerate((12, 2, 12)):
        ev += [
            {"tipo": "retirada_backup", "tempo": 210890.0 + etapa,
             "arquivo": f"retirada_{pid}_{etapa}.json", "pid": pid, "cena": cena},
            {"tipo": "retirada_restaurada", "tempo": 210891.0 + etapa, "pid": pid, "cena": cena},
            {"tipo": "retirada_observada", "tempo": 210892.0 + etapa, "pid": pid, "cena": cena,
             "estado": _estado(pid)},
        ]
        if etapa == 2:
            break
        local, par = (cena_local, cena_par) if etapa == 0 else (cena_par, cena_local)
        ev.append({"tipo": "separados", "tempo": 210929.0 + etapa, "etapa": etapa + 1,
                   "estado": 0, "local": local, "par": par})
        if etapa == 0:
            ev.append({"tipo": "relogios_proximos", "tempo": 210985.0,
                       "local": relogio, "remoto": relogio_remoto})
        destino = 2 if etapa == 0 else 12
        ev.append({"tipo": "par_ativo", "tempo": 210991.0 + etapa, "cena": destino,
                   "raiz": "0x92a01f80", "alinhado": True,
                   "parceiro": pos_par2 if etapa == 0 else pos_par12,
                   "local": pos_local2 if etapa == 0 else pos_local12})
        y = 699.0 if etapa == 0 else 1.25
        ev += _bloco(etapa + 1, destino, y, 210991.5 + etapa, 1460247 + etapa*100)
    ev += [
        {"tipo": "reversao", "tempo": 211176.0, "origem": "saida_m", "regioes": 3},
        {"tipo": "rollback_s04", "tempo": 211176.5, "pid": pid, "frame": 1461935},
        {"tipo": "fim", "tempo": 211177.0, "pid": pid, "estado_intacto": True,
         "s05_intacto": True},
    ]
    return ev


def _dupla():
    """Dupla sintética válida: P1 casa→exterior→casa; P2 espelhado."""
    return [
        _lado(101, 2, 12, A, B, C, D, 186659, 186656),
        _lado(202, 12, 2, B, A, D, C, 186656, 186659),
    ]


def _achar(eventos, tipo, ocorrencia=1, cena=None):
    n = 0
    for e in eventos:
        if e["tipo"] == tipo and (cena is None or e.get("cena") == cena):
            n += 1
            if n == ocorrencia:
                return e
    raise AssertionError(f"tipo {tipo} não encontrado")


def _posicao_parceiro_fora(d):
    _achar(d[1], "par_ativo", cena=2)["local"] = [A[0] + 100, A[1], A[2]]


def test_controle_positivo_dupla_sintetica_aceita():
    """Se este teste falhar, todas as mutações abaixo perdem o significado."""
    rota.verificar(_dupla())


@pytest.mark.parametrize("mutar,esperado,trecho", [
    pytest.param(lambda d: d[1][0].update(pid=101), ValueError, "PID inválido",
                 id="pid-repetido"),
    pytest.param(lambda d: d[1][0].update(pid=0), ValueError, "PID inválido",
                 id="boot-sem-pid"),
    pytest.param(lambda d: _achar(d[1], "baseline04")["base"].update(pid=999),
                 ValueError, "procedência", id="baseline-de-outro-pid"),
    pytest.param(lambda d: _achar(d[1], "criado04")["estado"].update(pid=999),
                 ValueError, "procedência", id="criado-de-outro-pid"),
    pytest.param(lambda d: _achar(d[1], "criado04")["estado"].update(frame=1459031),
                 ValueError, "procedência", id="criado-sem-avanco-de-quadro"),
    pytest.param(lambda d: _achar(d[0], "retirada_observada", 1)["estado"]
                 .update(estado_slot=2), RuntimeError, "identidade ou recursos",
                 id="slot-ocupado-na-retirada"),
    pytest.param(lambda d: _achar(d[0], "retirada_observada", 1)["estado"]
                 ["contadores"].update(L1=2, L2=2, L3=1), RuntimeError,
                 "identidade ou recursos", id="contadores-vivos-na-retirada"),
    pytest.param(lambda d: _achar(d[0], "retirada_observada", 2)["estado"]
                 ["player"].update(raiz=0), RuntimeError, "identidade ou recursos",
                 id="jogador-ausente-na-retirada"),
    pytest.param(lambda d: _achar(d[0], "retirada_backup", 2).update(pid=202),
                 ValueError, "retirada divergente", id="retirada-backup-de-outro-pid"),
    pytest.param(lambda d: _achar(d[0], "retirada_restaurada", 3).update(pid=202),
                 ValueError, "retirada divergente", id="retirada-restaurada-de-outro-pid"),
    pytest.param(lambda d: _achar(d[0], "retirada_observada", 2).update(pid=202),
                 ValueError, "retirada divergente", id="retirada-observada-de-outro-pid"),
    pytest.param(lambda d: _achar(d[1], "rollback_s04").update(pid=101),
                 ValueError, "restauração de outra cópia", id="rollback-de-outro-pid"),
    pytest.param(lambda d: _achar(d[1], "fim").update(pid=101), ValueError,
                 "estado final", id="fim-de-outro-pid"),
    pytest.param(lambda d: _achar(d[1], "fim").update(estado_intacto=False), ValueError,
                 "estado final", id="fim-nao-integro"),
    pytest.param(lambda d: _achar(d[1], "fim").update(s05_intacto=False), ValueError,
                 "estado final", id="s05-nao-integro"),
    pytest.param(lambda d: _achar(d[1], "reversao").update(origem="outra"), ValueError,
                 "saída não restaurada", id="reversao-de-outra-origem"),
    pytest.param(lambda d: _achar(d[1], "par_ativo", cena=2).update(alinhado=False),
                 ValueError, "reencontro fora", id="reencontro-desalinhado"),
    pytest.param(lambda d: _achar(d[1], "par_ativo", cena=2).update(cena=12),
                 ValueError, "reencontro fora", id="reencontro-na-cena-errada"),
    pytest.param(_posicao_parceiro_fora, ValueError, "posição divergente",
                 id="posicao-do-parceiro-fora-do-limite-40"),
    pytest.param(lambda d: _achar(d[1], "separados", 1).update(estado=1), ValueError,
                 "separação não demonstrada", id="separados-com-parceiro-ativo"),
    pytest.param(lambda d: _achar(d[1], "separados", 1).update(local=2, par=2),
                 ValueError, "separação não demonstrada", id="separados-na-mesma-cena"),
    pytest.param(lambda d: _achar(d[0], "relogios_proximos").update(remoto=186614),
                 ValueError, "horários divergentes", id="relogios-distantes"),
])
def test_verificador_rejeita_registro_falso(mutar, esperado, trecho):
    d = _dupla()
    mutar(d)
    with pytest.raises(esperado, match=trecho):
        rota.verificar(d)


@pytest.mark.parametrize("tipo", [
    "boot", "baseline04", "criado04", "rollback_ok", "protegido", "separados",
    "relogios_proximos", "par_ativo", "controle_restaurado", "reversao",
    "rollback_s04", "fim", "retirada_backup", "retirada_restaurada",
    "retirada_observada",
])
def test_verificador_rejeita_lado_incompleto(tipo):
    d = _dupla()
    d[1] = [e for e in d[1] if e["tipo"] != tipo]
    with pytest.raises(ValueError):
        rota.verificar(d)


@pytest.mark.parametrize("alvo,campo_ausente", [
    (("boot", None), "pid"),
    (("retirada_backup", 12), "cena"),
    (("retirada_observada", None), "estado"),
    (("separados", None), "par"),
    (("par_ativo", 2), "alinhado"),
    (("par_ativo", 2), "parceiro"),
])
def test_verificador_rejeita_campo_ausente_com_mensagem_padronizada(alvo, campo_ausente):
    """L3 (fechamento parcial em 31/12/2026): campo ausente recusa com
    ValueError padronizada, não KeyError/TypeError. Amostras de movimento/
    condução seguem sob o `conferir_controle_m` compartilhado (relatório §11)."""
    d = _dupla()
    evento = _achar(d[1], alvo[0], cena=alvo[1])
    del evento[campo_ausente]
    with pytest.raises(ValueError, match="campo"):
        rota.verificar(d)


def test_verificador_rejeita_evento_malformado():
    """Registro que não é objeto (ou sem `tipo`) recusa na varredura inicial,
    mesmo depois do último evento consumido."""
    d = _dupla()
    d[0].append("registro que não é objeto")
    with pytest.raises(ValueError, match="malformado"):
        rota.verificar(d)


def test_verificador_rejeita_lado_inteiro_duplicado():
    d = _dupla()
    d[1] = copy.deepcopy(d[0])
    with pytest.raises(ValueError, match="PID inválido"):
        rota.verificar(d)


def test_verificador_rejeita_fim_falso_antes_do_real():
    d = _dupla()
    real = _achar(d[1], "fim")
    d[1].insert(d[1].index(real), {"tipo": "fim", "tempo": real["tempo"] - .1,
                                   "pid": 202, "estado_intacto": False,
                                   "s05_intacto": True})
    with pytest.raises(ValueError, match="estado final divergente"):
        rota.verificar(d)


@pytest.mark.parametrize("tipo", ["boot", "baseline04", "criado04", "rollback_ok",
                                  "protegido", "reversao", "rollback_s04", "fim"])
def test_verificador_rejeita_duplicado_apos_consumo(tipo):
    """L2, fechada pelo endurecimento de 31/12/2026: duplicados de eventos
    singulares que aparecem DEPOIS do consumo agora barram a sessão."""
    d = _dupla()
    d[1].append({"tipo": tipo, "tempo": 999999.0, "pid": 303, "origem": "outra"})
    with pytest.raises(ValueError, match="P2"):
        rota.verificar(d)


def test_verificador_ignora_duplicados_de_eventos_comuns():
    """A unicidade vale só para os singulares; repetições legítimas como
    `pausa` e `trajeto` (milhares na sessão real) não podem barra a sessão."""
    d = _dupla()
    d[0] += [{"tipo": "pausa", "tempo": 1.0, "valor": "x"},
             {"tipo": "trajeto", "tempo": 2.0, "quadro": 1, "cena": 12,
              "pos": [0.0, 0.0, 0.0]}]
    rota.verificar(d)


@pytest.mark.parametrize("tipo,cena", [
    ("separados", None), ("relogios_proximos", None),
    ("par_ativo", 2), ("controle_restaurado", 2),
])
def test_verificador_rejeita_pid_de_outro_processo_quando_presente(tipo, cena):
    """Checagem retrocompatível: quando o registro traz `pid` (logging novo),
    ele precisa coincidir com o PID de boot do lado."""
    d = _dupla()
    _achar(d[1], tipo, cena=cena)["pid"] = 999
    with pytest.raises(ValueError, match="P2"):
        rota.verificar(d)


def test_dupla_com_pid_nos_eventos_de_reencontro_e_aceita():
    """O formato novo de logging (pid em separados/par_ativo/controle_restaurado)
    passa pelo verificador endurecido."""
    d = _dupla()
    for lado, pid in enumerate((101, 202)):
        for e in d[lado]:
            if e["tipo"] in ("separados", "par_ativo", "controle_restaurado"):
                e["pid"] = pid
    rota.verificar(d)


def test_verificador_rejeita_restaurada_e_observada_trocadas():
    d = _dupla()
    rb = _achar(d[1], "retirada_restaurada", 1)
    ob = _achar(d[1], "retirada_observada", 1)
    i, j = d[1].index(rb), d[1].index(ob)
    d[1][i], d[1][j] = d[1][j], d[1][i]
    with pytest.raises(ValueError, match="retirada divergente"):
        rota.verificar(d)


def test_verificador_rejeita_reversao_fora_de_ordem():
    """`reversao` só é aceita depois de todos os eventos consumidos;
    movida para antes das retiradas finais, a sessão cai."""
    d = _dupla()
    rev = d[1].pop(d[1].index(_achar(d[1], "reversao")))
    d[1].insert(d[1].index(_achar(d[1], "controle_restaurado", 1)) + 1, rev)
    with pytest.raises(ValueError, match="saída não restaurada"):
        rota.verificar(d)


def test_verificador_rejeita_controle_restaurado_de_outra_etapa():
    d = _dupla()
    _achar(d[1], "controle_restaurado", 2)["etapa"] = 1
    with pytest.raises(ValueError, match="controle não restaurado"):
        rota.verificar(d)


def test_verificador_rejeita_fim_antes_do_rollback_s04():
    d = _dupla()
    fim = d[1].pop(d[1].index(_achar(d[1], "fim")))
    d[1].insert(d[1].index(_achar(d[1], "rollback_s04")), fim)
    with pytest.raises(ValueError, match="sem fim"):
        rota.verificar(d)


def test_verificador_rejeita_par_ativo_antes_de_separados():
    d = _dupla()
    pa = d[1].pop(d[1].index(_achar(d[1], "par_ativo", cena=2)))
    d[1].insert(d[1].index(_achar(d[1], "separados", 1)), pa)
    with pytest.raises(ValueError, match="reencontro fora"):
        rota.verificar(d)


def test_falha_em_um_lado_barra_a_aprovacao():
    d = _dupla()
    d[1] = [e for e in d[1] if e["tipo"] != "fim"]
    with pytest.raises(ValueError, match="P2 sem fim"):
        rota.verificar(d)


def test_falha_no_lado_0_tambem_barra_a_aprovacao():
    d = _dupla()
    _achar(d[0], "par_ativo", cena=2)["alinhado"] = False
    with pytest.raises(ValueError, match="reencontro fora"):
        rota.verificar(d)


def test_verificador_rejeita_tres_lados():
    primeiro, segundo = _dupla()
    with pytest.raises(ValueError, match="faltou um lado"):
        rota.verificar([primeiro, [], segundo])


# Reprodução local da auditoria: os registros brutos são locais por decisão
# de repositório (gitignore de `evidencias/**/*.jsonl`); o teste roda onde a
# evidência existe e é ignorado no CI público. O resumo sanitizado com hashes
# fica em 00-comum/evidencias/t114b/1798694480559011400/auditoria_offline_20261231.json.
SESSAO_EV19D = (Path(__file__).resolve().parents[3]
                / "00-comum/evidencias/t114b/1798694480559011400")


@pytest.mark.skipif(not (SESSAO_EV19D / "lado0.jsonl").exists(),
                    reason="registros brutos locais; resumo sanitizado versionado no mapa")
def test_reproducao_local_da_sessao_ev19d():
    """O verificador aceita a sessão real 1798694480559011400 a partir dos
    registros brutos — reprodução offline da conclusão da EV-19d."""
    lados = [list(map(json.loads, (SESSAO_EV19D / f"lado{i}.jsonl")
                      .read_text(encoding="utf8").splitlines())) for i in range(2)]
    rota.verificar(lados)


SESSAO_FORMATO_NOVO = (Path(__file__).resolve().parents[3]
                       / "00-comum/evidencias/t114b/1798708559320863700")


@pytest.mark.skipif(not (SESSAO_FORMATO_NOVO / "lado0.jsonl").exists(),
                    reason="registros brutos locais; resumo sanitizado versionado no mapa")
def test_reproducao_local_da_sessao_formato_novo():
    """Sessão D de 31/12/2026 (PIDs 33956/10612) — a primeira com o formato de
    evidência novo: `pid` em separados/par_ativo/controle_restaurado e `teste`
    no evento rede. O verificador endurecido confere esses PIDs e aceita."""
    lados = [list(map(json.loads, (SESSAO_FORMATO_NOVO / f"lado{i}.jsonl")
                      .read_text(encoding="utf8").splitlines())) for i in range(2)]
    rede = lados[0][next(i for i, x in enumerate(lados[0]) if x["tipo"] == "rede")]
    assert rede["teste"] is True  # roteiro sintético autodeclarado (fecha M1)
    for registros in lados:
        pid = next(x["pid"] for x in registros if x["tipo"] == "boot")
        for tipo in ("separados", "par_ativo", "controle_restaurado"):
            eventos = [x for x in registros if x["tipo"] == tipo]
            assert eventos and all(x.get("pid") == pid for x in eventos)
    rota.verificar(lados)


@pytest.mark.skipif(not (SESSAO_FORMATO_NOVO / "lado0.jsonl").exists(),
                    reason="reprodução local com registros do Dolphin")
def test_ficha_real_nao_confunde_roteiro_com_teclado(tmp_path):
    for i in range(2):
        nome = f"lado{i}.jsonl"
        (tmp_path/nome).write_bytes((SESSAO_FORMATO_NOVO/nome).read_bytes())
    assert rota.fechar_partida(tmp_path, automatico=True)
    ficha = tmp_path/"verificacao_f.txt"
    texto = ficha.read_text(encoding="utf8")
    assert "33956" in texto and "10612" in texto and "aceita" in texto
    with pytest.raises(FileExistsError):
        rota.fechar_partida(tmp_path, automatico=False)
    assert ficha.read_text(encoding="utf8") == texto
    dupla = [list(map(json.loads, (tmp_path/f"lado{i}.jsonl").read_text(encoding="utf8").splitlines()))
             for i in range(2)]
    with pytest.raises(ValueError, match="modo de controle"):
        rota.verificar_partida(dupla, automatico=False)


def test_ficha_parcial_mantem_erro(tmp_path):
    (tmp_path/"lado0.jsonl").write_text('{"tipo":"falha_reencontro","erro":"sem parceiro"}')
    assert not rota.fechar_partida(tmp_path, automatico=False)
    texto = (tmp_path/"verificacao_f.txt").read_text(encoding="utf8")
    assert "sem parceiro" in texto and "pendente" in texto and "aceita" not in texto


@pytest.mark.parametrize("campo,valor", [("sessao", "outra"), ("peer", ["local", 3]),
                                         ("teste", True), ("lado", 0)])
def test_ficha_recusa_mistura(campo, valor):
    dupla = [[dict(tipo="boot", pid=i+10), dict(tipo="rede", teste=False, lado=i,
              manual=True, sessao="dupla", peer=["local", 2-i], bind=["local", 1+i])]
             for i in range(2)]
    dupla[1][1][campo] = valor
    with pytest.raises(ValueError, match="dupla|modo de controle|identificação"):
        rota.verificar_partida(dupla, automatico=False)


def test_ficha_sem_saida_console_windows(tmp_path, monkeypatch):
    import io
    for lado in (0, 1):
        (tmp_path/f"lado{lado}.jsonl").write_text('{"tipo":"fim"}')
    buffer = io.BytesIO()
    console = io.TextIOWrapper(buffer, encoding="cp1252")
    with monkeypatch.context() as m:
        m.setattr(sys, "stdout", console)
        assert not rota.fechar_partida(tmp_path, automatico=False)
    assert "travessia não começou" in buffer.getvalue().decode("cp1252")


def _dupla_ficha(automatico=True):
    """Dupla sintética no formato novo para a ficha: `rede` com sessão/bind/peer
    e `pid` nos eventos de reencontro (exigência do `verificar_partida`)."""
    d = _dupla()
    for lado, registros in enumerate(d):
        pid = 101 if lado == 0 else 202
        registros.insert(1, {"tipo": "rede", "tempo": 210833.5, "lado": lado,
                             "manual": True, "teste": automatico,
                             "sessao": "dupla-teste", "peer": ["local", 2-lado],
                             "bind": ["local", 1+lado]})
        for e in registros:
            if e["tipo"] in ("separados", "par_ativo", "controle_restaurado"):
                e["pid"] = pid
    return d


def test_verificar_partida_aceita_dupla_nova_formato():
    """Controle positivo do portão da ficha: formato novo aceito nos dois modos
    (roteiro automático e teclado humano), com o `teste` coerente."""
    rota.verificar_partida(_dupla_ficha(automatico=True), automatico=True)
    rota.verificar_partida(_dupla_ficha(automatico=False), automatico=False)


@pytest.mark.parametrize("mutar,motivo", [
    pytest.param(lambda d: [e for e in d[1] if e["tipo"] == "par_ativo"][0].pop("pid"),
                 "PID confirmado", id="par-ativo-sem-pid"),
    pytest.param(lambda d: [e for e in d[0] if e["tipo"] == "separados"][0].update(pid=999),
                 "PID confirmado", id="separados-com-pid-estranho"),
    pytest.param(lambda d: d[1].append(dict(next(e for e in d[1] if e["tipo"] == "rede"))),
                 "única", id="rede-duplicada"),
    pytest.param(lambda d: next(e for e in d[1] if e["tipo"] == "rede").pop("sessao"),
                 "identificação da sessão", id="rede-sem-sessao"),
    pytest.param(lambda d: next(e for e in d[0] if e["tipo"] == "rede").pop("bind"),
                 "identificação da sessão", id="rede-sem-bind"),
    pytest.param(lambda d: next(e for e in d[1] if e["tipo"] == "rede").update(manual=False),
                 "modo de controle", id="manual-falso"),
    pytest.param(lambda d: next(e for e in d[1] if e["tipo"] == "rede").update(bind=["local", 1]),
                 "mesma dupla", id="bind-igual-nos-dois-lados"),
])
def test_verificar_partida_rejeita(mutar, motivo):
    """Bateria adversarial do portão da ficha (auditoria da série F, 31/12):
    PID obrigatório nos reencontros, `rede` única e com identificação de
    sessão, modo coerente e bind/peer trocados entre os lados."""
    d = _dupla_ficha()
    mutar(d)
    with pytest.raises(ValueError, match=motivo):
        rota.verificar_partida(d, automatico=True)


def test_verificar_partida_rejeita_evento_malformado():
    """O5 (auditoria da série F): o portão da ficha também recusa evento
    malformado com ValueError padronizada, não KeyError."""
    d = _dupla_ficha()
    d[0].append("lixo")
    with pytest.raises(ValueError, match="malformado"):
        rota.verificar_partida(d, automatico=True)


def test_verificar_partida_rejeita_lado_vazio():
    d = _dupla_ficha()
    d[1].clear()
    with pytest.raises(ValueError, match="sem eventos"):
        rota.verificar_partida(d, automatico=True)


@pytest.mark.parametrize("tipo,campo", [
    ("motion_rx", "pose"),
    ("sonda_rx", "xyz"),
    ("conducao_rx", "pos"),
])
def test_verificador_rejeita_amostra_de_movimento_incompleta(tipo, campo):
    """L3 (fechamento em 31/12/2026): campo ausente em amostra de
    motion/condução/sonda recusa com ValueError identificando o campo, em vez
    do KeyError cru do `conferir_controle_m` compartilhado (não alterado).
    `pose` só é consumido nas amostras de corrida (motion 12)."""
    d = _dupla()
    amostra = next(e for e in d[0] if e["tipo"] == tipo
                   and (tipo != "motion_rx" or e["motion"] == 12))
    del amostra[campo]
    with pytest.raises(ValueError, match=campo):
        rota.verificar(d)


def test_diagnostico_analogico_por_quadro():
    m = rota.MovimentoCasa()
    sl = NS(kpad_estado=lambda: {"stick_x_0x60": .5, "stick_y_0x64": 0.0},
            u32=lambda _: 10)
    for frame in (10, 10, 11, 12):
        m.amostrar(sl, dict(frame=frame, xyz=[0, 1, 0]))
    assert (m.total, m.ativos, m.lidos) == (3, 1, 1)
    assert not m.aviso(14, 1)
    assert "I/J/K/L" in m.aviso(15, 1)
    assert not m.aviso(16, 1)


def test_diagnostico_sem_input_nao_deduz_tecla():
    m = rota.MovimentoCasa()
    for frame in range(4):
        m.observar(dict(frame=frame, xyz=[frame*3, 500, frame*4]))
    assert m.maximo == 15 and not m.aviso(20, 0)
    assert "sem leitura" in m.texto()


@pytest.mark.parametrize("x", [float("nan"), 2, float("inf")])
def test_analogico_invalido_nao_equivale_a_repouso(x):
    m = rota.MovimentoCasa()
    sl = NS(kpad_estado=lambda: {"stick_x_0x60": x, "stick_y_0x64": 0.0},
            u32=lambda _: 1)
    m.amostrar(sl, dict(frame=1, xyz=[0, 1, 0]))
    assert not m.lidos


# preparar_s04 — guardas do retry de ErroLeitura (entrega d99627f4, F8).
# A sessão de leitura sempre falha; testam-se as guardas de segurança do
# retry (processo morto, PID trocado, prazo de 5 s), não o fluxo completo
# da carga — esse exige o harness de runtime.
def _chamar_preparar_s04_ate_retry(monkeypatch, *, proc_morto=False, pid_muda=False):
    """Executa preparar_s04 até o retry de ErroLeitura; devolve o número de
    tentativas de SessaoLeitura antes da propagação."""
    import hashlib
    import time as relogio_module
    import camada_leitura
    import medir_eventos_s05

    monkeypatch.setattr(hashlib, "sha256",
                        lambda dados: NS(hexdigest=lambda: rota.S04))
    monkeypatch.setattr(medir_eventos_s05, "continuar", lambda rsp: None)
    chamadas = []

    def sessao(pid=None):
        chamadas.append(pid)
        raise camada_leitura.ErroLeitura("quadro ainda não disponível")

    monkeypatch.setattr(camada_leitura, "SessaoLeitura", sessao)
    pid = 4242
    primeiro = {"v": True}

    def get_pid():
        if pid_muda and primeiro["v"]:
            primeiro["v"] = False
            return pid
        return pid + 1 if pid_muda else pid

    proc = NS(pid=pid, poll=lambda: 1 if proc_morto else None)
    d = NS(get_pid=get_pid)
    estado = NS(read_bytes=lambda: b"qualquer")
    relogio = {"t": 0.0}
    monkeypatch.setattr(relogio_module, "monotonic", lambda: relogio["t"])
    monkeypatch.setattr(relogio_module, "sleep",
                        lambda s: relogio.__setitem__("t", relogio["t"] + 0.3))
    with pytest.raises(camada_leitura.ErroLeitura):
        rota.preparar_s04(d, proc, estado, None, None, lambda *a, **kw: None)
    return len(chamadas)


def test_preparar_s04_retry_para_com_processo_morto(monkeypatch):
    """Processo morto durante a carga: o retry não insiste — propaga na
    primeira falha, sem esperar o prazo."""
    assert _chamar_preparar_s04_ate_retry(monkeypatch, proc_morto=True) == 1


def test_preparar_s04_retry_para_com_pid_trocado(monkeypatch):
    """PID alterado durante a carga: propaga na primeira falha."""
    assert _chamar_preparar_s04_ate_retry(monkeypatch, pid_muda=True) == 1


def test_preparar_s04_retry_esgota_prazo_e_propaga(monkeypatch):
    """Com processo vivo e PID estável, o retry dura até o prazo (~5 s de
    relógio falso) e então propaga o ErroLeitura."""
    assert _chamar_preparar_s04_ate_retry(monkeypatch) > 5
