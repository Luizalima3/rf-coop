from pathlib import Path
import hashlib
import json
import sys
import socket
import struct
from types import SimpleNamespace as NS

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import mao_movimento as m
from relatorio_dupla import ciclos_mao_real


def test_item_da_casa_isolado_da_rota_e_relogio():
    from dupla_motion_s05 import montar_parser, validar
    parser = montar_parser()
    base = ("--dupla-autorizada --teclado --mundo --menu-nativo --aproximar "
            "--acompanhar --sem-fala --direcao --item-casa").split()
    args = parser.parse_args(base)
    validar(args)
    assert args.combinado and not args.corrida
    for outra in ("--reencontro-m", "--relogio-autorizado"):
        with pytest.raises(ValueError):
            validar(parser.parse_args(base+[outra]))
    for ausente in ("--menu-nativo", "--sem-fala", "--direcao", "--mundo"):
        with pytest.raises(ValueError):
            validar(parser.parse_args([x for x in base if x != ausente]))


def test_resumo_inicial_exige_origem_e_restauracao():
    from relatorio_dupla import resumo_item_inicial
    log = [dict(tipo="mao_casa_rx", seq=6, quadro=123, valor=1, teste=False, simular=False),
           dict(tipo="mao_vinculada", etapa=0, seq=6, objeto=1, modelo=2),
           dict(tipo="mao_retirada", etapa=0, objeto=1, motivo="encerramento"),
           dict(tipo="mao_restaurada", etapa=0, estado=0)]
    emissor = [dict(tipo="tx", seq=6, frame=123, mao_local=1, simular=False)]
    assert "Retiradas preventivas 1" in resumo_item_inicial(log, emissor)
    with pytest.raises(ValueError):
        resumo_item_inicial(log[:-1], emissor)
    with pytest.raises(ValueError):
        resumo_item_inicial(log, [])


@pytest.mark.parametrize("lado", [0, 1])
def test_udp_preparacao_casa_preserva_direcao_e_descarta_atraso(lado):
    from dupla_motion_s05 import DirecaoMaoCasa, ep, pc
    sessao = bytes(range(16))
    visual = DirecaoMaoCasa()
    rx = pc.Receptor(sessao, 1-lado, modo="v3", epoch=ep.MarcaEpoch())
    eventos = []
    def log(tipo, **dados):
        eventos.append(dict(tipo=tipo, **dados))
    with socket.socket(type=socket.SOCK_DGRAM) as origem, socket.socket(type=socket.SOCK_DGRAM) as destino:
        destino.bind(("127.0.0.1", 0))
        destino.settimeout(1)
        origem.connect(destino.getsockname())
        for seq, quadro, valor, teste in [(1, 10, 1, False), (2, 10, 1, False), (3, 11, 1, False),
                                          (2, 11, 0, False), (4, 12, 0, True), (4, 12, 1, False)]:
            base = pc.empacotar_v3(sessao=sessao, jogador=lado, seq=seq, frame=quadro,
                                   cena=12, mapa=33, xyz=(0., 0., 0.), geracao_cena=1,
                                   geracao_ator=1, motion=0)
            yaw = struct.pack(">f", 1.5 if valor else -1.)
            origem.send(m.anexar(base+yaw, valor, teste))
            ep.drenar_datagramas(destino, rx, peer="127.0.0.1", peer_port=origem.getsockname()[1],
                                 metricas=ep.Metricas(), visual=visual, max_pacotes=1)
            visual.observar(rx.remoto(), log)
            assert visual.para(rx.remoto()) == struct.pack(">f", 1.5)
    assert [e["seq"] for e in eventos if e["tipo"] == "mao_casa_rx"] == [1, 2, 3, 4]
    assert [e["quadro"] for e in eventos if e["tipo"] == "mao_parceiro_casa"] == [12]
    visual.observar(None, log)
    assert visual.para(rx.remoto()) is None


def test_mao_na_porta_nao_transporta_objeto_da_casa():
    from relatorio_dupla import comparar_mao_porta
    log, emissor = [], []
    for n in range(3):
        log.append(dict(tipo="mao_casa_rx", seq=n, valor=1, quadro=n, tempo=.1*n))
        emissor.append(dict(tipo="tx", seq=n, mao_local=1, frame=n))
    assert "No exterior: inconclusivo" in comparar_mao_porta(log, emissor)
    for n in range(3):
        log.append(dict(tipo="mao_rx", etapa=1, seq=n, teste=False, recebido=0, quadro=n+10, tempo=5+.1*n))
        emissor.append(dict(tipo="mao_tx", etapa=1, seq=n, real=0, enviado=0, quadro=n+10, teste=False))
    assert "Antes da porta: item 127 | No exterior: mão vazia" in comparar_mao_porta(log, emissor)
    from relatorio_dupla import resumo
    dupla = [lado[:3] + [dict(tipo="protegido")] + lado[3:] for lado in (emissor, log)]
    assert "Antes da porta: item 127 | No exterior: mão vazia" in resumo(dupla)
    log[-1]["quadro"] = 11
    assert "No exterior: inconclusivo" in comparar_mao_porta(log, emissor)
    emissor[0]["mao_local"] = 0
    assert "sem correspondência" in comparar_mao_porta(log, emissor)


@pytest.mark.parametrize("lado", [0, 1])
def test_udp_ev95_nao_ressuscita_127_por_pacote_atrasado(lado):
    """Marcas da EV-95, sem inferir mão vazia durante a retirada. Movimento simulado."""
    from sonda_reencontro import Recepcao, banco
    sessao = bytes(range(16))
    rx = Recepcao(sessao, 1-lado, 1, 2)
    with socket.socket(type=socket.SOCK_DGRAM) as origem, socket.socket(type=socket.SOCK_DGRAM) as destino:
        destino.bind(("127.0.0.1", 0))
        destino.settimeout(1)
        origem.connect(destino.getsockname())

        def trocar(dados):
            origem.send(dados)
            bruto, valor, _ = m.separar(destino.recv(2048), False)
            if rx.aceitar(bruto):
                return valor

        for seq, (quadro, mao) in enumerate(((1502356, 0), (1502563, 0), (1502990, 1),
                                              (1503134, m.RETIRANDO), (1503198, 0))):
            pacote = banco.pc.empacotar_v3(sessao=sessao, jogador=lado, seq=seq, frame=quadro,
                                           cena=2, mapa=33, xyz=(0., 0., 0.), geracao_cena=1,
                                           geracao_ator=1, motion=0)
            dados = m.anexar(pacote+struct.pack(">f", 0.), mao, False)
            assert trocar(dados) == mao
            if mao == 1:
                ocupado = dados
        assert trocar(ocupado) is None


@pytest.mark.parametrize("lado,tecla", [(0, "V"), (1, "P")])
def test_confirmar_item_apenas_no_perfil_temporario(tmp_path, lado, tecla):
    import menu_s05
    cfg = tmp_path/"Config"
    cfg.mkdir()
    for nome, abrir in (("WiimoteNew.ini", "+"), ("GCPadNew.ini", "Start")):
        (cfg/nome).write_text(f"Buttons/{abrir} = \nButtons/B = \nButtons/A = \n", encoding="utf8")
    menu_s05.controles(tmp_path, lado, mao=True)
    for arq in cfg.iterdir():
        assert f"Buttons/A = {tecla}\n" in arq.read_text(encoding="utf8")


def test_leitor_nativo():
    j, o = m.obj.mao.JOGADOR, 0x93102980
    dados = {0x804863D8:j, j:0x803500D0, j+112:0x929FC940, j+0x290:0,
             j+0xA58:32, j+0xA50:0x02e80000, j+0xA68:0, j+0xA6C:4,
             j+0xA4C:0x02e80000, 0x805711B0:0x02e80000, j+0xA48:0,
             o:0x80355C70, o+0x9C:j, o+0x7C:1, o+0x98:0, o+0xA0:21,
             o+0x74:127, o+0x78:0x01010000}
    assert m.ler_mao(dados.__getitem__) == m.VAZIA
    dados[j+0xA48] = o
    assert m.ler_mao(dados.__getitem__) == m.PRESENTE
    for campo in (j+0x290, j+0xA58):
        retirando = {**dados, campo:0x11}
        assert m.ler_mao(retirando.__getitem__) == m.RETIRANDO
        retirando[j+0xA68] = 1
        assert m.ler_mao(retirando.__getitem__) == m.INCERTA
    for campo in (o+0x9C, o+0x74, o+0x78, j+112):
        assert m.ler_mao({**dados, campo:0}.__getitem__) == m.INCERTA


@pytest.mark.parametrize("motivo,esperado", [
    ("vazia", (2, 2, 0)), ("encerramento", (2, 0, 2)),
    ("expiracao", (2, 0, 2)), ("incerta", (2, 0, 2)),
])
def test_duas_trocas_com_reuso_do_mesmo_objeto(monkeypatch, motivo, esperado):
    from types import SimpleNamespace as NS
    eventos, emissor = [], []
    o, aux, modelo = 1000, 2000, 3000
    ram = {m.mq.TOKEN: 5, m.CMD: 0, m.CMD+4: o, m.CMD+8: aux,
           m.obj.mao.JOGADOR+0xA48:0, o:0x80355C70, o+0x74:127, o+0x9C:m.obj.DONO,
           o+0xA0:21, o+0xA4:aux, aux+32:o, o+0x70:modelo, m.obj.DONO+0x100:12}
    def escrever(addr, dados):
        assert addr == m.CMD
        ram[addr] = int.from_bytes(dados[:4], "big")
    def log(tipo, **dados):
        eventos.append(dict(tipo=tipo, **dados))
    d = NS(write_bytes=escrever, get_pid=lambda: 7, read_bytes=lambda a, n: bytes(n))
    c = NS(d=d, pid=7, token=5, conferir=lambda: None, log=log)
    monkeypatch.setattr(m, "codigo_item", lambda destino: bytes(496))
    monkeypatch.setattr(m.obj, "planejar", lambda *a, **k: NS(pronto=True))
    monkeypatch.setattr(m.obj, "roteiro_alocacao", lambda ler: (m.item.FUNCOES["alocar"], (0x80468DCC, 32, 184)))
    fila = []
    monkeypatch.setattr(m.obj, "registros_auxiliares", lambda ler: ({}, fila))
    monkeypatch.setattr(m.obj.vinculo, "membros", lambda ler: {o:1} if ler(m.CMD) == 2 else {})
    monkeypatch.setattr(m.obj.desenho, "estrutura", lambda *a: True)
    monkeypatch.setattr(m.obj.transformacao, "comparar", lambda ler, *a, **k:
                        NS(escala=[1.75]*3, erro_objeto=0, erro_modelo=0, xyz=[ler(m.obj.mao.FRAME), 0, 0]))
    mao = m.MaoMovimento(c, NS(u32=ram.__getitem__), None, 1, False)
    def sinal(seq, valor):
        emissor.append(dict(tipo="mao_tx", etapa=1, teste=False, seq=seq, enviado=valor, real=valor))
        log("mao_rx", seq=seq, recebido=valor, teste=False)
    for seq in (0, 2):
        sinal(seq, 1)
        mao.atualizar(True, motivo=None, seq=seq)
        assert ram[m.CMD] == 1
        ram[m.CMD] = 2
        for quadro in range(3):
            ram[m.obj.mao.FRAME] = quadro + 10*seq
            mao.atualizar(True, motivo=None, seq=seq)
        if motivo in ("vazia", "incerta"):
            sinal(seq+1, 0 if motivo == "vazia" else 2)
        mao.atualizar(False, motivo=motivo, seq=seq+1)
        assert ram[m.CMD] == 3
        ram[m.CMD] = 4
        with monkeypatch.context() as parcial:
            def ler_parcial(ler):
                raise ValueError("ponteiro inválido")
            parcial.setattr(m.obj, "registros_auxiliares", ler_parcial)
            mao.atualizar(False, motivo="encerramento", seq=None)
            assert ram[m.CMD] == 4 and mao.fase == 3
            assert eventos[-1]["tipo"] == "descarte_em_curso"
            parcial.setattr(m.time, "monotonic", lambda: mao.pedido + 2)
            with pytest.raises(ValueError, match="ponteiro"):
                mao.atualizar(False, motivo="encerramento", seq=None)
            assert ram[m.CMD] == 4
        fila.append(aux)
        mao.atualizar(False, motivo="encerramento", seq=None)
        assert ram[m.CMD] == 4
        fila.clear()
        with monkeypatch.context() as parcial:
            parcial.setattr(m.time, "monotonic", lambda: mao.pedido + 2)
            with pytest.raises(RuntimeError, match="tardia"):
                mao.atualizar(False, motivo="encerramento", seq=None)
        ram[m.CMD+8] = aux + 4
        with pytest.raises(RuntimeError, match="identidade"):
            mao.atualizar(False, motivo="encerramento", seq=None)
        assert ram[m.CMD] == 4
        ram[m.CMD+8] = aux
        mao.atualizar(False, motivo="encerramento", seq=None)
        assert ram[m.CMD] == 0
    log("mao_restaurada", estado=0)
    assert ciclos_mao_real(eventos, emissor, 1) == esperado
    emissor[-1]["teste"] = True
    with pytest.raises(ValueError):
        ciclos_mao_real(eventos, emissor, 1)


@pytest.mark.parametrize("depois,antes,confirmado", [
    ([(0, 11), (0, 12), (0, 13)], True, True),
    ([(3, 11), (0, 12), (0, 13), (0, 14)], False, True),
    ([], True, False),
    ([(0, 11), (0, 11), (0, 12)], False, False),
    ([(2, 11), (0, 12), (0, 13), (0, 14)], True, False),
    ([(1, 11), (0, 12), (0, 13), (0, 14)], False, False),
    ([(0, 20), (0, 21), (0, 22)], True, False),
])
def test_retirada_em_andamento(depois, antes, confirmado):
    emissor, log = [], []
    def sinal(valor, quadro):
        seq = len(emissor)
        emissor.append(dict(tipo="mao_tx", etapa=1, seq=seq, quadro=quadro,
                            real=valor, enviado=valor, teste=False))
        log.append(dict(tipo="mao_rx", seq=seq, quadro=quadro, tempo=quadro*.05,
                        recebido=valor, teste=False))
    sinal(1, 1)
    log.append(dict(tipo="mao_vinculada", seq=0, objeto=9, modelo=10))
    for i in range(3):
        log.append(dict(tipo="mao_pose", objeto=9, modelo=10, motion=12, quadro=i,
                        escala=[1.75]*3, xyz=[i, 0, 0], erro_modelo=0, erro_objeto=0))
    sinal(3, 10)
    retirada = dict(tipo="mao_retirada", motivo="retirando", seq=1, objeto=9)
    if antes:
        log.append(retirada)
    for valor, quadro in depois:
        sinal(valor, quadro)
    if not antes:
        log.append(retirada)
    log.append(dict(tipo="mao_restaurada", estado=0))
    assert ciclos_mao_real(log, emissor, 1) == (1, int(confirmado), int(not confirmado))


def test_ciclo_real_conta_corrida_34():
    # M→R com o item real: a corrida do portador é o movimento 34 (não 12).
    # Dados sintéticos — validam o contador, não são evidência de jogo.
    emissor, log = [], []
    def sinal(valor, quadro):
        seq = len(emissor)
        emissor.append(dict(tipo="mao_tx", etapa=1, seq=seq, quadro=quadro,
                            real=valor, enviado=valor, teste=False))
        log.append(dict(tipo="mao_rx", seq=seq, quadro=quadro, tempo=quadro*.05,
                        recebido=valor, teste=False))
    sinal(1, 1)
    log.append(dict(tipo="mao_vinculada", seq=0, objeto=9, modelo=10))
    for i in range(3):
        log.append(dict(tipo="mao_pose", objeto=9, modelo=10, motion=34, quadro=i,
                        escala=[1.75]*3, xyz=[i, 0, 0], erro_modelo=0, erro_objeto=0))
    sinal(0, 10)
    log.append(dict(tipo="mao_retirada", motivo="vazia", seq=1, objeto=9))
    log.append(dict(tipo="mao_restaurada", estado=0))
    assert ciclos_mao_real(log, emissor, 1) == (1, 1, 0)


def test_modo_real_recusa_sinal_de_teste():
    for valor in (0, 1, 2, 3):
        pacote = m.anexar(b"abc", valor, False)
        assert m.separar(pacote, False) == (b"abc", valor, False)
        assert m.separar(pacote, True) is None
        assert m.separar(m.anexar(b"abc", valor, True), False) is None
    assert m.separar(bytes([3, 0]), False) is None
    assert m.separar(bytes([4, 0, 0]), False) is None
    assert m.separar(m.anexar(b"abc", 0, False, True), False) is None
    assert m.separar(m.anexar(b"abc", 0, True, True), True) == (b"abc", 0, True)


def test_assinatura_exige_monitor_e_item_da_mesma_area():
    class Memoria:
        def read_bytes(self, endereco, n):
            return self.item
    d = Memoria()
    d.item = bytes(496)
    assert next(m.mq.divergencias(d, bytes(480), mao=(1, *m.obj.mao.EXTERIOR))) == "mao_divergente"
    assert next(m.mq.divergencias(d, bytes(480))) == "binario_local"


def test_prova_recusa_repouso_ou_objeto_imovel():
    logs = [[], []]
    for lado in (0, 1):
        for etapa in (1, 2):
            def add(tipo, **kwargs):
                logs[lado].append(dict(tipo=tipo, etapa=etapa, **kwargs))
            for seq in (0, 1):
                add("mao_tx", real=0, enviado=0, teste=True, simular=not seq, seq=seq)
                add("mao_rx", recebido=0, teste=True, simular=not seq, seq=seq)
                if not seq:
                    for i in range(3):
                        add("mao_pose", motion=12, quadro=i, escala=[1.75]*3, objeto=9,
                            modelo=1, erro_modelo=0, erro_objeto=0, xyz=(i, 0, 0))
            add("mao_retirada", objeto=9)
            add("mao_restaurada", estado=0)
    assert len(m.conferir_dupla(logs, True)) == 4
    logs[0][2]["xyz"] = (1, 0, 0)
    with pytest.raises(RuntimeError):
        m.conferir_dupla(logs, True)
    logs[0][2].update(xyz=(0, 0, 0), motion=0)
    with pytest.raises(RuntimeError):
        m.conferir_dupla(logs, True)


def test_leituras_opostas_sem_forcar_item():
    logs = [[], []]
    for etapa in (1, 2):
        for lado in (0, 1):
            for seq, valor in enumerate((lado, 1-lado, 2, 0)):
                logs[lado].append(dict(tipo="mao_tx", etapa=etapa, seq=seq, teste=False,
                                       real=valor, enviado=valor))
                logs[1-lado].append(dict(tipo="mao_rx", etapa=etapa, seq=seq, teste=False,
                                         recebido=valor))
        for log in logs:
            log.append(dict(tipo="mao_restaurada", etapa=etapa, estado=0))
    assert len(m.conferir_dupla(logs, False)) == 4
    logs[0][0]["real"] = 1
    with pytest.raises(RuntimeError):
        m.conferir_dupla(logs, False)


# --- EV-143. Transação e recuperação integral da região da mão (memória falsa).

PID_FALSO = 7
CODIGO_FALSO = bytes((0xA0 + i) % 256 for i in range(496))


def _desvio_original():
    return struct.pack(">I", m.mq.mot._branch(m.SAIDA, m.item.FUNCOES["atualizar"]))


def _monitor_falso():
    return bytes(416) + _desvio_original() + bytes(60)


class MemoriaFalsa:
    """Depurador falso com falhas injetáveis; registra toda escrita tentada.

    `falhas[endereco]` é uma fila única por endereço: "total" recusa a escrita
    sem gravar; ("parcial", n) grava n bytes e falha; ("sujeira", dados) grava
    o pedido e sobrescreve a região sem lançar exceção — a confirmação só vem
    da releitura.
    """

    def __init__(self, pid=PID_FALSO):
        self.pid = pid
        self.regioes = {}
        self.escritas = []
        self.falhas = {}
        self.ao_escrever = None
        self.ao_ler = None

    def get_pid(self):
        return self.pid

    def _alvo(self, endereco):
        for inicio, dados in self.regioes.items():
            if inicio <= endereco < inicio + len(dados):
                return inicio, dados
        return None, None

    def _aplicar(self, endereco, dados):
        inicio, reg = self._alvo(endereco)
        if reg is None:
            self.regioes[endereco] = bytearray(dados)
        else:
            reg[endereco - inicio:endereco - inicio + len(dados)] = dados

    def read_bytes(self, endereco, n):
        if self.ao_ler is not None:
            self.ao_ler(endereco, n)
        inicio, dados = self._alvo(endereco)
        if dados is None:
            return bytes(n)
        return bytes(dados[endereco - inicio:endereco - inicio + n])

    def write_bytes(self, endereco, dados):
        dados = bytes(dados)
        self.escritas.append((endereco, dados))
        if self.ao_escrever is not None:
            self.ao_escrever(endereco, dados)
        fila = self.falhas.get(endereco)
        if fila:
            falha = fila.pop(0)
            if falha == "total":
                raise OSError(f"escrita bloqueada em {endereco:08X}")
            if falha[0] == "parcial":
                self._aplicar(endereco, dados[:falha[1]])
                raise OSError(f"escrita parcial em {endereco:08X}")
            self._aplicar(endereco, dados)
            self._aplicar(endereco, falha[1])
            return
        self._aplicar(endereco, dados)


def _memoria_pronta(pid=PID_FALSO):
    memoria = MemoriaFalsa(pid)
    memoria.regioes[m.item.BASE] = bytearray(512)   # motion em 0x80800600
    memoria.regioes[m.BASE] = bytearray(512)        # item em 0x80800800
    memoria.regioes[m.item.BASE][416:420] = _desvio_original()
    return memoria


def _mao_falsa(tmp_path, memoria, monkeypatch, etapa=0):
    monkeypatch.setattr(m, "codigo_item", lambda destino: CODIGO_FALSO)
    monitor = _monitor_falso()
    if etapa:
        chave = (etapa, *(m.obj.mao.EXTERIOR if etapa == 1 else m.obj.mao.RETORNO))
        monkeypatch.setattr(m.mq, "VARIANTE_REENCONTRO",
                            {chave: hashlib.sha256(monitor).hexdigest()})
    else:
        monkeypatch.setattr(m.mq, "SHA_MONITOR", hashlib.sha256(monitor).hexdigest())
    eventos = []
    controle = NS(d=memoria, pid=memoria.pid, token=5, conferir=lambda: None,
                  log=lambda tipo, **dados: eventos.append(dict(tipo=tipo, **dados)))
    return m.MaoMovimento(controle, None, tmp_path, etapa, False), eventos, monitor


def _backup_gravado(tmp_path, etapa=0):
    caminho = tmp_path / f"backup_movimento{etapa}.json"
    assert caminho.is_file(), "o backup deve ser preservado"
    dados = json.loads(caminho.read_text(encoding="utf8"))
    assert dados["pid"] == PID_FALSO
    for regiao in dados["regioes"]:
        bruto = bytes.fromhex(regiao["hex"])
        assert len(bruto) == regiao["tamanho"]
        assert hashlib.sha256(bruto).hexdigest() == regiao["sha256"]
    return dados


def _autorizadas(endereco):
    return m.SAIDA <= endereco < m.SAIDA + 4 or m.BASE <= endereco < m.BASE + 512


def test_instalacao_e_restauracao_completas(tmp_path, monkeypatch):
    memoria = _memoria_pronta()
    mao, eventos, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    devolvido = mao.instalar(monitor)
    assert mao.instalada and not mao.pendentes
    assert devolvido == monitor[:416] + mao.desvio + monitor[420:]
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    assert memoria.regioes[m.item.BASE][416:420] == mao.desvio
    _backup_gravado(tmp_path)
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    assert any(e["tipo"] == "mao_restaurada" for e in eventos)


def test_instalacao_na_variante_de_reencontro(tmp_path, monkeypatch):
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch, etapa=1)
    assert mao.destino == m.obj.mao.EXTERIOR
    mao.instalar(monitor)
    assert mao.instalada
    mao.restaurar()
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def test_escrita_da_rotina_falha_antes_de_qualquer_byte(tmp_path, monkeypatch):
    """Cenário 1: falha antes de qualquer byte; nenhum falso sucesso."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    memoria.falhas[m.BASE] = ["total"]
    with pytest.raises(OSError):
        mao.instalar(monitor)
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    _backup_gravado(tmp_path)
    for endereco, _ in memoria.escritas:
        assert _autorizadas(endereco)


def test_escrita_da_rotina_falha_parcialmente(tmp_path, monkeypatch):
    """Cenário 2: escrita parcial é revertida pela transação."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    memoria.falhas[m.BASE] = [("parcial", 137)]
    with pytest.raises(OSError):
        mao.instalar(monitor)
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    _backup_gravado(tmp_path)


def test_escrita_do_desvio_falha(tmp_path, monkeypatch):
    """Cenário 3: falha no desvio reverte código e desvio em ordem reversa."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    memoria.falhas[m.SAIDA] = ["total"]
    with pytest.raises(OSError):
        mao.instalar(monitor)
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    # Instalação grava código e depois o desvio; o rollback inverte a ordem.
    assert [e for e, _ in memoria.escritas] == [m.BASE, m.SAIDA, m.SAIDA, m.BASE]
    _backup_gravado(tmp_path)


def test_releitura_diverge_depois_da_instalacao(tmp_path, monkeypatch):
    """Cenário 4: alteração externa posterior não é sobrescrita pela restauração."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    assert mao.instalada
    memoria.regioes[m.BASE][200] ^= 0xFF
    with pytest.raises(RuntimeError, match="rotina da mão alterada"):
        mao.restaurar()
    assert memoria.regioes[m.BASE][200] != CODIGO_FALSO[200]
    assert mao.instalada and not mao.pendentes
    _backup_gravado(tmp_path)


def test_escrita_sem_excecao_mas_releitura_divergente(tmp_path, monkeypatch):
    """A escrita só conta confirmada pela releitura, não pela ausência de erro."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    memoria.falhas[m.BASE] = [("sujeira", bytes([0xCC]) * 512)]
    with pytest.raises(RuntimeError, match="escrita da mão divergente"):
        mao.instalar(monitor)
    # write_bytes não lançou exceção, mas a releitura divergiu: nenhum falso
    # sucesso. O rollback confirmado devolveu a região ao estado original.
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    _backup_gravado(tmp_path)


def test_restauracao_do_desvio_falha(tmp_path, monkeypatch):
    """Cenário 5: desvio irrecuperável mantém o código válido, sem salto pendurado."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.falhas[m.SAIDA] = ["total"]
    with pytest.raises(RuntimeError, match="restauração da mão não confirmada"):
        mao.restaurar()
    assert mao.pendentes == [m.SAIDA, m.BASE]
    assert mao.instalada
    assert memoria.regioes[m.item.BASE][416:420] == mao.desvio
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    _backup_gravado(tmp_path)


def test_limpeza_da_reserva_falha_parcialmente(tmp_path, monkeypatch):
    """Cenário 6: limpeza parcial do desvio restaurado reporta o endereço."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.falhas[m.BASE] = [("parcial", 200)]
    with pytest.raises(RuntimeError, match="restauração da mão não confirmada"):
        mao.restaurar()
    assert mao.pendentes == [m.BASE]
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    assert memoria.regioes[m.BASE][:200] == bytes(200)
    assert memoria.regioes[m.BASE][200:m.CODIGO_TAM] == CODIGO_FALSO[200:]
    _backup_gravado(tmp_path)


def test_pid_muda_durante_operacao(tmp_path, monkeypatch):
    """Cenário 7: PID alterado impõe falha explícita; nova tentativa recupera."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)

    def mudar_pid(endereco, _dados):
        if endereco == m.BASE:
            memoria.pid += 1

    memoria.ao_escrever = mudar_pid
    with pytest.raises(RuntimeError, match="rollback da mão não confirmado"):
        mao.instalar(monitor)
    assert not mao.instalada
    # O código foi gravado, mas a confirmação exigia o PID ainda válido; o
    # desvio nem foi iniciado. Somente a reserva fica sem confirmação.
    assert mao.pendentes == [m.BASE]
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    _backup_gravado(tmp_path)
    memoria.pid = PID_FALSO
    memoria.ao_escrever = None
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def test_recuperacao_recusa_pid_divergente(tmp_path, monkeypatch):
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.pid += 1
    with pytest.raises(RuntimeError, match="PID da mão mudou"):
        mao.restaurar()
    assert mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    _backup_gravado(tmp_path)


def test_regiao_com_dados_desconhecidos_antes_da_instalacao(tmp_path, monkeypatch):
    """Cenário 8: dado desconhecido bloqueia a instalação sem qualquer escrita."""
    memoria = _memoria_pronta()
    memoria.regioes[m.BASE][40] = 0xAA
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    with pytest.raises(RuntimeError, match="reserva do item fora do estado esperado"):
        mao.instalar(monitor)
    assert memoria.escritas == []
    assert memoria.regioes[m.BASE][40] == 0xAA
    assert not mao.instalada and not mao.pendentes
    dados = _backup_gravado(tmp_path)
    assert dados["regioes"][0]["hex"] == memoria.regioes[m.BASE].hex()


def test_segunda_tentativa_de_restauracao(tmp_path, monkeypatch):
    """Cenário 9: falha transitória é recuperada; restauração confirmada não repete."""
    memoria = _memoria_pronta()
    mao, eventos, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.falhas[m.SAIDA] = ["total"]
    with pytest.raises(RuntimeError):
        mao.restaurar()
    assert mao.pendentes == [m.SAIDA, m.BASE]
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    assert sum(e["tipo"] == "mao_restaurada" for e in eventos) == 1
    escritas = len(memoria.escritas)
    mao.restaurar()
    assert len(memoria.escritas) == escritas


@pytest.mark.parametrize("falha", ["codigo_total", "codigo_parcial", "desvio_total"])
def test_rollback_completo_apos_falha_em_cada_etapa(tmp_path, monkeypatch, falha):
    """Cenário 10: cada etapa falha devolve as duas regiões ao estado exato."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    if falha == "codigo_total":
        memoria.falhas[m.BASE] = ["total"]
    elif falha == "codigo_parcial":
        memoria.falhas[m.BASE] = [("parcial", 137)]
    else:
        memoria.falhas[m.SAIDA] = ["total"]
    with pytest.raises(OSError):
        mao.instalar(monitor)
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
    dados = _backup_gravado(tmp_path)
    assert dados["regioes"][0]["endereco"] == m.BASE and dados["regioes"][0]["tamanho"] == 512
    assert dados["regioes"][1]["endereco"] == m.SAIDA and dados["regioes"][1]["tamanho"] == 4
    for endereco, _ in memoria.escritas:
        assert _autorizadas(endereco)


# --- EV-144. Recuperação de falhas parciais e retomada por backup.

def test_restauracao_parcial_recuperavel_e_fail_closed(tmp_path, monkeypatch):
    """Falha parcial na restauração: a segunda tentativa conclui a limpeza;
    byte estranho no meio da região mista continua sendo recusado."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.falhas[m.BASE] = [("parcial", 200)]
    with pytest.raises(RuntimeError, match="restauração da mão não confirmada"):
        mao.restaurar()
    assert mao.pendentes == [m.BASE]
    assert memoria.regioes[m.BASE][:200] == bytes(200)
    assert memoria.regioes[m.BASE][200:m.CODIGO_TAM] == CODIGO_FALSO[200:]
    # Byte estranho na região mista: não atribuível, não sobrescrito.
    memoria.regioes[m.BASE][250] = 0x97
    with pytest.raises(RuntimeError, match="rotina da mão alterada"):
        mao.restaurar()
    assert memoria.regioes[m.BASE][250] == 0x97
    # De volta ao atribuível: a segunda tentativa conclui a limpeza.
    memoria.regioes[m.BASE][250] = CODIGO_FALSO[250]
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def test_restauracao_parcial_do_desvio_e_segunda_tentativa(tmp_path, monkeypatch):
    """Falha parcial no desvio da chamada: o estado misto é atribuível e a
    segunda tentativa conclui desvio e reserva."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    memoria.falhas[m.SAIDA] = [("parcial", 2)]
    with pytest.raises(RuntimeError, match="restauração da mão não confirmada"):
        mao.restaurar()
    assert mao.pendentes == [m.SAIDA, m.BASE]
    original, desvio = _desvio_original(), mao.desvio
    assert memoria.regioes[m.item.BASE][416:418] == original[:2]
    assert memoria.regioes[m.item.BASE][418:420] == desvio[2:]
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.item.BASE][416:420] == original
    assert memoria.regioes[m.BASE] == bytearray(512)


def test_rollback_falha_apos_instalacao_parcial(tmp_path, monkeypatch):
    """Rollback também falha: a instalação parcial fica registrada como
    pendente e a recuperação posterior conclui a limpeza."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    memoria.falhas[m.BASE] = [("parcial", 137), "total"]
    with pytest.raises(RuntimeError, match="rollback da mão não confirmado"):
        mao.instalar(monitor)
    assert not mao.instalada
    assert mao.pendentes == [m.BASE]
    assert memoria.regioes[m.BASE][:137] == CODIGO_FALSO[:137]
    assert memoria.regioes[m.BASE][137:] == bytes(375)
    _backup_gravado(tmp_path)
    # O estado misto é atribuível à rotina: a recuperação conclui.
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def test_pid_muda_entre_escrita_e_releitura(tmp_path, monkeypatch):
    """PID alterado entre escrita e releitura invalida a confirmação; com o
    PID de volta, a recuperação posterior conclui."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    primeira = []

    def mudar_na_leitura(endereco, n):
        # Só depois da escrita registrada: a captura anterior não dispara.
        if endereco == m.BASE and memoria.escritas and not primeira:
            primeira.append(True)
            memoria.pid += 1

    memoria.ao_ler = mudar_na_leitura
    with pytest.raises(RuntimeError, match="rollback da mão não confirmado"):
        mao.instalar(monitor)
    assert not mao.instalada
    assert mao.pendentes == [m.BASE]
    _backup_gravado(tmp_path)
    # O código foi gravado, mas a confirmação morreu com o PID.
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    memoria.pid = PID_FALSO
    memoria.ao_ler = None
    mao.restaurar()
    assert not mao.instalada and not mao.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def _nova_instancia(memoria, tmp_path, etapa=0):
    controle = NS(d=memoria, pid=memoria.pid, token=5, conferir=lambda: None,
                  log=lambda tipo, **dados: None)
    return m.MaoMovimento(controle, None, tmp_path, etapa, False)


def test_retomada_por_backup_em_nova_instancia(tmp_path, monkeypatch):
    """Após interrupção do processo, nova instância retoma a recuperação pelo
    JSON, com conferência de PID, hashes, endereços e propriedade."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    assert mao.instalada
    # Interrupção: a instância é descartada; a reserva e o backup permanecem.
    del mao
    nova = _nova_instancia(memoria, tmp_path)
    assert not nova.instalada and not nova.pendentes
    # Sem a retomada explícita, a nova instância não conhece o backup.
    nova.restaurar()
    assert memoria.regioes[m.BASE][:m.CODIGO_TAM] == CODIGO_FALSO
    nova.retomar_backup()
    assert nova.pendentes == [m.BASE, m.SAIDA]
    nova.restaurar()
    assert not nova.instalada and not nova.pendentes
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()


def test_retomada_recusa_backup_estrangeiro_ou_corrompido(tmp_path, monkeypatch):
    """Retomada fail-closed: arquivo ausente, PID alheio, hash inválido ou
    endereço errado recusam; o backup válido ainda permite restaurar."""
    memoria = _memoria_pronta()
    mao, _, monitor = _mao_falsa(tmp_path, memoria, monkeypatch)
    mao.instalar(monitor)
    caminho = tmp_path / "backup_movimento0.json"
    valido = json.loads(caminho.read_text(encoding="utf8"))

    caminho.unlink()
    with pytest.raises(RuntimeError, match="backup da mão ilegível"):
        _nova_instancia(memoria, tmp_path).retomar_backup()

    caminho.write_text(json.dumps(dict(valido, pid=PID_FALSO + 1)), encoding="utf8")
    with pytest.raises(RuntimeError, match="backup da mão de outro PID"):
        _nova_instancia(memoria, tmp_path).retomar_backup()

    corrompido = json.loads(json.dumps(valido))
    corrompido["regioes"][0]["sha256"] = "0" * 64
    caminho.write_text(json.dumps(corrompido), encoding="utf8")
    with pytest.raises(RuntimeError, match="backup da mão corrompido"):
        _nova_instancia(memoria, tmp_path).retomar_backup()

    fora = json.loads(json.dumps(valido))
    fora["regioes"][1]["endereco"] = m.CMD
    caminho.write_text(json.dumps(fora), encoding="utf8")
    with pytest.raises(RuntimeError, match="endereço divergente"):
        _nova_instancia(memoria, tmp_path).retomar_backup()

    caminho.write_text(json.dumps(valido), encoding="utf8")
    nova = _nova_instancia(memoria, tmp_path)
    nova.retomar_backup()
    nova.restaurar()
    assert memoria.regioes[m.BASE] == bytearray(512)
    assert memoria.regioes[m.item.BASE][416:420] == _desvio_original()
