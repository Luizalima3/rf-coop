"""Modelo temporal do calendário nativo — casos de borda e viradas.

Complementa test_mundo_coop.py com as regiões de fronteira exigidas pela
auditoria do relógio (RELOGIO_NATIVO_E_MODELO_TEMPORAL.md §16):
virada de minuto/hora/meia-noite/dia/semana/estação/ano, limites de ajuste,
amostras vencidas, pacotes em trânsito e idempotência de eventos.
Tudo offline; nenhum teste aqui provou execução no jogo.
"""
import multiprocessing as mp
import sys
from dataclasses import replace
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
import mundo_coop as mc

H = mc.Mundo(1000, 2, 33, 7, False, mc.Calendario(0, 0, 0, 4, 8, 0, 10))


def cal(**kw):
    return replace(H.calendario, **kw)


def mundo(calendario=H.calendario, **kw):
    return replace(H, calendario=calendario, **kw)


# ---------------------------------------------------------------- viradas ----

def test_virada_de_minuto_mantem_ticks_monotonos():
    fim = cal(fracao=29)
    inicio = mc.Calendario(0, 0, 0, 4, 8, 1, 0)
    assert inicio.ticks == fim.ticks + 1
    assert inicio.data == fim.data


def test_virada_de_hora():
    fim = cal(minuto=59, fracao=29)
    inicio = mc.Calendario(0, 0, 0, 4, 9, 0, 0)
    assert inicio.ticks == fim.ticks + 1


def test_meia_noite_avanca_o_contador_de_dia():
    # O dia nativo vira em 00:00 (não em 05:00); meia-noite é só virada de hora.
    fim = cal(hora=23, minuto=59, fracao=29)
    inicio = mc.Calendario(0, 0, 0, 5, 0, 0, 0)
    assert inicio.ticks == fim.ticks + 1
    assert inicio.data == fim.data + 1
    assert (inicio.estacao, inicio.semana) == (fim.estacao, fim.semana)


def test_viradas_de_dia_semana_estacao_e_ano():
    pares = [
        (cal(dia=0, hora=23, minuto=59, fracao=29), mc.Calendario(0, 0, 0, 1, 0, 0, 0)),
        (cal(semana=0, dia=5, hora=23, minuto=59, fracao=29), mc.Calendario(0, 0, 1, 0, 0, 0, 0)),
        (cal(estacao=0, semana=4, dia=5, hora=23, minuto=59, fracao=29), mc.Calendario(0, 1, 0, 0, 0, 0, 0)),
        (mc.Calendario(0, 3, 4, 5, 23, 59, 29), mc.Calendario(1, 0, 0, 0, 0, 0, 0)),
    ]
    for fim, inicio in pares:
        assert inicio.ticks == fim.ticks + 1
        assert inicio.data == fim.data + 1


def test_ano_maximo_conforme_saturacao_nativa():
    # FUN_80080BE0 satura o ano em 0x62 (98): o modelo nunca representa 99+.
    limite = mc.Calendario(98, 3, 4, 5, 23, 59, 29)
    assert limite.ano == 98
    with pytest.raises(ValueError):
        mc.Calendario(99, 0, 0, 0, 0, 0, 0)


def test_estacoes_tem_30_dias_e_o_ano_120():
    assert [mc.Calendario(0, e, 4, 5, 0, 0, 0).data for e in range(4)] == [29, 59, 89, 119]
    assert mc.Calendario(0, 3, 4, 5, 23, 59, 29).data == 4 * 5 * 6 - 1


# --------------------------------------------------------- ajuste (fração) ---

@pytest.mark.parametrize("fracao", [0, 1, 2, 3, 25, 26, 27, 28, 29])
def test_ajuste_nao_pisa_nas_regioes_de_virada(fracao):
    # A fração do lado corrigido (convidado) só é tocada dentro de 4..24:
    # o ajuste nunca interfere no 29→0 nem no 0→1 nativos.
    assert mc.ajustar(H, mundo(cal(fracao=fracao))) is None


def test_ajuste_passos_de_tres_para_os_dois_lados():
    assert mc.ajustar(H, mundo(cal(fracao=5))) == 8    # convidado atrás: +3
    assert mc.ajustar(H, mundo(cal(fracao=16))) == 13  # convidado à frente: -3


@pytest.mark.parametrize("minutos,corrigivel", [(0, False), (3, True), (6, True), (7, False)])
def test_ajuste_limita_a_divergencia_a_seis_minutos(minutos, corrigivel):
    # 1 minuto de jogo = 30 frações (FUN_80080BE0); divergência = minutos * 30.
    outro = mundo(cal(minuto=(0 + minutos) % 60))
    _, erro = mc.comparar(H, outro)
    assert abs(erro) == minutos * 30
    resultado = mc.ajustar(H, outro)
    assert (resultado is not None) == corrigivel, erro
    assert (4 <= abs(erro) <= 180) == corrigivel


def test_ajuste_exige_exterior_livre_e_mesmos_locais():
    for variante in (dict(cena=12), dict(fase=6), dict(ocupado=True),
                     dict(contexto=mc.Contexto.MENU), dict(mapa=1)):
        m = mundo(**variante)
        assert mc.ajustar(m, mundo()) is None
        assert mc.ajustar(mundo(), m) is None
    assert mc.ajustar(None, mundo()) is None
    assert mc.ajustar(mundo(), None) is None


def test_ajuste_recusa_datas_distintas_mesmo_com_erro_pequeno():
    # Dois dias de diferença (ou mais) é "datas_distintas"; um dia é
    # "dia_divergente" — ambos recusam ajuste (ver teste de virada de data).
    outro = mundo(cal(dia=2, fracao=10))
    assert mc.comparar(H, outro)[0] == "datas_distintas"
    assert mc.ajustar(H, outro) is None
    assert mc.ajustar(outro, H) is None


def test_diferenca_sinalizada_nos_dois_sentidos():
    _, atrasado = mc.comparar(H, mundo(cal(fracao=0)))
    _, adiantado = mc.comparar(mundo(cal(fracao=0)), H)
    assert atrasado < 0 < adiantado


# ------------------------------------------------------------- prazo_casa ---

def test_prazo_casa_nunca_deixa_p2_passar_p1():
    casa = replace(H, cena=12)
    assert mc.prazo_casa(casa, casa, 0) > 0
    assert mc.prazo_casa(casa, casa, 1) == 0          # sem atraso: P2 não avança
    for atraso in range(1, 30):
        p2 = replace(casa, calendario=cal(fracao=max(0, 10 - atraso)))
        if atraso < 30:
            assert mc.prazo_casa(casa, p2, 1) >= p2.frame
        else:
            assert mc.prazo_casa(casa, p2, 1) == 0
    # P2 adiantado em relação a P1: sem prazo.
    par = replace(casa, calendario=cal(fracao=11))
    assert mc.prazo_casa(casa, par, 1) == 0


def test_prazo_casa_veto_fora_do_estado_livre():
    for variante in (dict(cena=2), dict(fase=6), dict(ocupado=True),
                     dict(contexto=mc.Contexto.MENU), dict(mapa=1)):
        m = mundo(**variante)
        assert mc.prazo_casa(m, replace(m, cena=12), 0) == 0
        assert mc.prazo_casa(replace(m, cena=12), m, 1) == 0


# ------------------------------------------------------- canal e barreira ---

def test_canal_descarta_amostra_vencida_apos_700ms():
    canal = mc.CanalLocal(mp.get_context("spawn"))
    canal.publicar(0, H, agora=1)  # timestamp 0 é tratado como "sem registro"
    assert canal.ultimo(0, agora=700_000_000) == H
    assert canal.ultimo(0, agora=700_000_002) is None


def test_canal_exige_avanco_de_quadro_para_renovar():
    canal = mc.CanalLocal(mp.get_context("spawn"))
    canal.publicar(0, H, agora=0)               # quadro 1000
    canal.publicar(0, H, agora=100_000_000)     # mesmo quadro: `mudou` não avança
    assert canal.ultimo(0, agora=700_000_001) is None


def test_barreira_levanta_piso_com_pacote_em_transito_e_descarta_antigo():
    b = mc.BarreiraMundo(0)
    menu = mundo(contexto=mc.Contexto.MENU, ultima_enviada=50)
    assert not b.permitir(H, menu, 3)
    assert not b.permitir(H, menu, 40)   # em trânsito, abaixo do piso 50
    assert not b.permitir(H, menu, 50)   # igual ao piso
    assert not b.permitir(H, menu, 51)   # acima do piso, mas ainda em menu
    # Retomada: três quadros estáveis e sequência acima do piso elevado.
    # Pacotes vistos durante a estabilização também elevam o piso (EV-28).
    assert not b.permitir(mundo(frame=2000), mundo(frame=2000), 52)
    assert not b.permitir(mundo(frame=2001), mundo(frame=2001), 53)
    assert b.permitir(mundo(frame=2002), mundo(frame=2002), 54)


def test_barreira_detecta_regressao_de_quadro_e_reinicia_estabilizacao():
    b = mc.BarreiraMundo(0)
    for i in range(3):
        assert b.permitir(mundo(frame=100 + i), mundo(frame=100 + i), i) == (i == 2)
    assert not b.permitir(mundo(frame=200), mundo(frame=98), 3)
    assert b.motivo == "regressao"
    assert not b.permitir(mundo(frame=201), mundo(frame=201), 4)
    assert not b.permitir(mundo(frame=202), mundo(frame=202), 5)
    assert b.permitir(mundo(frame=203), mundo(frame=203), 6)


def test_comparar_classifica_todos_os_estados_de_suspensao():
    pares = [
        (mundo(), None, "sem_amostra"),
        (mundo(), mundo(contexto=mc.Contexto.MENU), "menu"),
        (mundo(), mundo(contexto=mc.Contexto.FORA_DO_MUNDO), "fora_do_mundo"),
        (mundo(), mundo(contexto=mc.Contexto.CONTROLE_BLOQUEADO), "controle_bloqueado"),
        (mundo(), mundo(contexto=mc.Contexto.INTERACAO_ATIVA), "interacao_ativa"),
        (mundo(), mundo(fase=5), "transicao_ou_evento"),
        (mundo(), mundo(ocupado=True), "transicao_ou_evento"),
        (mundo(), mundo(cena=12), "locais_distintos"),
        (mundo(), mundo(cal(dia=2)), "datas_distintas"),
        (mundo(), mundo(cal(dia=5)), "dia_divergente"),
        (mundo(), mundo(cal(minuto=0, fracao=10)), "livre"),
    ]
    for host, convidado, esperado in pares:
        assert mc.comparar(host, convidado)[0] == esperado, esperado
        if convidado is not None:
            assert mc.comparar(convidado, host)[0] == esperado
    # Adiantado/atrasado são papéis: quem está à frente recebe o oposto.
    assert mc.comparar(H, mundo(cal(minuto=40)))[0] == "adiantado"
    assert mc.comparar(mundo(cal(minuto=40)), H)[0] == "atrasado"
    assert mc.comparar(H, mundo(cal(hora=7, minuto=50)))[0] == "atrasado"
    assert mc.comparar(mundo(cal(hora=7, minuto=50)), H)[0] == "adiantado"


# --------------------------------------------------- eventos diários (I4) ----

def test_evento_diario_aplicado_uma_unica_vez_na_retomada():
    """Contrato I4: o evento carrega a sequência do autor; a barreira eleva o
    piso com pacotes vistos durante a suspensão e a retomada exige sequência
    nova, então o reenvio do pacote antigo não reaplica o evento."""
    b = mc.BarreiraMundo(0)
    aplicados = []

    def passo(frames, seq, evento=None):
        ok = b.permitir(mundo(frame=frames), mundo(frame=frames), seq)
        if ok:
            aplicados.append((evento, seq))
        return ok

    assert not passo(100, 1)
    assert not passo(101, 2)
    assert passo(102, 3, "virada_dia")
    assert aplicados == [("virada_dia", 3)]
    menu = mundo(contexto=mc.Contexto.MENU, ultima_enviada=3)
    assert not b.permitir(mundo(frame=110), menu, 3)      # reenvio do pacote do evento
    for seq in (4, 5):
        assert not b.permitir(mundo(frame=111 + seq % 2), mundo(frame=111 + seq % 2), seq)
    assert b.permitir(mundo(frame=114), mundo(frame=114), 6)
    assert aplicados == [("virada_dia", 3)]               # nada duplicado
    assert not b.permitir(mundo(frame=115), menu, 3)      # pacote antigo segue vetado


# --------------------------------------------- saturação do ano 98 (RE) -----

def test_saturacao_ano98_cicla_campos_e_quebra_monotonia_do_ticks():
    """FUN_80080BE0 satura só o ano: estação/semana/dia seguem ciclando
    (mod 4/5/6 incondicionais). O tick seguinte ao fim do ano 98 volta ao
    início do ano 98 — o modelo linear regresse 120 dias por construção."""
    fim_ano98 = mc.Calendario(98, 3, 4, 5, 23, 59, 29)
    inicio_ciclo = mc.Calendario(98, 0, 0, 0, 0, 0, 0)
    assert inicio_ciclo.ano == 98                      # o ano nativo NÃO avança
    assert (inicio_ciclo.estacao, inicio_ciclo.semana, inicio_ciclo.dia) == (0, 0, 0)
    assert inicio_ciclo.ticks < fim_ano98.ticks        # regressão de 120 dias
    assert inicio_ciclo.data < fim_ano98.data


def test_saturacao_ano98_falha_fechado_nos_tres_mecanismos():
    host = mundo(mc.Calendario(98, 3, 4, 5, 23, 59, 29))
    convidado = mundo(mc.Calendario(98, 0, 0, 0, 0, 0, 0))
    estado, _ = mc.comparar(host, convidado)
    assert estado == "datas_distintas"                 # bloqueio, nunca "livre"
    assert mc.ajustar(host, convidado) is None
    assert mc.ajustar(convidado, host) is None
    casa_h, casa_c = replace(host, cena=12), replace(convidado, cena=12)
    assert mc.prazo_casa(casa_h, casa_c, 0) == 0
    assert mc.prazo_casa(casa_h, casa_c, 1) == 0


def test_ano_maximo_e_constante_unica():
    assert mc.ANO_MAX == 98
    with pytest.raises(ValueError):
        mc.Calendario(mc.ANO_MAX + 1, 0, 0, 0, 0, 0, 0)
    assert mc.Calendario(mc.ANO_MAX, 0, 0, 0, 0, 0, 0).ano == mc.ANO_MAX


# ------------------------------------------- janela do fim de dia (04:59) ----

def test_janela_fim_de_dia_marca_o_cruzamento_de_3_fracoes():
    fora = [(4, 0), (4, 57), (4, 58, 0), (4, 58, 26), (5, 0), (3, 59), (23, 59)]
    for hora, minuto, *resto in fora:
        fracao = resto[0] if resto else 0
        c = cal(hora=hora, minuto=minuto, fracao=fracao)
        assert not mc.janela_fim_de_dia(c), (hora, minuto, fracao)
    for fracao in (27, 28, 29):
        assert mc.janela_fim_de_dia(cal(hora=4, minuto=58, fracao=fracao))
    for fracao in range(30):
        assert mc.janela_fim_de_dia(cal(hora=4, minuto=59, fracao=fracao))


def test_ajuste_recusa_a_janela_do_fim_de_dia_nos_dois_lados():
    # Ambos a 04:58 com divergência corrigível: sem a janela, corrigiria.
    host = mundo(cal(hora=4, minuto=58, fracao=26))
    atrasado = mundo(cal(hora=4, minuto=58, fracao=20))
    assert mc.ajustar(host, atrasado) == 23
    # Host na janela (fracao 28 + 3 cruzaria 04:59): recusa.
    host_janela = mundo(cal(hora=4, minuto=58, fracao=28))
    assert mc.ajustar(host_janela, atrasado) is None
    # Convidado na janela (04:59 inteiro): recusa.
    convidado_459 = mundo(cal(hora=4, minuto=59, fracao=0))
    host_458 = mundo(cal(hora=4, minuto=58, fracao=10))
    assert mc.ajustar(host_458, convidado_459) is None
    assert mc.ajustar(convidado_459, host_458) is None


def test_prazo_casa_recusa_a_janela_do_fim_de_dia():
    casa = replace(H, cena=12)
    borda = replace(casa, calendario=cal(hora=4, minuto=58, fracao=27))
    seguro = replace(casa, calendario=cal(hora=4, minuto=58, fracao=26))
    assert mc.prazo_casa(borda, seguro, 0) == 0
    assert mc.prazo_casa(seguro, borda, 1) == 0
    assert mc.prazo_casa(seguro, seguro, 0) > 0


# ----------------------------------------- virada de data com lados distintos

def test_virada_de_data_bloqueia_e_classifica_como_dia_divergente():
    """P1 cruza 00:00 dentro de casa antes de P2: nenhum lado recebe prazo
    (fail-closed deliberado). O caso de exatamente um dia recebe classe
    própria para diagnóstico — a recuperação é o evento I4, não o prazo."""
    p1_cruzou = mundo(cena=12, calendario=mc.Calendario(0, 0, 0, 5, 0, 0, 5))
    p2_antes = mundo(cena=12, calendario=mc.Calendario(0, 0, 0, 4, 23, 59, 25))
    assert mc.comparar(p1_cruzou, p2_antes)[0] == "dia_divergente"
    assert mc.comparar(p2_antes, p1_cruzou)[0] == "dia_divergente"
    assert mc.prazo_casa(p1_cruzou, p2_antes, 0) == 0
    assert mc.prazo_casa(p1_cruzou, p2_antes, 1) == 0
    # Mais de um dia (ou wrap do ano 98) continua "datas_distintas".
    longe = replace(p1_cruzou, calendario=mc.Calendario(0, 0, 0, 2, 23, 59, 25))
    assert mc.comparar(p1_cruzou, longe)[0] == "datas_distintas"
    # Ajuste nunca atravessa virada de data.
    fora_casa = replace(p1_cruzou, cena=2)
    fora_antes = replace(p2_antes, cena=2)
    assert mc.ajustar(fora_casa, fora_antes) is None
    assert mc.ajustar(fora_antes, fora_casa) is None


# ------------------------------------------------- tick nativo reconstruído --

def test_tick_nativo_reconstruido_bate_com_o_modelo():
    """Replica FUN_80080BE0 fração a fração durante uma estação completa e
    confere a cascata de carries contra data/ticks do modelo."""
    ano, estacao, semana, dia, hora, minuto, fracao = 0, 0, 0, 4, 8, 0, 0
    anterior = None
    for _ in range(30 * 60 * 24 * 30):  # 30 dias = 1 estação (43.200 minutos)
        carry_f = (fracao + 1) // 30
        fracao = (fracao + 1) % 30
        minuto_n = minuto + carry_f
        carry_m = minuto_n // 60
        minuto = minuto_n % 60
        hora_n = hora + carry_m
        carry_h = hora_n // 24
        hora = hora_n % 24
        dia_n = dia + carry_h
        carry_d = dia_n // 6
        dia = dia_n % 6
        semana_n = semana + carry_d
        carry_s = semana_n // 5
        semana = semana_n % 5
        estacao_n = estacao + carry_s
        carry_e = estacao_n // 4
        estacao = estacao_n % 4
        ano = min(ano + carry_e, 98)
        c = mc.Calendario(ano, estacao, semana, dia, hora, minuto, fracao)
        if anterior is not None:
            assert c.ticks == anterior + 1
        anterior = c.ticks
    assert (ano, estacao, semana, dia, hora, minuto, fracao) == (0, 1, 0, 4, 8, 0, 0)
