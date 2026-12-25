import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import protocolo_coop as pc

SESSAO = b"rfcoop-sessao-01"

def estado(seq, x, cena_gen, ator_gen):
    return pc.EstadoRemotoV2(SESSAO, 0, seq, 1000, 1, 12, 33, (x, 0.0, 0.0), cena_gen, ator_gen)
def receptor(hist, agora):
    r = pc.Receptor(SESSAO, 1, relogio=lambda: agora, modo="v2", epoch=object())
    r.historico = hist
    r.ultimo = hist[-1][1]
    r.recebido_em = hist[-1][0]
    return r
def test_nao_interpola_geracao_anterior_mesma_cena():
    antigo = estado(1, 0.0, 1, 1)
    novo = estado(2, 100.0, 2, 2)
    r = receptor([(1.0, antigo), (1.1, novo)], 1.15)
    assert r.interpolado(100) == novo

def test_nao_retorna_janela_antiga_mesma_cena():
    a = estado(1, 0.0, 1, 1)
    b = estado(2, 10.0, 1, 1)
    novo = estado(3, 100.0, 2, 2)
    r = receptor([(1.0, a), (1.1, b), (1.2, novo)], 1.25)
    assert r.interpolado(200) == novo

def test_interpola_mesma_geracao_preservando_v2():
    a = estado(1, 0.0, 3, 4)
    b = estado(2, 10.0, 3, 4)
    r = receptor([(1.0, a), (1.1, b)], 1.15)
    resultado = r.interpolado(100)
    assert isinstance(resultado, pc.EstadoRemotoV2)
    assert (resultado.geracao_cena, resultado.geracao_ator) == (3, 4)
    assert abs(resultado.xyz[0] - 5.0) < 1e-6

def test_mudancas_independentes_de_geracao():
    for cena_gen, ator_gen in ((2, 1), (1, 2)):
        antigo = estado(1, 0.0, 1, 1)
        novo = estado(2, 100.0, cena_gen, ator_gen)
        r = receptor([(1.0, antigo), (1.1, novo)], 1.15)
        assert r.interpolado(100) == novo

def test_v1_interpolacao_permanece():
    a = pc.EstadoRemoto(SESSAO, 0, 1, 1000, 1, 12, 33, (0.0, 0.0, 0.0))
    b = pc.EstadoRemoto(SESSAO, 0, 2, 1100, 1, 12, 33, (10.0, 0.0, 0.0))
    r = pc.Receptor(SESSAO, 1, relogio=lambda: 1.15)
    r.historico = [(1.0, a), (1.1, b)]
    r.ultimo = b
    r.recebido_em = 1.1
    resultado = r.interpolado(100)
    assert type(resultado) is pc.EstadoRemoto
    assert abs(resultado.xyz[0] - 5.0) < 1e-6

def test_aceitar_v2_isolando_interpolacao():
    class EpochFalso:
        def avaliar_campos(self, *args): return True, ''
        def confirmar_campos(self, *args): pass
    agora = [1.0]
    r = pc.Receptor(SESSAO, 1, relogio=lambda: agora[0], modo="v2", epoch=EpochFalso())
    def pacote(seq, x, geracao):
        return pc.empacotar_v2(sessao=SESSAO, jogador=0, seq=seq, frame=1, cena=12, mapa=33, xyz=(x, 0.0, 0.0), geracao_cena=geracao, geracao_ator=geracao, timestamp_ms=int(agora[0] * 1000))
    assert r.aceitar(pacote(1, 0.0, 1)) is not None
    agora[0] = 1.1
    novo = r.aceitar(pacote(2, 100.0, 2))
    assert novo is not None
    agora[0] = 1.15
    assert r.interpolado(100) == novo

def test_receber_v2_com_marca_epoch():
    from ferramentas.core.epoch_bridge import MarcaEpoch
    agora = [1.0]
    r = pc.Receptor(SESSAO, 1, relogio=lambda: agora[0], modo="v2", epoch=MarcaEpoch())
    def pacote(seq, x, geracao):
        return pc.empacotar_v2(sessao=SESSAO, jogador=0, seq=seq, frame=1, cena=12, mapa=33, xyz=(x, 0.0, 0.0), geracao_cena=geracao, geracao_ator=geracao, timestamp_ms=int(agora[0] * 1000))
    assert r.aceitar(pacote(1, 0.0, 1)) is not None
    agora[0] = 1.1
    novo = r.aceitar(pacote(2, 100.0, 2))
    assert novo is not None
    agora[0] = 1.15
    assert r.interpolado(100) == novo
    assert r.aceitar(pacote(3, 0.0, 1)) is None
    assert r.interpolado(100) == novo