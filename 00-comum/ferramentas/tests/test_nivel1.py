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
        assert mq._variante(codigo) == (etapa, cena, raiz)
        with pytest.raises(mq.mot.Abortado):
            mq.montar_reencontro_offline(etapa, cena, 0x92A07FC0)


class MemoriaVariante:
    """Memoria falsa minima para o instalador de motion (sem Dolphin)."""

    def __init__(self, raiz, cena):
        import struct as _s
        self._struct = _s
        self.mem = {}
        self.pid = 42

        def word(a, v):
            self.mem.update(enumerate(_s.pack(">I", v), a))

        self.word = word
        npc = 0x929E8CE0
        for a, op in __import__("motion_quadro").GUARDAS.items():
            word(a, op)
        word(0x800F33F8, 0x9421FFE0)          # mot.ENTRY
        word(0x8009383C, 0x48314A19)          # mq.CHAMADA = ORIGINAL (ajustado abaixo)
        word(0x80570FF4, 1503000)             # frame apos o retorno
        word(0x805706E8, cena)                # CENA_MUNDO
        word(0x804863EC, npc)                 # POOL5 (pool+5)
        word(npc, 0x80363E80)                 # vtable PC00N
        word(npc + 0x260, 1)
        word(npc + 0x70, raiz)
        word(npc + 0xAC, 0x1B)
        word(0x804866E4 + 5 * 0x34 + 0x18, 2)
        word(npc + 0xA4, 0)
        word(npc + 0xA8, 0)
        word(npc + 0xFC, 2)

    def get_pid(self):
        return self.pid

    def read_bytes(self, a, n):
        return bytes(self.mem.get(i, 0) for i in range(a, a + n))

    def write_bytes(self, a, b):
        self.mem.update(enumerate(b, a))

    def u32(self, a):
        return self._struct.unpack(">I", self.read_bytes(a, 4))[0]


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_instalador_aceita_variante_reencontro_somente_com_optin(tmp_path, monkeypatch):
    import motion_quadro as mq
    monkeypatch.setattr(mq.mot, "EVID", tmp_path, raising=False)
    chave = (2, 12, 0x92A020C0)
    codigo = mq.montar_reencontro_offline(*chave)
    m = MemoriaVariante(chave[2], chave[1])
    # Ajusta a chamada para o valor ORIGINAL esperado pelo instalador.
    import struct as _s
    m.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    assert m.u32(mq.mot.ENTRY) == 0x9421FFE0
    # Sem opt-in explicito, a variante e recusada.
    with pytest.raises(mq.mot.Abortado):
        mq.instalar(m, 42, codigo, 128, token=7)
    # Com opt-in (etapa, cena, raiz) e token, instala e confere.
    backup = mq.instalar(m, 42, codigo, 128, token=7, reencontro=chave)
    assert mq.instalada(m, codigo)
    mq.restaurar(m, backup)
    assert m.u32(mq.CHAMADA) == mq.ORIGINAL
    # Cena divergente recusa mesmo com opt-in.
    m2 = MemoriaVariante(chave[2], 2)
    m2.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    with pytest.raises(mq.mot.Abortado):
        mq.instalar(m2, 42, codigo, 128, token=7, reencontro=chave)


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
