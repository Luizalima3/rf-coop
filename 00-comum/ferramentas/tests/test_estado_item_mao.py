"""Item na mao (T97): conservador, tri-estado, ordem/timeout/compatibilidade.

Sem fonte de coleta nem destino visual comprovados: o receptor expoe
DESCONHECIDO e `aplicar_visual` sem destino nao escreve nada. Um destino
falso (gravador) representa um FUTURO destino provado, nao o jogo.
"""
import sys
from pathlib import Path

import pytest

PONTE = Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"
sys.path.insert(0, str(PONTE))

import estado_item_mao as im
import pose_casa as casa
import protocolo_coop as pc


def env(seq, estado):
    return im.EnvelopeItemMao(seq, estado)


def test_desconhecido_distinto_de_vazio_e_de_item():
    assert im.EstadoItemMao.desconhecido() != im.EstadoItemMao.vazio()
    assert im.EstadoItemMao.desconhecido() != im.EstadoItemMao.com_item("x")
    assert im.coletar_sem_fonte() == im.EstadoItemMao.desconhecido()
    assert im.ReceptorItemMao().atual(0.0) == im.EstadoItemMao.desconhecido()


def test_troca_largar_e_vazio_explicito():
    r = im.ReceptorItemMao(timeout_s=10)
    assert r.aceitar(env(1, im.EstadoItemMao.com_item("A")), 0.0)
    assert r.atual(0.1) == im.EstadoItemMao.com_item("A")
    # troca A -> B
    assert r.aceitar(env(2, im.EstadoItemMao.com_item("B")), 0.2)
    assert r.atual(0.3) == im.EstadoItemMao.com_item("B")
    # largar: VAZIO explicito (soh via envelope explicito, nao via ausencia)
    assert r.aceitar(env(3, im.EstadoItemMao.vazio()), 0.4)
    assert r.atual(0.5) == im.EstadoItemMao.vazio()
    # permanecer vazio com seq nova continua VAZIO
    assert r.aceitar(env(4, im.EstadoItemMao.vazio()), 0.6)
    assert r.atual(0.7) == im.EstadoItemMao.vazio()


@pytest.mark.parametrize("estado", [
    lambda: im.EstadoItemMao(im.ITEM),
    lambda: im.EstadoItemMao(im.ITEM, ""),
    lambda: im.EstadoItemMao(im.ITEM, "   "),
    lambda: im.EstadoItemMao(im.ITEM, 42),
    lambda: im.EstadoItemMao(im.ITEM, True),
    lambda: im.EstadoItemMao(im.VAZIO, "A"),
    lambda: im.EstadoItemMao(im.DESCONHECIDO, "A"),
    lambda: im.EstadoItemMao("segurando"),
    lambda: im.EnvelopeItemMao(-1, im.EstadoItemMao.vazio()),
    lambda: im.EnvelopeItemMao(0x100000000, im.EstadoItemMao.vazio()),
    lambda: im.EnvelopeItemMao(True, im.EstadoItemMao.vazio()),
])
def test_estados_invalidos_rejeitados_sem_virar_vazio(estado):
    with pytest.raises(im.EstadoInvalidoErro):
        estado()


def test_ordem_duplicado_atrasado_e_rollover():
    r = im.ReceptorItemMao(timeout_s=10)
    assert r.aceitar(env(0xFFFFFFFE, im.EstadoItemMao.com_item("A")), 0.0)
    assert not r.aceitar(env(0xFFFFFFFE, im.EstadoItemMao.vazio()), 0.1)  # duplicado
    assert not r.aceitar(env(0xFFFFFFFD, im.EstadoItemMao.vazio()), 0.1)  # atrasado
    assert r.atual(0.2) == im.EstadoItemMao.com_item("A")  # rejeicao nao toca estado
    assert r.aceitar(env(1, im.EstadoItemMao.vazio()), 0.3)  # rollover u32
    assert r.atual(0.4) == im.EstadoItemMao.vazio()
    assert r.rejeitados["ordem"] == 2


def test_timeout_vira_desconhecido_nao_vazio_e_atrasado_nao_ressuscita():
    r = im.ReceptorItemMao(timeout_s=2.0)
    assert r.aceitar(env(5, im.EstadoItemMao.com_item("A")), 10.0)
    assert r.atual(11.9) == im.EstadoItemMao.com_item("A")
    assert r.atual(12.1) == im.EstadoItemMao.desconhecido()
    assert r.atual(12.1) != im.EstadoItemMao.vazio()
    # pacote atrasado apos o timeout nao ressuscita o estado antigo
    assert not r.aceitar(env(4, im.EstadoItemMao.com_item("A")), 12.2)
    assert r.atual(12.3) == im.EstadoItemMao.desconhecido()
    # seq nova volta a valer
    assert r.aceitar(env(6, im.EstadoItemMao.vazio()), 12.4)
    assert r.atual(12.5) == im.EstadoItemMao.vazio()


def test_serializacao_roundtrip_e_corrupcao_falha_fechado():
    for estado in (im.EstadoItemMao.desconhecido(), im.EstadoItemMao.vazio(),
                   im.EstadoItemMao.com_item("token-opaco")):
        e = env(7, estado)
        assert im.desserializar(im.serializar(e)) == e
    r = im.ReceptorItemMao()
    with pytest.raises(im.EstadoInvalidoErro):
        r.aceitar_bytes(b"lixo", 0.0)
    assert r.rejeitados["invalido"] == 1
    assert r.atual(0.0) == im.EstadoItemMao.desconhecido()
    bom = bytearray(im.serializar(env(1, im.EstadoItemMao.com_item("A"))))
    with pytest.raises(im.EstadoInvalidoErro):
        im.desserializar(bytes(bom[:-1]))  # truncado
    with pytest.raises(im.EstadoInvalidoErro):
        im.desserializar(bytes(bom) + b"x")  # excedente


def test_compatibilidade_v1_sem_campo_e_desconhecido_e_extra_rejeitado_pela_casa():
    # pacote RFCP V1 valido nao carrega item: receptor expoe DESCONHECIDO
    pacote = pc.empacotar(sessao=bytes(16), jogador=1, seq=1, frame=1,
                          cena=12, mapa=33, xyz=(0.0, 1.0, 2.0),
                          timestamp_ms=0)
    msg = pc.desempacotar(pacote)
    r = im.ReceptorItemMao()
    assert r.estado_de_pacote_sem_campo() == im.EstadoItemMao.desconhecido()
    assert msg.xyz == (0.0, 1.0, 2.0)
    # receptor antigo da casa nao aceita o extra novo pelo tamanho (fail-closed,
    # sem downgrade silencioso para "vazio")
    extra = im.serializar(env(1, im.EstadoItemMao.com_item("A")))
    assert casa.separar(pacote + extra) is None


def test_sem_destino_visual_nao_escreve_nada():
    chamadas = []
    assert im.aplicar_visual(im.EstadoItemMao.com_item("A")) == \
        "sem_destino_visual_comprovado"
    assert im.aplicar_visual(im.EstadoItemMao.vazio(), None) == \
        "sem_destino_visual_comprovado"
    assert chamadas == []


def test_destino_explicito_recebe_troca_e_largar_uma_vez_por_seq():
    gravador = []
    r = im.ReceptorItemMao(timeout_s=10)
    for seq, estado in [(1, im.EstadoItemMao.com_item("A")),
                        (1, im.EstadoItemMao.com_item("A")),  # dup: nao reaplica
                        (2, im.EstadoItemMao.com_item("B")),
                        (3, im.EstadoItemMao.vazio())]:
        if r.aceitar(env(seq, estado), float(seq)):
            im.aplicar_visual(r.atual(float(seq)), gravador.append)
    assert gravador == [im.EstadoItemMao.com_item("A"),
                        im.EstadoItemMao.com_item("B"),
                        im.EstadoItemMao.vazio()]


import math


def test_token_limite_bytes_utf8_coerente_e_serializavel():
    # 255 bytes ASCII: aceito e serializavel; 256: rejeitado na construcao
    ok = im.EstadoItemMao.com_item("a" * 255)
    assert im.desserializar(im.serializar(env(1, ok))).estado == ok
    with pytest.raises(im.EstadoInvalidoErro):
        im.EstadoItemMao.com_item("a" * 256)
    # multibyte: 63 x 4B = 252B aceito; 64 x 4B = 256B rejeitado (nao 64 chars)
    emoji = "\U0001F600"
    assert im.desserializar(
        im.serializar(env(1, im.EstadoItemMao.com_item(emoji * 63)))).estado.token == emoji * 63
    with pytest.raises(im.EstadoInvalidoErro):
        im.EstadoItemMao.com_item(emoji * 64)
    # surrogate isolado: erro de dominio na construcao, nunca UnicodeEncodeError cru
    with pytest.raises(im.EstadoInvalidoErro):
        im.EstadoItemMao.com_item("\ud800")
    with pytest.raises(im.EstadoInvalidoErro):
        im.EstadoItemMao.com_item("a\x7f")  # DEL


def test_todo_token_aceito_e_serializavel():
    for token in ["x", "a" * 255, "é" * 127, "\U0001F600" * 63]:
        e = env(3, im.EstadoItemMao.com_item(token))
        assert im.desserializar(im.serializar(e)) == e


@pytest.mark.parametrize("timeout", [math.nan, math.inf, -math.inf, 0, -1, True, "2", None])
def test_timeout_invalido_rejeitado(timeout):
    with pytest.raises(im.EstadoInvalidoErro):
        im.ReceptorItemMao(timeout_s=timeout)


def test_tempo_invalido_rejeita_sem_mutacao_parcial():
    r = im.ReceptorItemMao(timeout_s=10)
    assert r.aceitar(env(5, im.EstadoItemMao.com_item("A")), 10.0)
    for agora in (math.nan, math.inf, -math.inf, "11", None, True):
        with pytest.raises(im.EstadoInvalidoErro):
            r.aceitar(env(6, im.EstadoItemMao.vazio()), agora)
    # estado/marca intactos: seq 6 continua aceitavel com tempo valido
    assert r.atual(10.5) == im.EstadoItemMao.com_item("A")
    assert r.aceitar(env(6, im.EstadoItemMao.vazio()), 11.0)
    assert r.atual(11.0) == im.EstadoItemMao.vazio()


def test_aceitar_bytes_tempo_invalido_nao_consome_seq():
    r = im.ReceptorItemMao(timeout_s=10)
    dados = im.serializar(env(1, im.EstadoItemMao.com_item("A")))
    with pytest.raises(im.EstadoInvalidoErro):
        r.aceitar_bytes(dados, math.nan)
    assert r.atual(0.0) == im.EstadoItemMao.desconhecido()
    assert r.aceitar_bytes(dados, 1.0)


def test_regressao_de_relogio_rejeita_e_nao_ressuscita_expirado():
    r = im.ReceptorItemMao(timeout_s=2.0)
    assert r.aceitar(env(1, im.EstadoItemMao.com_item("A")), 10.0)
    with pytest.raises(im.EstadoInvalidoErro):
        r.aceitar(env(2, im.EstadoItemMao.vazio()), 9.0)  # regressao antes do aceite
    assert r.atual(10.5) == im.EstadoItemMao.com_item("A")  # sem mutacao parcial
    assert r.atual(13.0) == im.EstadoItemMao.desconhecido()  # expirou
    assert r.atual(10.5) == im.EstadoItemMao.desconhecido()  # regresso nao ressuscita
    with pytest.raises(im.EstadoInvalidoErro):
        r.aceitar(env(2, im.EstadoItemMao.vazio()), 11.0)  # ainda regressivo vs max visto
    assert r.aceitar(env(2, im.EstadoItemMao.vazio()), 13.5)  # tempo monotono volta a valer
    assert r.atual(13.5) == im.EstadoItemMao.vazio()


def test_atual_tempo_invalido_e_rejeicao_ordem_nao_avanca_relogio():
    r = im.ReceptorItemMao(timeout_s=10)
    assert r.aceitar(env(5, im.EstadoItemMao.com_item("A")), 10.0)
    with pytest.raises(im.EstadoInvalidoErro):
        r.atual(math.nan)
    assert not r.aceitar(env(4, im.EstadoItemMao.vazio()), 20.0)  # ordem: nao muta
    # relogio nao avancou para 20 pela rejeicao: aceite com seq nova em t=11 vale
    assert r.aceitar(env(6, im.EstadoItemMao.vazio()), 11.0)


def test_telemetria_declarada_desconhecido():
    assert im.resumo_telemetria() == {
        "item_mao": "desconhecido", "item_mao_fonte": "sem_coleta_comprovada"}

def test_limite_timeout_e_recuperacao_apos_rajada():
    r = im.ReceptorItemMao(timeout_s=2.0)
    item = im.EstadoItemMao.com_item("A")
    assert r.aceitar(env(10, item), 0.0)
    assert r.atual(2.0) == item
    assert r.atual(2.1) == im.EstadoItemMao.desconhecido()
    assert not r.aceitar(env(9, im.EstadoItemMao.vazio()), 2.2)
    assert r.atual(2.2) == im.EstadoItemMao.desconhecido()
    assert r.aceitar(env(11, item), 2.3)
    assert r.atual(2.3) == item
    