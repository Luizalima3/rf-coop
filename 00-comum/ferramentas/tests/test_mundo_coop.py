from dataclasses import replace
import multiprocessing as mp
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
import mundo_coop as mc


H = mc.Mundo(100, 2, 33, 7, False, mc.Calendario(0, 0, 0, 4, 7, 36, 15))


def mudar(**kw):
    return replace(H, calendario=replace(H.calendario, **kw))


@pytest.mark.parametrize("lado", [0, 1])
def test_mudanca_simultanea_sem_amostra_de_transicao(lado):
    b = mc.BarreiraMundo(lado)
    for i in range(3):
        m = replace(H, frame=100+i)
        assert b.permitir(m, m, i) == (i == 2)
    for i in range(3):
        m = replace(H, cena=12, frame=120+i, ultima_enviada=20)
        assert not b.permitir(m, m, 15+i)
    assert b.motivo == "aguardando_pacote"
    assert not b.permitir(m, m, 20)
    assert b.permitir(m, m, 21)


def test_relogio_interior_com_prazo():
    casa = replace(H, cena=12)
    assert mc.prazo_casa(casa, casa, 0) == 106
    assert mc.prazo_casa(casa, casa, 1) == 0
    for atraso in range(1, 15):
        p2 = replace(mudar(fracao=15-atraso), cena=12)
        assert mc.prazo_casa(casa, p2, 1) == 100 + min(6, 2*atraso)
        assert bool(mc.prazo_casa(casa, p2, 0)) == (atraso <= 3)
    for outro in (None, H, replace(casa, ocupado=True), replace(casa, fase=6),
                  replace(casa, contexto=mc.Contexto.MENU), replace(mudar(minuto=37), cena=12)):
        for lado in (0, 1):
            assert mc.prazo_casa(casa, outro, lado) == mc.prazo_casa(outro, casa, lado) == 0


@pytest.mark.parametrize("viajante", [0, 1])
def test_tempo_separado_nao_libera_presenca(viajante):
    par = [replace(H, cena=12), replace(mudar(fracao=13), cena=12)]
    par[viajante] = replace(par[viajante], cena=2)
    b = mc.BarreiraMundo()
    for i in range(5):
        h, c = [replace(x, frame=100+i) for x in par]
        assert not b.permitir(h, c, i) and b.motivo == "locais_distintos"
        assert mc.prazo_casa(h, c, 0) == 0
        assert mc.prazo_separados(h, c, 0, viajante) == 106+i
        assert mc.prazo_separados(h, c, 1, viajante) == 104+i
        assert mc.prazo_separados(h, c, 1, 1-viajante) == 0
    for falha in (None, replace(c, mapa=99), replace(c, fase=5), replace(c, ocupado=True),
                  replace(c, contexto=mc.Contexto.MENU), replace(c, calendario=mudar(dia=5).calendario)):
        for lado in (0, 1):
            assert mc.prazo_separados(h, falha, lado, viajante) == 0


@pytest.mark.parametrize("campo,limite", list(zip("ano estacao semana dia hora minuto fracao".split(),
                                                 (99, 4, 5, 6, 24, 60, 30))))
def test_limites(campo, limite):
    for v in (-1, limite, True):
        with pytest.raises(ValueError):
            mudar(**{campo: v})


def test_viradas():
    fim = mc.Calendario(0, 3, 4, 5, 23, 59, 29)
    inicio = mc.Calendario(1, 0, 0, 0, 0, 0, 0)
    assert inicio.ticks == fim.ticks + 1
    assert mc.ajustar(replace(H, calendario=inicio), replace(H, calendario=fim)) is None


def test_ritmo():
    assert mc.ajustar(H, mudar(minuto=35)) == 18
    assert mc.ajustar(H, mudar(minuto=37)) == 12
    for fracao in range(30):
        n = mc.ajustar(H, mudar(fracao=fracao))
        if n is not None:
            assert 0 < n < 29 and abs(n-15) < abs(fracao-15)


@pytest.mark.parametrize("outro", [None, replace(H, fase=5), replace(H, fase=6),
                                   replace(H, ocupado=True), replace(H, cena=12),
                                   replace(H, mapa=1), mudar(dia=5), mudar(hora=9)])
def test_sem_correcao(outro):
    assert mc.ajustar(H, outro) is None and mc.ajustar(outro, H) is None


def test_parado_nao_renova():
    canal = mc.CanalLocal(mp.get_context("spawn"))
    assert canal.ultimo(0) is None
    canal.publicar(0, H, 100)
    assert canal.ultimo(0, 101) == H
    canal.publicar(0, H, 900000100)
    assert canal.ultimo(0, 900000101) is None
    novo = replace(H, frame=102)
    canal.publicar(0, novo, 900000102)
    assert canal.ultimo(0, 900000103) == novo


def test_menu_parado_preserva_veto_apenas_com_leitura_recente():
    canal = mc.CanalLocal(mp.get_context("spawn"))
    menu = replace(H, contexto=mc.Contexto.MENU, ultima_enviada=81)
    canal.publicar(0, menu, 1)
    canal.publicar(0, menu, 900000001)
    assert canal.ultimo(0, 900000002) == menu
    assert canal.ultimo(0, 1700000001) is None
    canal.publicar(0, H, 1700000002)
    assert canal.ultimo(0, 1700000003) is None


@pytest.mark.parametrize("lado", [0, 1])
def test_descarta_pacote_em_transito_na_saida_do_menu(lado):
    b = mc.BarreiraMundo(lado)
    def aplicar(frame, contexto, enviada, recebida):
        local = replace(H, frame=frame, ultima_enviada=900)
        outro = replace(H, frame=frame, contexto=contexto, ultima_enviada=enviada)
        par = (local, outro) if lado == 0 else (outro, local)
        return b.permitir(*par, recebida)

    assert not aplicar(100, mc.Contexto.MENU, 80, 70)
    assert not aplicar(101, mc.Contexto.LIVRE, 81, None)
    assert not aplicar(102, mc.Contexto.LIVRE, 82, 72)
    assert not aplicar(103, mc.Contexto.LIVRE, 83, 80)
    assert not aplicar(104, mc.Contexto.LIVRE, 84, 82)
    assert aplicar(105, mc.Contexto.LIVRE, 85, 83)


@pytest.mark.parametrize("evento", [replace(H, contexto=mc.Contexto.INTERACAO_ATIVA),
                                    replace(H, contexto=mc.Contexto.MENU), None, replace(H, ocupado=True), replace(H, fase=6),
                                    mudar(minuto=37), replace(H, cena=12)])
def test_barreira_espera_os_dois_e_exige_pacote_novo(evento):
    b = mc.BarreiraMundo()
    for i in range(3):
        m = replace(H, frame=100+i)
        assert b.permitir(m, m, i) == (i == 2)
    assert not b.permitir(m, evento, 3)
    for i in range(5):
        assert not b.permitir(replace(H, frame=103+i), m, 4+i)
    assert not b.permitir(replace(H, frame=108), replace(H, frame=108), 9)
    m = replace(H, frame=109)
    assert not b.permitir(m, m, 9)
    assert b.permitir(m, m, 10)


def test_leitura_mista_recusada():
    class S:
        def u32(self, a):
            return {mc.FRAME: 100, mc.FASE: 7, mc.CENA: 2, mc.JOGADOR: 0x929E48E0, mc.MODO: 4}.get(a, 0)

        def ler(self, a, n):
            return b"!" if a == mc.MAPA else next(self.cal)

    s = S()
    cal = bytes(H.calendario.campos())
    s.cal = iter([cal, cal, cal, cal[:-1]+b"\0"])
    assert mc.ler(s) == H
    assert mc.ler(s) is None


@pytest.mark.parametrize("cena,modo,controle,nome", [
    (12, 4, 0x88000000, "livre"),
    (12, 4, 0xC8000000, "controle_bloqueado"),
    (12, 8, 0xC8000000, "menu"),
    (12, 9, 0x88000000, "modo_desconhecido"),
    (64, 4, None, "fora_do_mundo"),
    (12, 4, None, "sem_ator"),
])
def test_contexto_na_dupla(cena, modo, controle, nome):
    contexto = mc.classificar(cena, modo, controle)
    canal = mc.CanalLocal(mp.get_context("spawn"))
    canal.publicar(1, replace(H, contexto=contexto), 1)
    par = canal.ultimo(1, 2)
    assert mc.comparar(H, par)[0] == mc.comparar(par, H)[0] == nome
    if nome != "livre":
        assert mc.ajustar(mudar(minuto=35), par) is None
        assert mc.ajustar(par, mudar(minuto=35)) is None
    canal.publicar(1, None)
    assert canal.ultimo(1) is None


@pytest.mark.parametrize("lado", [0, 1])
def test_recuo_entre_avancos_conjuntos(lado):
    b = mc.BarreiraMundo(lado)

    def passo(a, c, seq):
        par = (replace(H, frame=a), replace(H, frame=c))
        return b.permitir(*par[::1 if lado == 0 else -1], seq)

    assert not passo(100, 100, 1)
    assert not passo(101, 101, 2)
    assert passo(102, 102, 3)
    assert passo(110, 102, 4)
    assert not passo(105, 103, 5)
    assert b.motivo == "regressao"
    assert not passo(106, 104, 6)
    assert not passo(107, 105, 7)
    assert not passo(108, 106, 7)
    assert passo(109, 107, 8)


def test_interacao_exige_controle_bloqueado():
    assert mc.classificar(12, 4, 0x88000000, 1) == mc.Contexto.LIVRE
    for controle in (0xC8000000, 0xCC000000):
        contexto = mc.classificar(12, 4, controle, 1)
        assert contexto == mc.Contexto.INTERACAO_ATIVA
        par = replace(H, contexto=contexto)
        assert mc.comparar(par, H)[0] == "interacao_ativa"
        assert mc.ajustar(par, mudar(minuto=35)) is None
