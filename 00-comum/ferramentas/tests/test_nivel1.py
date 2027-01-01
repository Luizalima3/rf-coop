import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from verificar_dupla_motion import medir_simultaneos
from verificar_retorno import verificar, verificar_motion, verificar_pose


def test_alinhamento_na_volta_nao_aceita_correcao_tardia():
    from verificar_retorno import verificar_alinhamento_retorno
    alvo = [5096., 3., 424.]
    origem = dict(tipo="origem_retorno", t=1, local=[4924., 3., 424.], remoto=alvo)
    pos = dict(tipo="conducao_rx", cena=12, t=3, coerente=True, pos=alvo)
    assert verificar_alinhamento_retorno([origem, pos]) == 0
    with pytest.raises(ValueError, match="sobreposição"):
        verificar_alinhamento_retorno([dict(origem, local=alvo), pos])
    with pytest.raises(ValueError, match="posição inicial"):
        verificar_alinhamento_retorno([origem, dict(pos, t=2, pos=[5016., 3., 424.]), pos])


def test_duas_voltas_compartilham_apenas_instalacao_e_reversao():
    from verificar_retorno import separar_ciclos
    registros = [dict(tipo="boot", dois_ciclos=True, pid=10), dict(tipo="delta_inicial"),
                 dict(tipo="recursos", frame=100), dict(tipo="novo_ciclo", pid=10, frame=100),
                 dict(tipo="recursos", frame=101), dict(tipo="rollback"),
                 dict(tipo="rollback_delta"), dict(tipo="fim", pid=10)]
    a, b = separar_ciclos(registros)
    assert [x["frame"] for x in a if "frame" in x] == [100]
    assert [x["frame"] for x in b if "frame" in x] == [101]
    assert a[:2] == b[:2] and a[-3:] == b[-3:]
    for invalido in (registros[:3]+registros[4:], registros+registros,
                     registros[:3]+[dict(registros[3], pid=11)]+registros[4:],
                     registros[:4]+[dict(registros[4], frame=99)]+registros[5:]):
        with pytest.raises(ValueError):
            separar_ciclos(invalido)


def test_conducao_exterior_exige_deslocamento_e_angulo_apos_parada():
    from verificar_retorno import verificar_conducao
    def ponto():
        return [dict(tipo="ponto_delta", instalar=b, resposta="OK") for b in (True, False)]
    r = [dict(tipo="backup_direcao"), *ponto(), dict(tipo="aplicacao_instalada")]
    for i in range(10):
        pos = [0, 10, max(0, i-3)*10]
        yaw = 0 if i < 4 else 3.14
        r.append(dict(tipo="sonda_rx", seq=i, etapa=1, motion=0 if i<4 else 12,
                      xyz=pos, yaw=yaw))
        r.append(dict(tipo="conducao_rx", seq=i, coerente=True, frame=i+1,
                      pos=pos, yaw=yaw, consumidos=i))
    r.extend([dict(tipo="aplicacao_restaurada"), dict(tipo="rollback_direcao"),
              dict(tipo="rollback_delta", regioes=3), *ponto(), dict(tipo="rollback")])
    assert verificar_conducao(r)["percurso"] == 60
    assert verificar_conducao(r)["quadros_ate_20"] == 0
    atraso = [x | dict(pos=[30,10,0], t=3) if x["tipo"] == "conducao_rx" and x["seq"] == 0
              else x for x in r]
    medidas = verificar_conducao(atraso + [dict(tipo="origem_exterior", remoto=[30,10,0], t=1)])
    assert medidas["quadros_ate_20"] == 1
    assert medidas["erro_origem"] == 0 and medidas["avanco_fonte"] == 30
    assert medidas["espera_s"] == 2
    locais = [dict(tipo="sonda_tx", etapa=1, frame=i+1, motion=0, xyz=[100,10,0])
              for i in range(4)]
    assert verificar_conducao(r + locais)["alinhados"] == 4
    errado = [x | dict(pos=[100,10,0]) if x["tipo"] == "conducao_rx" and x["seq"] < 3
              else x for x in r]
    with pytest.raises(ValueError, match="fonte remota"):
        verificar_conducao(errado + locais)
    inicial = [dict(tipo="delta_inicial"), dict(tipo="delta_inativo"), *r[:-4],
               r[-1], *r[-4:-1]]
    assert verificar_conducao(inicial)["giro"] > 179
    with pytest.raises(ValueError):
        verificar_conducao(inicial[:1]+inicial[2:])
    for erro in (dict(pos=[0,10,0]), dict(yaw=0), dict(yaw=3.14), dict(consumidos=0), dict(frame=1)):
        with pytest.raises(ValueError):
            verificar_conducao([x | erro if x["tipo"] == "conducao_rx" else x for x in r])
    with pytest.raises(ValueError):
        verificar_conducao([x for x in r if x["tipo"] != "rollback_direcao"])


def test_ponto_chamada_limitado_ao_endereco_de_motion():
    from sonda_reencontro import ponto_chamada
    class Fluxo:
        dados = b"+$OK#9a+$OK#9a+$E01#a6"
        enviados = []

        def recv(self, n):
            parte, self.dados = self.dados[:n], self.dados[n:]
            return parte

        def sendall(self, bloco):
            self.enviados.append(bloco)

    rsp = Fluxo()
    for instalar in (True, False):
        ponto_chamada(rsp, instalar, lambda *args, **kw: None)
    assert [b.split(b"#")[0] for b in rsp.enviados if b.startswith(b"$")] == [
        b"$Z1,8009383C,4", b"$z1,8009383C,4"]
    with pytest.raises(RuntimeError, match="recusado"):
        ponto_chamada(rsp, True, lambda *args, **kw: None)


def test_pose_reencontro_exige_tres_quadros_reais():
    r = [dict(tipo="motion_rx", etapa=1, npc=12, motion=12, contador=2, seq=4,
              seq_consumida=4, coerente=True, frame=i, fase=i/10, pose=str(i),
              eco=True, produtor=i, valido=1)
         for i in range(1, 4)]
    verificar_pose([r[0], *r], 1)
    parado = [dict(x, motion=0, npc=0, seq=2, seq_consumida=2)
              for x in r]
    verificar_pose(parado+[dict(x, frame=x["frame"]+3, produtor=x["produtor"]+3)
                           for x in r], 1, apos_repouso=True)
    with pytest.raises(ValueError):
        verificar_pose(r+parado, 1, apos_repouso=True)
    for falha in (dict(npc=0), dict(contador=0), dict(coerente=False), dict(eco=False),
                  dict(produtor=0), dict(produtor=1), dict(valido=0),
                  dict(fase=0), dict(pose="fixa"), dict(seq_consumida=3), dict(frame=1)):
        with pytest.raises(ValueError):
            verificar_pose([x | falha for x in r], 1)


def test_sinais_separam_estado_do_ator_e_eco_da_rotina():
    import struct
    from sonda_reencontro import banco, sinais_execucao

    class Leitor:
        def u32(self, endereco):
            return {banco.ep.FRAME: 50, banco.NPC+0x254: 3, banco.NPC+0xF8: 1}[endereco]

        def ler(self, endereco, tamanho):
            assert (endereco, tamanho) == (banco.mq.TOKEN, 12)
            return struct.pack(">III", 7, 0, 0)

    assert sinais_execucao(Leitor(), 7) == dict(estado_254=3, recurso=1, produtor=0,
                                               token_ativo=True, eco=False, quadro_monitor=50)


AVISO = b"T0540:8022f45c;01:80550fd8;"
DUPLICADO = b"$#00$" + AVISO + b"#%02x+" % (sum(AVISO) % 256)


@pytest.mark.parametrize("avanca", [True, False])
def test_pausa_aguarda_ultimo_aviso_e_quadro_estavel(monkeypatch, avanca):
    import sonda_reencontro as sonda
    def pacote(valor):
        return b"$" + valor + b"#%02x" % (sum(valor) % 256)
    primeiro = b"T0540:8004cd14;01:80587ba8;"
    ultimo = b"T0540:8004cd20;01:80587ba8;"
    class Fluxo:
        dados = pacote(primeiro) + pacote(b"") + pacote(ultimo)
        def recv(self, n):
            parte, self.dados = self.dados[:n], self.dados[n:]
            return parte
        def sendall(self, bloco):
            assert bloco in (bytes([3]), b"+")
    rsp = Fluxo()
    monkeypatch.setattr(sonda.select, "select", lambda *args: ([rsp] if rsp.dados else [], [], []))
    quadros = iter([100, 100, 101 if avanca else 100])
    args = (rsp, lambda *a, **kw: None, lambda: next(quadros))
    if avanca:
        with pytest.raises(RuntimeError, match="avancou"):
            sonda.confirmar_pausa(*args)
    else:
        assert sonda.confirmar_pausa(*args) == ultimo.decode()


@pytest.mark.parametrize("resposta", [b"+", b"$#00+", DUPLICADO, b"-", b"$#01+", b"$T#54+"])
def test_retomada_janela_exige_ack(resposta):
    import socket
    from sonda_reencontro import retomar_janela
    class Fluxo:
        dados = resposta
        enviados = []
        def sendall(self, bloco):
            self.enviados.append(bloco)
        def recv(self, n, flags=0):
            parte = self.dados[:n]
            if flags != socket.MSG_PEEK:
                self.dados = self.dados[n:]
            return parte

    cliente = Fluxo()
    if resposta in (b"+", b"$#00+", DUPLICADO):
        retomar_janela(cliente, lambda *args, **kwargs: None, AVISO.decode())
        assert cliente.enviados.count(b"$c#63") == 1
    else:
        with pytest.raises(RuntimeError):
            retomar_janela(cliente, lambda *args, **kwargs: None, AVISO.decode())


def test_avanco_lento_exige_tres_quadros_distintos(monkeypatch):
    import medir_mundo_s05
    import ensaio_exterior as ext
    monkeypatch.setattr(ext.time, "sleep", lambda _: None)
    leituras = iter([10, 10, 11, 11, 12, 12, 12, 13])
    assert ext.aguardar_avancos(lambda: dict(frame=next(leituras)))["frame"] == 13
    with pytest.raises(RuntimeError, match="parado"):
        ext.aguardar_avancos(lambda: dict(frame=10))
    recuo = iter([10, 11, 10])
    with pytest.raises(RuntimeError, match="Recuo"):
        ext.aguardar_avancos(lambda: dict(frame=next(recuo)))


def test_motion_exige_consumo_e_indice_no_personagem():
    r = [dict(tipo="aplicacao_instalada", etapa=1, t=1),
         dict(tipo="sonda_rx", etapa=1, t=2, seq=0, motion=12),
         dict(tipo="motion_rx", etapa=1, t=3, seq=0, seq_recebida=0, motion=12,
              contador=1, seq_consumida=0, npc=12, frame=100),
         dict(tipo="aplicacao_restaurada", etapa=1, t=4)]
    assert verificar_motion(r, 1) == {12: 1}
    for mudanca in (dict(contador=0), dict(npc=0), dict(seq_consumida=1),
                    dict(seq_recebida=3), dict(t=5)):
        with pytest.raises(ValueError):
            verificar_motion(r[:2]+[r[2] | mudanca]+r[3:], 1)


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


def test_delta_desativado_na_travessia(tmp_path, monkeypatch):
    from contextlib import ExitStack
    from sonda_reencontro import banco, ConducaoExterior
    c = banco.delta
    monkeypatch.setattr(c, "EVID", tmp_path)
    m = MemoriaVariante(0x92A07FC0, 12)
    m.word(c.ENTRY, c.ENTRY_ORIG)
    m.word(banco.ep.FRAME, 1502348)
    m.word(banco.mq.CHAMADA, banco.mq.ORIGINAL)
    controle = ConducaoExterior(m, None, None, lambda *a, **kw: None)
    monkeypatch.setattr(controle, "atualizar_cache", lambda: None)
    with ExitStack() as pilha:
        controle.preparar_inicio(pilha)
        assert c.u32(m, c.AUX+0x110) == 0
        m.word(banco.ep.CENA, 2)
        m.word(banco.NPC+112, 0x92A01F80)
        m.word(c.AUX+0x110, 1)
        with pytest.raises(RuntimeError, match="inativo"):
            controle.instalar(pilha)
        m.word(c.AUX+0x110, 0)
        controle.instalar(pilha)
    assert c.u32(m, c.ENTRY) == c.ENTRY_ORIG
    assert not any(m.read_bytes(c.AUX, c.AUX_TAM))


def test_comandos_nao_cruzam_a_porta_em_dois_ciclos_simulados(tmp_path, monkeypatch):
    from contextlib import ExitStack
    from sonda_reencontro import banco, ConducaoExterior
    c = banco.delta
    monkeypatch.setattr(c, "EVID", tmp_path)
    m = MemoriaVariante(0x92A07FC0, 12)
    m.word(c.ENTRY, c.ENTRY_ORIG)
    m.word(banco.ep.FRAME, 1502348)
    m.word(banco.mq.CHAMADA, banco.mq.ORIGINAL)
    eventos = []
    controle = ConducaoExterior(m, None, None, lambda t, **kw: eventos.append(t))
    controle.ciclo = controle.pausada = True
    monkeypatch.setattr(controle, "atualizar_cache", lambda: None)
    with ExitStack() as sessao:
        controle.preparar_inicio(sessao)
        for cena, raiz in [(2, 0x92A01F80), (12, 0x92A020C0)] * 2:
            m.word(banco.ep.CENA, cena)
            m.word(banco.NPC+112, raiz)
            controle.cena = cena
            controle.raiz = 0x92A07FC0
            with pytest.raises(RuntimeError):
                controle.conferir()
            controle.raiz = raiz
            m.word(banco.NPC+0x14, 99)
            with ExitStack() as etapa:
                controle.instalar(etapa)
                m.word(banco.NPC+0x14, 777)
                for i in range(5):
                    m.word(c.AUX+0x110+4*i, i+1)
            assert c.u32(m, banco.NPC+0x14) == 99
            assert m.read_bytes(c.AUX+0x110, 20) == bytes(20)
            assert eventos[-2:] == ["rollback_direcao", "delta_desarmado"]
    assert eventos.count("delta_desarmado") == 4
    assert c.u32(m, c.ENTRY) == c.ENTRY_ORIG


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
        word(0x804863D8, 0x929E48E0)          # pool[0] local
        word(0x929E48E0 + 0x70, 0x929FC940)   # raiz local distinta
        self.mem[0x8049912A] = 33             # MAPA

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


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_destino_motion_aceita_identidade_reencontro(tmp_path, monkeypatch):
    import struct as _s
    import motion_quadro as mq
    from motion_rfcp import DestinoMotion
    monkeypatch.setattr(mq.mot, "EVID", tmp_path, raising=False)
    chave = (2, 12, 0x92A020C0)
    codigo = mq.montar_reencontro_offline(*chave)
    m = MemoriaVariante(chave[2], chave[1])
    m.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    backup = mq.instalar(m, 42, codigo, 128, token=7, reencontro=chave)
    destino = DestinoMotion(m, 0x929E8CE0, monitor=True)
    assert destino.identidade == (0x929E8CE0, chave[2], 12, 33)
    assert destino._revalidar()
    m.word(0x929E8CE0 + 0x70, 0x92A07FC0)  # raiz trocou: identidade perdida
    assert not destino._revalidar()
    with pytest.raises(ValueError, match="variante instalada"):
        DestinoMotion(m, 0x929E8CE0, monitor=True)
    mq.restaurar(m, backup)


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_sonda_aplicar_instala_publica_consume_e_restaura(tmp_path, monkeypatch):
    import struct as _s
    from types import SimpleNamespace
    import motion_quadro as mq
    from sonda_reencontro import aplicar, banco
    monkeypatch.setattr(mq.mot, "EVID", tmp_path, raising=False)
    chave = (2, 12, 0x92A020C0)
    caixa = mq.mot.AUX + mq.mot.MB

    class DestinoFalso:
        def __init__(self, d, ator, monitor=False):
            self.d = d

        def atualizar(self, msg):
            self.d.word(caixa + 16, self.d.u32(caixa + 16) + 1)
            return {"seq": msg.seq}

        def desativar(self):
            pass

    monkeypatch.setattr(banco, "DestinoMotion", DestinoFalso)
    m = MemoriaVariante(chave[2], chave[1])
    m.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    eventos = []
    aplicar(m, 7, *chave, SimpleNamespace(seq=7, motion=12),
            lambda tipo, **kw: eventos.append((tipo, kw)))
    tipos = [t for t, _ in eventos]
    assert tipos == ["aplicacao_instalada", "aplicacao_publicada",
                     "aplicacao_consumida", "aplicacao_restaurada"]
    consumida = eventos[2][1]
    assert consumida["contador_depois"] == consumida["contador_antes"] + 1
    assert m.u32(mq.CHAMADA) == mq.ORIGINAL
    assert not any(m.read_bytes(mq.mot.CAVE, mq.mot.CAVE_TAM))

    class DestinoMudo:
        def __init__(self, d, ator, monitor=False):
            self.d = d

        def atualizar(self, msg):
            return None

        def desativar(self):
            pass

    monkeypatch.setattr(banco, "DestinoMotion", DestinoMudo)
    m2 = MemoriaVariante(chave[2], chave[1])
    m2.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    with pytest.raises(RuntimeError, match="nao consumido"):
        aplicar(m2, 7, *chave, SimpleNamespace(seq=8, motion=12), lambda tipo, **kw: None)
    assert m2.u32(mq.CHAMADA) == mq.ORIGINAL


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_sonda_aplicar_pausa_retoma_e_restaura(tmp_path, monkeypatch):
    import struct as _s
    from types import SimpleNamespace
    import motion_quadro as mq
    import sonda_reencontro as sonda
    import medir_eventos_s05 as coleta
    monkeypatch.setattr(mq.mot, "EVID", tmp_path, raising=False)
    chave = (2, 12, 0x92A020C0)
    caixa = mq.mot.AUX + mq.mot.MB
    envios, retomadas = [], []

    class RspFalso:
        def sendall(self, dados):
            envios.append(dados)

        def settimeout(self, _):
            pass

        def close(self):
            pass

    class DestinoFalso:
        def __init__(self, d, ator, monitor=False):
            self.d = d

        def atualizar(self, msg):
            self.d.word(caixa + 16, self.d.u32(caixa + 16) + 1)
            return {"seq": msg.seq}

        def desativar(self):
            pass

    monkeypatch.setattr(sonda.banco, "DestinoMotion", DestinoFalso)
    monkeypatch.setattr(sonda.socket, "create_connection", lambda a, t: RspFalso())
    monkeypatch.setattr(coleta, "ler_pausa", lambda rsp, log: (0, 0))
    monkeypatch.setattr(coleta, "continuar", lambda rsp: retomadas.append(1))
    m = MemoriaVariante(chave[2], chave[1])
    m.write_bytes(mq.CHAMADA, _s.pack(">I", mq.ORIGINAL))
    eventos = []
    sonda.aplicar(m, 7, *chave, SimpleNamespace(seq=3, motion=12),
                  lambda tipo, **kw: eventos.append(tipo), porta_gdb=9999)
    assert envios.count(b"\x03") == 2          # pausa instalar + pausa restaurar
    assert len(retomadas) == 2                 # retoma apos publicar + apos restaurar
    assert "aplicacao_consumida" in eventos and "aplicacao_restaurada" in eventos
    assert m.u32(mq.CHAMADA) == mq.ORIGINAL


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


def test_sobreposicao_so_suspende_quando_ambos_estao_parados():
    from types import SimpleNamespace
    from sonda_reencontro import repouso_sobreposto
    local = dict(xyz=(0, 700, 0), motion=0)
    remoto = SimpleNamespace(xyz=(50, 705, 50), motion=0)
    assert repouso_sobreposto(local, remoto)
    assert not repouso_sobreposto(dict(local, motion=12), remoto)
    remoto.motion = 11
    assert not repouso_sobreposto(local, remoto)
    remoto.motion = 0
    remoto.xyz = (0,700,110)
    assert not repouso_sobreposto(local, remoto)


def test_inicio_sobreposto_exige_espaco_antes_de_conduzir():
    from types import SimpleNamespace
    from sonda_reencontro import aguardar_separacao
    local = dict(xyz=(0, 700, 0), motion=0)
    aguardando = True
    for distancia, esperado in [(0, True), (50, True), (109, True), (110, False), (35, False)]:
        remoto = SimpleNamespace(xyz=(0, 700, distancia), motion=12)
        aguardando = aguardar_separacao(local, remoto, aguardando)
        assert aguardando is esperado


def test_movimento_no_retorno_ignora_sequencias_do_exterior():
    from verificar_retorno import medir_movimento_ciclo
    r = []
    for i in range(4):
        for etapa in (2, 1):
            r.append(dict(tipo="sonda_rx", etapa=etapa, seq=i, t=i, motion=12,
                          xyz=[i*20 if etapa == 2 else 900,0,0], yaw=0))
        r.append(dict(tipo="conducao_rx", cena=12, t=i, seq=i, coerente=True, frame=i,
                      pos=[i*20-10,0,0], yaw=0))
    assert medir_movimento_ciclo(r,2) == dict(quadros=4, percurso=60, origem=60, erro_xz=10, erro_graus=0)
    with pytest.raises(ValueError, match="corrida insuficiente"):
        medir_movimento_ciclo(r,1)
    r[0]["t"] = 2
    with pytest.raises(ValueError, match="fonte valida"):
        medir_movimento_ciclo(r,2)


def test_ciclo_separa_comandos_e_reinicia_contadores():
    from verificar_retorno import verificar_janelas_ciclo
    r = [dict(tipo="delta_inicial")]
    for i, (cena, raiz) in enumerate(((2, "0x92A01F80"), (12, "0x92A020C0")), 1):
        r.extend(dict(tipo=t, cena=cena, etapa=i, raiz=raiz) for t in
                 ("delta_inativo", "backup_direcao", "aplicacao_instalada"))
        r.extend(dict(tipo="conducao_rx", cena=cena, coerente=True, consumidos=n) for n in range(5))
        r.extend(dict(tipo=t, cena=cena) for t in ("aplicacao_restaurada", "rollback_direcao",
                 "delta_desarmado", "fim_sonda", "retomada_ciclo"))
    r.extend([dict(tipo="rollback"), dict(tipo="rollback_delta", regioes=3)])
    assert verificar_janelas_ciclo(r) == {2:4,12:4}
    pontos = [dict(tipo="entrada_restauracao", etapa=i, pc="8009383c", ator="929e8ce0")
              for i in (1,2)]
    pontos += [dict(tipo="sem_parada_diagnostica", etapa=i) for i in (1,2)]
    pontos += [dict(tipo="drenagem", etapa=i, inicio=10, fim=18, ultimo=8) for i in (1,2)]
    for tipo, enderecos in (("ponto_chamada", [None,None]), ("ponto_restaurado",
                          ["0x8009383c", "0x8009383c", "0x80071230", "0x80066204", "0x80066abc"])):
        pontos += [dict(tipo=tipo, endereco=a, instalar=b, resposta="OK")
                   for a in enderecos for b in (True,False)] * 2
    ciclo = [dict(tipo="boot", sem_parada=True)] + r + pontos
    assert verificar_janelas_ciclo(ciclo)[12] == 4
    with pytest.raises(ValueError, match="reocupada"):
        verificar_janelas_ciclo(ciclo + [dict(tipo="ocupacao_motion", total=1)])
    with pytest.raises(ValueError, match="incompletos"):
        verificar_janelas_ciclo(ciclo[:-1])
    pontos[4]["ultimo"] = 18
    with pytest.raises(ValueError, match="monitor ainda"):
        verificar_janelas_ciclo(ciclo)
    pontos[4]["ultimo"] = 8
    pontos[0]["ator"] = "929e48e0"
    with pytest.raises(ValueError, match="fora da chamada"):
        verificar_janelas_ciclo(ciclo)
    for tipo, campo, valor in (("conducao_rx","cena",12), ("conducao_rx","consumidos",2),
                               ("aplicacao_instalada","raiz","0x92A07FC0"),
                               ("delta_desarmado","cena",12), ("rollback_delta","regioes",2)):
        falso = r.copy()
        i = next(i for i,x in enumerate(r) if x["tipo"] == tipo)
        falso[i] = dict(r[i], **{campo:valor})
        with pytest.raises(ValueError):
            verificar_janelas_ciclo(falso)
    with pytest.raises(ValueError):
        verificar_janelas_ciclo([x for x in r if x["tipo"] != "delta_desarmado"])


def test_curva_distingue_cancelamento_de_passo_e_rejeita_excesso():
    from verificar_retorno import verificar_reserva_curva
    passo = dict(tipo="reserva_curva", seq=1, antes=12, depois=11, usado=True, delta=[12,0,16])
    cancelar = dict(tipo="reserva_curva", seq=2, antes=11, depois=0, usado=False)
    assert verificar_reserva_curva([passo, cancelar]) == dict(publicados=1, saldo=0)
    for delta in ([21,0,0], [1,1,0], [float("nan"),0,1]):
        with pytest.raises(ValueError, match="passo"):
            verificar_reserva_curva([dict(passo, delta=delta)])
    with pytest.raises(ValueError, match="sequencia"):
        verificar_reserva_curva([passo, cancelar, passo])
    with pytest.raises(ValueError, match="saldo"):
        verificar_reserva_curva([passo, dict(tipo="conducao_rx", reserva_exterior=12)])


def test_controle_sem_criacao_distingue_parada_de_falta_de_dados():
    from verificar_retorno import verificar_controle_exterior
    lados = []
    for i in range(2):
        r = [dict(tipo="inicio", pid=i+1, lado=i, controle_sem_criacao=True),
             dict(tipo="encontro", cena=2)]
        r.extend(dict(tipo="controle_exterior", frame=j*i, t=j/10, pos=[0,0,j*i])
                 for j in range(46))
        r.extend([dict(tipo="rollback", regioes=3), dict(tipo="fim", pid=i+1, intacto=True)])
        lados.append(r)
    a, b = verificar_controle_exterior(lados)
    assert a["maior_repeticao_s"] == 4.5 and b["quadros"] == 46
    lados[0].insert(2, dict(tipo="livre"))
    with pytest.raises(ValueError, match="invalido"):
        verificar_controle_exterior(lados)
    lados[0].pop(2)
    del lados[0][10:15]
    with pytest.raises(ValueError, match="descontinuo"):
        verificar_controle_exterior(lados)


def test_espera_exterior_exige_cinco_avancos_depois_da_ativacao():
    from verificar_retorno import medir_espera_exterior
    r = [dict(tipo="origem_exterior", t=0, medir_ativacao=True),
         dict(tipo="chamada_restaurada", t=.2),
         dict(tipo="ativacao_exterior", t=.3, frame=20),
         dict(tipo="avanco_exterior", t=.4, frame=21)]
    r.extend(dict(tipo="reconstruido", t=.5+i*.2, estado=dict(frame=21+i)) for i in range(5))
    r.extend([dict(tipo="par_ativo", t=1.4), dict(tipo="aplicacao_instalada", t=1.6),
              dict(tipo="sonda_rx", t=1.8), dict(tipo="conducao_rx", t=1.9, coerente=False),
              dict(tipo="conducao_rx", t=2, coerente=True)])
    tempos = medir_espera_exterior(r)
    assert sum(tempos.values()) == 2000 and tempos["conducao"] == 200
    with pytest.raises(ValueError, match="ativacao"):
        medir_espera_exterior(r[:2] + r[4:])
    with pytest.raises(ValueError, match="tempo"):
        medir_espera_exterior(r[:-1] + [dict(r[-1], t=1)])
    r[5]["estado"]["frame"] = 21
    with pytest.raises(ValueError, match="sem avanco"):
        medir_espera_exterior(r)
    r[3]["frame"] = 20
    with pytest.raises(ValueError, match="ativacao"):
        medir_espera_exterior(r)


def test_origem_exterior_usa_outro_jogador_e_recusa_fora_da_rota():
    from concurrent.futures import ThreadPoolExecutor
    import multiprocessing as mp
    from medir_mundo_s05 import Encontro
    encontro = Encontro(mp.get_context("spawn"))
    pos = [(-1900, 700, 2400), (-2010, 705, 2430)]
    with ThreadPoolExecutor(2) as executor:
        tarefas = [executor.submit(encontro.trocar_origem, i, pos[i]) for i in range(2)]
        assert [t.result() for t in tarefas] == pos[::-1]
    from verificar_retorno import verificar_origens
    lados = [[dict(tipo="inicio", origem_alinhada=True),
              dict(tipo="origem_exterior", local=pos[i], remoto=pos[1-i])] for i in range(2)]
    verificar_origens(lados)
    lados[0][1]["remoto"] = pos[0]
    with pytest.raises(ValueError, match="fonte remota"):
        verificar_origens(lados)
    lados[0].pop()
    with pytest.raises(ValueError, match="incompleta"):
        verificar_origens(lados)
    for invalida in (None, (float("nan"), 700, 2400), (5000, 5, 450)):
        with pytest.raises(RuntimeError, match="origem exterior invalida"):
            encontro.trocar_origem(0, invalida)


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


@pytest.mark.parametrize("ativo", [True, False])
def test_bloco_do_reencontro_exige_pid_estado_e_ator(ativo):
    from verificar_retorno import conferir_bloco
    snap = dict(pid=123, estado_slot=2 if ativo else 0,
                puppet=dict(slot=5, ator=0x929E8CE0, flag_260=int(ativo)))
    conferir_bloco(snap, 123, ativo)
    for erro in (dict(pid=456), dict(estado_slot=None), dict(estado_slot=1),
                 dict(puppet=dict(snap["puppet"], slot=4))):
        with pytest.raises(ValueError, match="bloco"):
            conferir_bloco(dict(snap, **erro), 123, ativo)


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


def test_rota_exterior_ppc():
    # O Unicorn usa exceções de memória tratadas internamente no Windows.
    # Isolar a VM do processo do pytest e exigir sucesso de todos os cenários.
    import subprocess
    pytest.importorskip("unicorn")
    subprocess.run([sys.executable, "-c", """
from test_nivel1 import _executar_rota_exterior
for caso in ("parceiro", "jogador", "outro", "pool", "raiz", "inativo", "modo"):
    _executar_rota_exterior(caso)
"""], cwd=Path(__file__).parent, check=True, timeout=30)


def _executar_rota_exterior(caso):
    import struct
    import unicorn as uc
    from unicorn import ppc_const as reg
    from sonda_reencontro import banco, ROTA_NPC
    c = banco.delta
    npc, raiz = banco.NPC, 0x92A01F80
    codigo, destino = c.montar_exterior(npc, raiz)
    cpu = uc.Uc(uc.UC_ARCH_PPC, uc.UC_MODE_PPC32 | uc.UC_MODE_BIG_ENDIAN)
    original = 0x800661E8
    for a in (c.CAVE, c.POOL5, npc, ROTA_NPC, original):
        cpu.mem_map(a & ~4095, 4096)
    cpu.mem_write(c.CAVE, codigo)
    def word(a, v):
        cpu.mem_write(a, struct.pack(">I", v))
    word(ROTA_NPC, c._branch(ROTA_NPC, destino, link=True))
    word(c.POOL5, npc if caso != "pool" else 0)
    word(npc+112, raiz if caso != "raiz" else 0)
    word(c.AUX+0x110, 0)  # publicação em andamento
    word(c.AUX+0x118, int(caso != "inativo"))
    word(c.AUX+0x10C, int(caso != "modo"))
    ator = {"jogador": 0x929E48E0, "outro": npc+4}.get(caso, npc)
    cpu.reg_write(reg.UC_PPC_REG_3, ator)
    cpu.reg_write(reg.UC_PPC_REG_CTR, original)
    fim = ROTA_NPC+4 if caso == "parceiro" else original
    cpu.emu_start(ROTA_NPC, fim, count=40)
    assert cpu.reg_read(reg.UC_PPC_REG_PC) == fim
    assert cpu.reg_read(reg.UC_PPC_REG_LR) == ROTA_NPC+4
    assert cpu.reg_read(reg.UC_PPC_REG_3) == ator
    assert int.from_bytes(cpu.mem_read(c.AUX+4, 4), "big") == int(caso == "parceiro")


def test_filtro_rota_exterior_reversao(tmp_path, monkeypatch):
    from contextlib import ExitStack
    import sonda_reencontro as s
    c = s.banco.delta
    monkeypatch.setattr(c, "EVID", tmp_path)
    monkeypatch.setattr(s, "ponto_chamada", lambda *a, **kw: None)
    m = MemoriaVariante(0x92A01F80, 2)
    m.word(c.ENTRY, c.ENTRY_ORIG)
    m.word(s.banco.mq.CHAMADA, s.banco.mq.ORIGINAL)
    controle = s.ConducaoExterior(m, None, None, lambda *a, **kw: None)
    controle.pausada = controle.ciclo = controle.apos_item = controle.proteger_repouso = True
    with ExitStack() as pilha, pytest.raises(RuntimeError, match="rota exterior desconhecida"):
        controle.instalar(pilha)
    m.write_bytes(s.ROTA_NPC-8, bytes.fromhex("818c001c7d8903a64e80042138000000"))
    with ExitStack() as pilha:
        controle.instalar(pilha)
        assert c.u32(m, s.ROTA_NPC) == controle.patch_rota
    assert c.u32(m, s.ROTA_NPC) == s.ORIGINAL_ROTA
    assert c.u32(m, c.ENTRY) == c.ENTRY_ORIG
    assert not any(m.read_bytes(c.CAVE, c.CAVE_TAM))
