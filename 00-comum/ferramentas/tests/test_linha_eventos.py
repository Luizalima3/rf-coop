import sys
from pathlib import Path
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import linha_eventos as le


class Jogo:
    def __init__(self):
        self.alvos = iter([12, 12])
        self.frames = iter([100]*4)

    def u32(self, a):
        if a == le.ALVO:
            return next(self.alvos)
        if a == le.mc.FRAME:
            return next(self.frames)
        return {le.mc.CENA: 12, le.mc.FASE: 7, le.mc.MODO: 4,
                le.mc.JOGADOR: 0x929E48E0, le.GERENTE: 0x9285F760,
                0x9285F760: 0x8034FE48, 0x9285F76C: 5,
                0x929E497C: 0xC8000000, le.mc.INTERACAO: 1}.get(a, 0)

    def ler(self, a, n):
        return {le.mc.MAPA: b"!", le.mc.CALENDARIO: bytes([0, 0, 0, 1, 7, 36, 0])}.get(a, bytes(n))


def test_recusa_troca_de_quadro_ou_alvo():
    j = Jogo()
    j.frames = iter([100, 100, 100, 101])
    assert le.ler(j) is None
    j = Jogo()
    j.alvos = iter([12, 13])
    assert le.ler(j) is None


def test_interacao_nao_confirma_cena():
    dados = le.ler(Jogo())
    assert dados["estado_gerente"] == 5
    assert le.contexto(dados) == "INTERACAO_ATIVA"
    x = dict(tipo="amostra", t=1, **dados)
    linhas = list(le.linha([x, x, dict(tipo="marca", t=2, marca="escolha"),
                            dict(tipo="lacuna", t=3), dict(x, t=4, frame=99)]))
    texto = " ".join(linhas)
    assert texto.count("INTERACAO_ATIVA") == 2
    assert "Observação humana · escolha" in texto
    assert "indisponível" in texto and "recuou" in texto and "interrompida" in texto
    assert "LIVRE" not in texto


def test_modo_nao_mapeado_e_transicao():
    x = dict(le.ler(Jogo()), controle=0, interacao=0, modo=2)
    assert le.contexto(x) == "MODO_DESCONHECIDO"
    assert le.contexto(dict(x, fase=6)) == "TRANSICAO_OU_EVENTO"


def test_historico_truncado():
    with pytest.raises(ValueError):
        le.anterior(dict(estado="", flags=""))
