import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_dupla_motion import medir_simultaneos
from verificar_retorno import verificar


def test_corte_da_sonda_aguarda_corrida_recebida_pelos_dois():
    from sonda_reencontro import corrida_confirmada
    contagens = [0, 0]
    assert not corrida_confirmada(contagens, 0, set(range(18)))
    assert not corrida_confirmada(contagens, 1, set(range(9)))
    assert corrida_confirmada(contagens, 1, set(range(10)))
    assert corrida_confirmada(contagens, 0, set(range(18)))


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_monitor_reencontro_mantem_guardas():
    from sonda_reencontro import banco
    mq = banco.mq
    for etapa, cena, raiz in [(1,2,0x92A01F80), (2,12,0x92A020C0)]:
        codigo = mq.montar_reencontro_offline(etapa, cena, raiz)
        assert len(codigo) == mq.TAM_MONITOR
        assert list(mq.divergencias(None, codigo)) == ["binario_local"]
        with pytest.raises(mq.mot.Abortado):
            mq.montar_reencontro_offline(etapa, cena, 0x92A07FC0)


def test_reencontro_rejeita_pacote_anterior_antes_de_consumir_sequencia():
    import struct
    from sonda_reencontro import Recepcao, banco
    sessao = bytes(range(16))
    rx = Recepcao(sessao, 0, 2, 12)
    def pacote(yaw=0.5, **mudancas):
        dados = dict(sessao=sessao, jogador=1, seq=0, frame=200, cena=12, mapa=33,
                     geracao_cena=2, geracao_ator=2, xyz=(1,2,3), motion=12)
        return banco.pc.empacotar_v3(**(dados | mudancas)) + struct.pack(">f", yaw)
    for invalido in (b"", pacote(sessao=bytes(16)), pacote(geracao_ator=1),
                     pacote(geracao_cena=1), pacote(cena=2), pacote(yaw=float("nan"))):
        assert rx.aceitar(invalido) is None
    assert rx.aceitar(pacote())[1] == .5
    assert rx.aceitar(pacote()) is None


@pytest.mark.parametrize("cena,desvio,aceito", [(2,0,True), (12,0,False), (2,30,False)])
def test_encontro_exige_mesma_etapa_e_horario(cena, desvio, aceito):
    from concurrent.futures import ThreadPoolExecutor
    import multiprocessing as mp
    from types import SimpleNamespace
    from medir_mundo_s05 import Encontro
    encontro = Encontro(mp.get_context("spawn"))

    def confirmar(lado):
        calendario = SimpleNamespace(ticks=100+lado*desvio, data=0)
        encontro.confirmar(lado, 1, cena if lado else 2,
                           lambda: SimpleNamespace(calendario=calendario))

    with ThreadPoolExecutor(2) as executor:
        tarefas = [executor.submit(confirmar, i) for i in range(2)]
        for tarefa in tarefas:
            if aceito:
                tarefa.result()
            else:
                with pytest.raises(RuntimeError):
                    tarefa.result()


def test_corrida_exige_movimento_real_em_sentidos_opostos():
    rx = [dict(frame=n, coerente=True, valido=True, mundo="livre", local=12, npc=12,
               remoto=12, fase=n, pose=str(n), pos_local=[3*n], xyz=[-3*n]) for n in range(11)]
    assert medir_simultaneos(rx)["quadros_opostos"] == 10
    for dados in ([dict(x, xyz=x["pos_local"]) for x in rx], [dict(x, pose="a") for x in rx],
                  [dict(x, frame=1) for x in rx], [dict(x, mundo="menu") for x in rx]):
        with pytest.raises(ValueError):
            medir_simultaneos(dados)


def test_retorno_exige_tres_trechos_estaveis():
    r = [dict(tipo="boot", pid=12, retorno=True)]
    for i, cena in enumerate((12, 2, 12)):
        for _ in range(6):
            r.append(dict(tipo="recursos", frame=len(r), cena=cena, mapa=33, estado5=0 if i else 2,
                          player=dict(valida=True, raiz=1), puppet=dict(ator=0x929E8CE0, flag_260=int(not i),
                          raiz=int(not i), valida=True, classe=27, ids=[0,0,2]),
                          contadores=dict(L1=1,L2=1,L3=0) if i else dict(L1=2,L2=2,L3=1),
                          handles=dict(L1=2442270368,L2=1103), ids_def=[0,0,2]))
    r.extend([dict(tipo="rollback", regioes=3), dict(tipo="fim", pid=12, intacto=True)])
    assert len(verificar(r)) == 3
    with pytest.raises(ValueError):
        verificar(r[:-8]+r[-2:])
    r[-4]["estado5"] = 1
    with pytest.raises(ValueError, match="instáveis"):
        verificar(r)
