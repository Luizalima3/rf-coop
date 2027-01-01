"""T114b offline: UDP de loopback, memoria sintetica e consumidor simulado."""
import socket
import struct
import sys
from dataclasses import replace
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
import endpoint_coop as ep
import protocolo_coop as pc
from motion_rfcp import DestinoMotion, cave
from epoch_bridge import ContinuidadeFonte, EventoFonte
import fabrica_slot0 as fab

S = b"v3" * 8
LOCAL, NPC = 0x90001000, 0x90003000
MB = cave.AUX + cave.MB
HEADER = 0x90010010
L3 = 0x8046A228


class Memoria:
    def __init__(self, motion=11):
        self.mem = {}
        self.escritas = []
        for a, v in {
            ep.L.POOL: LOCAL, LOCAL: 0x803500D0, LOCAL + 0x70: 0x90005000,
            LOCAL + 0x100: motion, ep.CENA: 12, ep.FRAME: 100,
            cave.POOL5: NPC, NPC: 0x80363E80, NPC + 0x70: 0x90008000,
            NPC + 0x260: 1, NPC + 0xAC: 27, NPC + 0xFC: 2,
            0x804866FC + 5 * 52: 2, 0x803369D8 + 27 * 24 + 12: 2,
            0x80571238: HEADER - 16, HEADER: 0x90020000, HEADER + 4: 19,
            L3 + 4: 0x90030000, L3 + 8: 15, MB + 16: 9, MB + 20: 77,
            cave.ENTRY: cave._branch(cave.ENTRY, cave.CAVE),
        }.items():
            self.word(a, v)
        self.mem[ep.MAPA] = 33
        self.put(LOCAL + ep.L.ATOR_POS_AUTH, struct.pack(">fff", 1, 2, 3))
        self.put(cave.CAVE, cave.montar_cave(0xFFE0))
        for k in range(15):
            self.word(0x90030000 + k * 4, 0x90040000 + 64 * k)
            self.put(0x90040000 + 64 * k, b"HXAB")

    def put(self, a, b):
        self.mem.update(enumerate(b, a))

    def word(self, a, v):
        self.put(a, struct.pack(">I", v))

    def read_bytes(self, a, n):
        return bytes(self.mem.get(i, 0) for i in range(a, a + n))

    def u32(self, a):
        return struct.unpack(">I", self.read_bytes(a, 4))[0]

    def floats(self, a, n):
        return struct.unpack(f">{n}f", self.read_bytes(a, n * 4))

    def write_bytes(self, a, b):
        assert a in (MB, MB + 4, MB + 8, MB + 12) and len(b) == 4
        self.escritas.append((a - MB, int.from_bytes(b, "big")))
        self.put(a, b)

    def consumir_simulado(self, ator):
        if (ator == self.u32(cave.POOL5) and self.u32(MB + 8) == 1
                and self.u32(MB) < self.u32(MB + 12)):
            self.word(ator + 0x100, self.u32(MB))
            self.word(MB + 16, self.u32(MB + 16) + 1)
            self.word(MB + 20, self.u32(MB + 4))


def pacote(v=3, **kw):
    args = dict(sessao=S, jogador=1, seq=1, frame=100, cena=12, mapa=33,
                xyz=(1, 2, 3), timestamp_ms=10000)
    if v >= 2:
        args.update(geracao_cena=3, geracao_ator=4)
    if v == 3:
        args.update(motion=11)
    args.update(kw)
    return (pc.empacotar, pc.empacotar_v2, pc.empacotar_v3)[v - 1](**args)


def test_direcao_valida_somente_sequencia_aceita():
    visual = ep.pose_casa.DirecaoCasa()
    r = pc.Receptor(S, 0, modo="v3", relogio=lambda: 10, epoch=ep.MarcaEpoch())
    yaw = struct.pack(">f", 1.5)
    fila = iter([pacote(seq=2) + yaw, pacote(seq=1) + bytes(4),
                 pacote(seq=3) + struct.pack(">f", float("nan")), pacote(seq=4)])

    class Canal:
        def recvfrom(self, n):
            return next(fila), ("127.0.0.1", 12345)

    ep.drenar_datagramas(Canal(), r, peer="127.0.0.1", peer_port=12345,
                         metricas=ep.Metricas(), visual=visual, max_pacotes=4)
    assert r.remoto().seq == 2 and visual.para(r.remoto()) == yaw
    assert visual.para(None) is None and visual.para(replace(r.remoto(), seq=1)) is None
    assert visual.separar(pacote() + yaw) is None
    assert visual.separar(pacote() + struct.pack(">f", 7), v3=True) is None


@pytest.mark.parametrize("versao", [1, 2, 3])
def test_versao_fechada(versao):
    r = pc.Receptor(S, 0, modo=f"v{versao}", relogio=lambda: 10,
                    epoch=ep.MarcaEpoch() if versao > 1 else None)
    for outra in {1, 2, 3} - {versao}:
        assert r.aceitar(pacote(outra)) is None
    assert r.aceitar(pacote(versao)) == pc.desempacotar_compat(pacote(versao))


def test_epoch_ordem_idade_e_renovacao():
    with pytest.raises(pc.ProtocoloErro):
        pc.Receptor(S, 0, modo="v3")
    r = pc.Receptor(S, 0, modo="v3", epoch=ep.MarcaEpoch(), relogio=lambda: 10)
    assert r.aceitar(pacote(geracao_cena=0, geracao_ator=0)) is None
    assert r.aceitar(pacote(seq=0xFFFFFFFF))
    for erro in (dict(jogador=0), dict(sessao=b"x"*16), dict(geracao_cena=2),
                 dict(geracao_ator=5), dict(timestamp_ms=7999), dict(timestamp_ms=10001)):
        assert r.aceitar(pacote(seq=0, **erro)) is None
        assert r.ultimo_seq == 0xFFFFFFFF
    assert r.aceitar(pacote(seq=0))
    for seq in (0, 0xFFFFFFFF, 0x80000000):
        assert r.aceitar(pacote(seq=seq)) is None
    assert r.renovar_sessao(b"y"*16)
    assert r.aceitar(pacote()) is None
    assert r.aceitar(pacote(sessao=b"y"*16, geracao_cena=9))


def test_coleta_e_bloqueio_real():
    m = Memoria()
    g = ep.RastreadorGeracoes()
    for motivo in ("inicial", "presumida"):
        pkt, dados, ident, erro = ep.emitir_v3(m, m, 0, g, S, 0, 3)
        assert pkt is None and erro == "geracao_" + motivo
        assert ident["ator"] == LOCAL and dados["xyz"] == (1, 2, 3) and dados["motion"] == 11
    original = m.u32

    def ler(a):
        if a == LOCAL + 0x100:
            raise OSError
        return original(a)

    m.u32 = ler
    assert ep.coletar_origem_v3(m, m, 0)[0]["motion"] == pc.MOTION_AUSENTE
    m.floats = lambda *_: (m.word(LOCAL + 0x70, 0x90006000) or (1, 2, 3))
    assert ep.coletar_origem_v3(m, m, 0)[2] == "identidade_origem_mudou"
    assert ep.coletar_origem_v3(m, m, 5)[0] is None


def test_quadro_muda_durante_coleta():
    m = Memoria()
    def avancar(*_):
        m.word(ep.FRAME, m.u32(ep.FRAME) + 1)
        return [1, 2, 3]
    m.floats = avancar
    assert ep.coletar_origem_v3(m, m, 0)[2] == "leitura_local_incoerente"


def test_pose_casa_v3_sem_mascarar_motion():
    casa = ep.pose_casa
    visual = object.__new__(casa.PoseCasa)
    visual.validar = lambda d: None
    visual.seq = 1
    visual.extra = struct.pack(">591f", *([1.0] * 591))
    escritas = {}
    m = Memoria()
    m.write_bytes = escritas.__setitem__
    for motion in (11, -1, 19):
        cab = pacote(motion=motion)
        assert casa.separar(cab + visual.extra) is None
        assert casa.separar(cab + visual.extra, v3=True) == (cab, visual.extra)
        msg = pc.desempacotar_v3(cab)
        destino = DestinoMotion(m, NPC)
        escritas.clear()
        visual.aplicar(m, msg, motion_nativo=destino.atualizar(msg) is not None)
        assert escritas[casa.PUPPET + 0x14] == visual.extra[:4]
        assert escritas[casa.pose.MB_ENABLE] == struct.pack(">I", int(motion != 11))
        assert (casa.pose.MB_POSE in escritas) == (motion != 11)


def test_expira_pelo_timestamp_mesmo_com_recepcao_recente():
    hora = [10.0]
    r = pc.Receptor(S, 0, modo="v3", epoch=ep.MarcaEpoch(), relogio=lambda: hora[0])
    assert r.aceitar(pacote(timestamp_ms=8010))
    hora[0] += .050
    assert r.remoto() is None


def test_repeticao_renova_timeout_sem_interromper_validade():
    m = Memoria()
    destino = DestinoMotion(m, NPC)
    hora = [10.]
    r = pc.Receptor(S, 0, modo="v3", epoch=ep.MarcaEpoch(),
                    max_idade_ms=700, relogio=lambda: hora[0])
    destino.atualizar(r.aceitar(pacote(seq=0xFFFFFFFF)))
    m.escritas.clear()
    hora[0] = 10.6
    repetido = r.aceitar(pacote(seq=0, timestamp_ms=10600))
    estado = destino.atualizar(repetido)
    assert estado["seq_recebida"] == 0 and estado["seq"] == 0xFFFFFFFF
    hora[0] = 11.
    assert destino.atualizar(r.remoto()) and m.escritas == []
    hora[0] = 11.4
    assert destino.atualizar(r.remoto()) is None and m.escritas == [(8, 0)]
    destino.atualizar(r.aceitar(pacote(seq=1, timestamp_ms=11400)))
    assert m.u32(MB + 4) == 1 and m.u32(MB + 8) == 1


def test_troca_de_raiz_durante_resolucao_bloqueia_reativacao():
    m = Memoria()
    destino = DestinoMotion(m, NPC)
    ler = m.read_bytes
    def trocar(a, n):
        if a == HEADER:
            m.word(NPC + 0x70, 0x90011000)
        return ler(a, n)
    m.read_bytes = trocar
    msg = pc.desempacotar_v3(pacote())
    assert destino.atualizar(msg) is None
    m.word(NPC + 0x70, 0x90008000)
    m.read_bytes = ler
    assert destino.encerrado and destino.atualizar(msg) is None and not m.u32(MB + 8)


@pytest.mark.parametrize("campo,valor", [(HEADER + 4, 11), (L3 + 8, 11),
                                           (0x80571238, 0), (0x90030000 + 44, 0),
                                           (NPC + 0x70, 0x9000A000), (NPC + 0x260, 0),
                                           (ep.CENA, 13), (NPC + 0xFC, 3)])
def test_destino_perde_validade(campo, valor):
    m = Memoria()
    destino = DestinoMotion(m, NPC)
    msg = pc.desempacotar_v3(pacote())
    assert destino.atualizar(msg)
    m.word(campo, valor)
    assert destino.atualizar(msg) is None
    assert m.u32(MB + 8) == 0 and msg.xyz == (1, 2, 3)


def test_cave_adulterada_nao_autoriza_escrita():
    m = Memoria()
    m.word(cave.CAVE + 8, 0)
    with pytest.raises(ValueError):
        DestinoMotion(m, NPC)
    assert not m.escritas


def test_timeout_ausente_e_fora_da_tabela():
    m = Memoria()
    destino = DestinoMotion(m, NPC)
    agora = [10]
    r = pc.Receptor(S, 0, modo="v3", epoch=ep.MarcaEpoch(), relogio=lambda: agora[0])
    for seq, k in enumerate([11, -1, 12, 15, 14]):
        msg = r.aceitar(pacote(seq=seq, motion=k))
        assert msg.xyz == (1, 2, 3)
        destino.atualizar(r.remoto())
        assert m.u32(MB + 8) == int(0 <= k < 15)
    agora[0] += 3
    destino.atualizar(r.remoto())
    assert m.u32(MB + 8) == 0


def test_udp_dois_endpoints_ate_consumidor_simulado():
    memorias = [Memoria(11), Memoria(12)]
    with socket.socket(type=socket.SOCK_DGRAM) as a, socket.socket(type=socket.SOCK_DGRAM) as b:
        canais = [a, b]
        for sock in canais:
            sock.bind(("127.0.0.1", 0))
            sock.settimeout(1)
        for i, m in enumerate(memorias):
            g = ep.RastreadorGeracoes()
            # Evento sintetico positivo, nunca uma promocao de continuidade presumida.
            g.observar(cena=12, ator=0x90009000, leitura_ok=True)
            pkt, _, _, erro = ep.emitir_v3(m, m, 0, g, S, i, 90+i)
            assert erro is None
            canais[i].sendto(pkt, canais[1-i].getsockname())
        for i, m in enumerate(memorias):
            r = pc.Receptor(S, i, modo="v3", epoch=ep.MarcaEpoch())
            host, porta = canais[1-i].getsockname()
            ep.drenar_datagramas(canais[i], r, peer=host, peer_port=porta,
                                 metricas=ep.Metricas(), max_pacotes=1)
            destino = DestinoMotion(m, NPC)
            msg = r.remoto()
            assert msg.motion == 12-i and msg.seq == 91-i
            destino.atualizar(msg)
            assert m.escritas[-5:] == [(8, 0), (0, msg.motion), (4, msg.seq), (12, 15), (8, 1)]
            assert (m.u32(MB+16), m.u32(MB+20)) == (9, 77)
            m.consumir_simulado(LOCAL)
            m.consumir_simulado(NPC)
            estado = destino.atualizar(msg)
            assert estado["contador"] == 10 and estado["seq_consumida"] == msg.seq
            assert m.u32(NPC + 0x100) == msg.motion and m.u32(LOCAL + 0x100) == 11+i


def monitor_simulado(m, jogador):
    m.pid = 500 + jogador
    m.evento = EventoFonte(m.pid, S, jogador, 20, 12, 33, LOCAL, 0x90005000, 2, 7, 100)
    monitor = ContinuidadeFonte(lambda: m.evento, m.pid, S, jogador)
    assert ep.emitir_v3(m, m, 0, monitor, S, jogador, 0)[3] == "aguardando_nascimento"
    m.evento = replace(m.evento, revisao=21, geracao_ator=8)
    return monitor


@pytest.mark.parametrize("falha", ["mesmo_endereco", "pid", "sessao", "lacuna", "durante",
                                    "regressao", "identidade", "mapa", "leitor"])
def test_monitor_bloqueia_perda_de_continuidade(falha):
    m = Memoria()
    monitor = monitor_simulado(m, 0)
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 0)[0]
    antes = m.evento
    if falha == "mesmo_endereco":
        m.evento = replace(antes, revisao=22, geracao_ator=9)
    elif falha == "pid":
        m.pid += 1
    elif falha == "sessao":
        m.evento = replace(antes, sessao=b"z" * 16)
    elif falha == "lacuna":
        m.evento = None
    elif falha == "durante":
        def trocar(*_):
            m.evento = replace(antes, revisao=22, geracao_ator=9)
            return [1, 2, 3]
        m.floats = trocar
    elif falha == "regressao":
        m.evento = replace(antes, revisao=19)
    elif falha == "identidade":
        m.word(LOCAL + 0xAC, 4)
    elif falha == "mapa":
        m.mem[ep.MAPA] = 34
    else:
        del m.evento
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 1)[0] is None
    assert monitor.encerrado
    m.evento = antes
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 2)[0] is None


def test_monitor_congelado_nao_autoriza_novo_quadro():
    m = Memoria()
    monitor = monitor_simulado(m, 0)
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 0)[0]
    m.word(ep.FRAME, 101)
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 1)[3] == "monitor_fora_do_quadro"


def armar_fabrica(m, jogador):
    m.pid = 500 + jogador
    fonte = fab.FabricaSlot0(m.pid, S, jogador)
    fonte.instrucao(20, fab.RESET, endereco=fab.POOL, valor=0, pool=0)
    fonte.instrucao(21, fab.FABRICA, pool=0)
    monitor = ContinuidadeFonte(fonte.ler, m.pid, S, jogador)
    return fonte, monitor


def quadro(fonte, serial, frame, raiz=0x90005000):
    fonte.quadro(serial, frame=frame, cena=12, mapa=33, ator=LOCAL,
                 vtable=0x803500D0, raiz=raiz)


@pytest.mark.parametrize("falha", ["sem_construtor", "nulo", "outro_slot", "pool", "sem_raiz",
                                    "destrutor", "reset", "lacuna", "load_state", "regressao"])
def test_fabrica_invalida_vinculo(falha):
    m = Memoria()
    fonte, monitor = armar_fabrica(m, 0)
    if falha != "sem_construtor":
        fonte.instrucao(22, fab.CONSTRUTOR, valor=LOCAL)
    fonte.instrucao(22 if falha == "sem_construtor" else 23, fab.PUBLICACAO,
                    endereco=fab.POOL + (4 if falha == "outro_slot" else 0),
                    valor=0 if falha == "nulo" else LOCAL, pool=NPC if falha == "pool" else LOCAL)
    quadro(fonte, 24, 100, 0 if falha == "sem_raiz" else 0x90005000)
    if falha in ("destrutor", "reset", "lacuna", "load_state", "regressao"):
        assert ep.emitir_v3(m, m, 0, monitor, S, 0, 0)[0]
        if falha == "load_state":
            fonte.interromper()
        elif falha in ("lacuna", "regressao"):
            quadro(fonte, 26 if falha == "lacuna" else 25, 99)
        else:
            fonte.instrucao(25, fab.DESTRUTOR if falha == "destrutor" else fab.RESET,
                            endereco=fab.POOL, valor=0, pool=0)
    assert fonte.ler() is None
    assert ep.emitir_v3(m, m, 0, monitor, S, 0, 1)[0] is None
    assert monitor.encerrado


def test_pontos_fabrica_no_dol_local():
    dol = Path(__file__).resolve().parents[3] / "01-engenharia-reversa/decomp/decomp_ruf/original/main.dol"
    if not dol.is_file():
        pytest.skip("main.dol local ausente")
    dados = dol.read_bytes()
    secoes = list(zip(*(struct.unpack_from(">18I", dados, off) for off in (0, 72, 144))))

    def word(pc):
        off, base, _ = next(t for t in secoes if t[1] <= pc <= t[1] + t[2] - 4)
        return struct.unpack_from(">I", dados, off + pc - base)[0]

    def chamada(pc):
        op = word(pc)
        assert op & 0xFC000003 == 0x48000001
        return pc + ((op & 0x03FFFFFC) ^ 0x02000000) - 0x02000000

    assert chamada(fab.FABRICA) == 0x800716F4
    assert word(0x803502D0) == 0x8007173C
    assert chamada(fab.CONSTRUTOR) == 0x80066204
    assert word(0x803500D0 + 8) == fab.DESTRUTOR
    for pc, regs in [(fab.RESET, (5, 4, 3)), (fab.PUBLICACAO, (25, 26, 27))]:
        op = word(pc)
        assert op >> 26 == 31 and (op >> 1) & 1023 == 151  # stwx
        assert tuple((op >> k) & 31 for k in (21, 16, 11)) == regs
    assert 0x800717B4 + (word(0x800717B4) & 0xFFFC) == fab.PUBLICACAO


def test_udp_tres_ciclos_com_nascimento_simulado_por_lado():
    memoria = [Memoria(), Memoria()]
    fabricas, fontes = zip(*(armar_fabrica(m, i) for i, m in enumerate(memoria)))
    for fonte in fabricas:
        fonte.instrucao(22, fab.CONSTRUTOR, valor=LOCAL)
        fonte.instrucao(23, fab.PUBLICACAO, endereco=fab.POOL, valor=LOCAL, pool=LOCAL)
    destinos = [DestinoMotion(m, NPC) for m in memoria]
    receptores = [pc.Receptor(S, i, modo="v3", epoch=ep.MarcaEpoch()) for i in range(2)]
    roteiros = [[11, 12, 27, 0] * 3, [12, 27, 11, 0] * 3]
    with socket.socket(type=socket.SOCK_DGRAM) as a, socket.socket(type=socket.SOCK_DGRAM) as b:
        canais = [a, b]
        for m, sock in zip(memoria, canais):
            m.word(HEADER + 4, 28)
            m.word(L3 + 8, 28)
            m.word(0x90030000 + 27 * 4, 0x90042000)
            m.put(0x90042000, b"HXAB")
            sock.bind(("127.0.0.1", 0))
            sock.settimeout(1)
        for passo in range(12):
            seq = (0xFFFFFFFA + passo) & 0xFFFFFFFF
            for i, m in enumerate(memoria):
                m.word(ep.FRAME, 100 + passo)
                quadro(fabricas[i], 24 + passo, 100 + passo)
                m.word(LOCAL + 0x100, roteiros[i][passo])
                pkt, _, _, erro = ep.emitir_v3(m, m, 0, fontes[i], S, i, seq)
                assert erro is None
                canais[i].sendto(pkt, canais[1-i].getsockname())
            for i, m in enumerate(memoria):
                host, porta = canais[1-i].getsockname()
                r = receptores[i]
                ep.drenar_datagramas(canais[i], r, peer=host, peer_port=porta,
                                     metricas=ep.Metricas(), max_pacotes=1)
                msg = r.remoto()
                assert (msg.seq, msg.geracao_cena, msg.geracao_ator) == (seq, 20, 23)
                assert destinos[i].atualizar(msg)["seq"] == seq
                m.consumir_simulado(LOCAL)
                m.consumir_simulado(NPC)
                assert (m.u32(MB + 16), m.u32(MB + 20)) == (10 + passo, seq)
                assert m.u32(NPC + 0x100) == roteiros[1-i][passo]
                assert m.u32(LOCAL + 0x100) == roteiros[i][passo]

@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_motion_quadro_backup_e_destinos(tmp_path, monkeypatch):
    import motion_quadro as mq
    import capstone as cs
    codigo = mq.montar()
    md = cs.Cs(cs.CS_ARCH_PPC, cs.CS_MODE_32 | cs.CS_MODE_BIG_ENDIAN)
    ins = list(md.disasm(codigo, cave.CAVE))
    assert len(ins) * 4 == len(codigo) <= mq.ESTADO - cave.CAVE
    assert [(i.mnemonic, i.op_str) for i in ins if i.mnemonic == "bl"] == [("bl", "0x800f33f8")]
    assert ins[-1].mnemonic == "b" and ins[-1].op_str == "0x800f2c58"
    monkeypatch.setattr(cave, "EVID", tmp_path)
    m = Memoria()
    m.get_pid = lambda: 42
    m.write_bytes = m.put
    m.put(cave.CAVE, bytes(cave.CAVE_TAM))
    m.put(MB, bytes(cave.MB_TAM))
    m.word(cave.ENTRY, 0x9421FFE0)
    m.word(mq.CHAMADA, mq.ORIGINAL)
    m.word(ep.FRAME, 1502348)
    m.word(cave.POOL5, 0x929E8CE0)
    m.put(0x929E8CE0, m.read_bytes(NPC, 0x264))
    m.word(0x929E8D50, 0x92A07FC0)
    with pytest.raises(cave.Abortado):
        mq.instalar(m, 42, codigo[:-4], 128)
    backup = mq.instalar(m, 42, codigo, 128)
    assert mq.instalada(m, codigo)
    m.put(cave.CAVE + 16, bytes(4))
    with pytest.raises(ValueError):
        DestinoMotion(m, 0x929E8CE0)
    m.put(cave.CAVE, codigo)
    destino = DestinoMotion(m, 0x929E8CE0)
    assert destino.por_quadro and destino.atualizar(pc.desempacotar_v3(pacote()))
    m.word(mq.ESTADO, 2)
    assert destino.instalada()
    destino.atualizar(None)
    assert m.u32(MB + 8) == 0 and m.u32(mq.ESTADO) == 2
    mq.restaurar(m, backup)
    assert m.u32(mq.CHAMADA) == mq.ORIGINAL
    assert not any(m.read_bytes(cave.CAVE, cave.CAVE_TAM))
    assert not any(m.read_bytes(MB, cave.MB_TAM))

def test_dupla_teclado_sem_onda_automatica():
    import dupla_motion_s05 as dupla
    for i, teclas in enumerate([("UP", "DOWN", "LEFT", "RIGHT"), ("I", "K", "J", "L")]):
        lado = dupla.Lado(i, S, None, None, None)
        lado.parar = object()
        assert lado.controles() == dict(zip(("Up", "Down", "Left", "Right"), teclas))


@pytest.mark.parametrize("incompativel", ["--corrida", "--corte"])
def test_teclado_recusa_automacao(monkeypatch, incompativel):
    import dupla_motion_s05 as dupla
    monkeypatch.setattr(sys, "argv", ["teste", "--teclado", "--dupla-autorizada", incompativel])
    monkeypatch.setattr(dupla.mp, "get_context", lambda *_: pytest.fail("nao iniciar processos"))
    with pytest.raises(SystemExit) as erro:
        dupla.main()
    assert erro.value.code == 2


@pytest.mark.skipif(not Path("C:/devkitPro/devkitPPC/bin/powerpc-eabi-as.exe").exists(),
                    reason="devkitPPC ausente")
def test_guardas_dupla_e_reversao(tmp_path, monkeypatch):
    import motion_quadro as mq
    import dupla_motion_s05 as dupla
    from types import SimpleNamespace
    monkeypatch.setattr(cave, "EVID", tmp_path)
    m = Memoria()
    m.pid = 42
    m.get_pid = lambda: 42
    m.write_bytes = m.put
    m.put(cave.CAVE, bytes(cave.CAVE_TAM))
    m.put(MB, bytes(cave.MB_TAM))
    for a, op in mq.GUARDAS.items():
        m.word(a, op)
    m.word(cave.ENTRY, 0x9421FFE0)
    m.word(mq.CHAMADA, mq.ORIGINAL)
    m.word(ep.FRAME, 1502348)
    for pool, origem, alvo, raiz in [(ep.L.POOL, LOCAL, dupla.LOCAL, 0x929FC940),
                                     (cave.POOL5, NPC, dupla.NPC, 0x92A07FC0)]:
        m.word(pool, alvo)
        m.put(alvo, m.read_bytes(origem, 0x264))
        m.word(alvo + 112, raiz)
    lado = dupla.Lado(0, S, None, None, SimpleNamespace(wait=lambda n: None))
    codigo = mq.montar(monitor=True)
    backup = mq.instalar(m, 42, codigo, 128, token=lado.token)
    lado.armar(m, SimpleNamespace(pid=42, poll=lambda: None), codigo)
    assert lado.ler() is None
    m.word(mq.TOKEN + 4, 1502350)
    m.word(mq.TOKEN + 8, lado.token)
    m.word(ep.FRAME, 1502350)
    pkt = ep.emitir_v3(m, m, 0, lado.fonte, S, 0, 0)[0]
    assert pc.desempacotar_v3(pkt).motion == 11
    m.word(mq.TOKEN, 0)
    assert ep.emitir_v3(m, m, 0, lado.fonte, S, 0, 1)[0] is None
    assert lado.fonte.encerrado
    mq.restaurar(m, backup)
    assert all(m.u32(a) == op for a, op in mq.GUARDAS.items())


@pytest.mark.parametrize("motion", [0, 1])
def test_passo_tangencial_nao_empurra(motion):
    local = dict(xyz=(10, 3, -10), motion=motion)
    assert ep.proteger_repouso((110, 3, -10), (-16, 0, 12), local) == (-6, 0, 12)
    assert ep.proteger_repouso((100, 3, -10), (-16, 0, 12), local) == (0, 0, 12)
    for passo in ((0, 0, 20), (16, 0, 12)):
        assert ep.proteger_repouso((100, 3, -10), passo, local) == passo


def test_contato_preserva_movimento_e_rejeita_leitura_invalida():
    passo = (-20, 0, 0)
    for xyz, motion in [((0, 0, 0), 12), ((-200, 0, 0), 0), ((95, 0, 0), 1)]:
        assert ep.proteger_repouso((95, 0, 0), passo, dict(xyz=xyz, motion=motion)) == passo
    with pytest.raises(ValueError):
        ep.proteger_repouso((95, 0, 0), passo, dict(xyz=(float("nan"), 0, 0), motion=0))


@pytest.mark.parametrize("lado", [-1, 0, 1])
def test_contorno_nao_cruza_jogador_nem_aumenta_passo(lado):
    import math
    local = dict(xyz=(0, 0, 0), motion=0)
    real = (94, 0, 0)
    destino = (-150, 0, lado*10)
    for _ in range(40):
        dx, dz = destino[0]-real[0], destino[2]-real[2]
        comprimento = math.hypot(dx, dz)
        if comprimento < 1:
            break
        fator = min(1, 20/comprimento)
        passo = ep.proteger_repouso(real, (dx*fator, 0, dz*fator), local, destino)
        assert math.hypot(*passo) <= 20.000001
        for i in range(11):
            assert math.hypot(real[0]+i*passo[0]/10, real[2]+i*passo[2]/10) >= 93.99999
        real = tuple(a+b for a,b in zip(real,passo))
    assert math.dist(real,destino) < 1


def test_corrida_simultanea_limita_apenas_aproximacao():
    local = dict(xyz=(0, 0, 0), motion=12)
    for sinal in (1, -1):
        real = (120*sinal, 0, 0)
        pedido = (-16*sinal, 0, 12)
        assert ep.proteger_repouso(real, pedido, local, motion_remoto=12) == (-6*sinal, 0, 12)
        for origem, recebido in ((11, 11), (11, 12), (12, 11)):
            assert ep.proteger_repouso(real, pedido, dict(local, motion=origem),
                                       motion_remoto=recebido) == (-6*sinal, 0, 12)
        for motion in (0, 1):
            assert ep.proteger_repouso((90*sinal, 0, 0), pedido, local,
                                       motion_remoto=motion) == (0, 0, 12)
        assert ep.proteger_repouso(real, pedido, local, motion_remoto=None) == pedido
        afastar = (20*sinal, 0, 0)
        assert ep.proteger_repouso(real, afastar, local, motion_remoto=12) == afastar


@pytest.mark.parametrize("lado", (0, 1))
@pytest.mark.parametrize("cena", (2, 12))
def test_repouso_proximo_em_f(lado, cena):
    """Geometria de EV-19d-F6 em XZ, com o mesmo destino estável por vários quadros."""
    from types import SimpleNamespace
    from math import dist
    from sonda_reencontro import suspender_conducao

    locais = [(-2056.39, 0, 2352.75), (-1993.84, 0, 2280.94)]
    pos = [(-1994.60, 0, 2256.30), (-2062.31, 0, 2361.81)][lado]
    local = dict(motion=0, xyz=locais[lado])
    msg = SimpleNamespace(motion=0, xyz=locais[1-lado], cena=cena)
    assert suspender_conducao(local, msg, True, True)
    assert suspender_conducao(local, msg, False, False)
    assert not suspender_conducao(local, msg, False, True)
    assert suspender_conducao(local, SimpleNamespace(**local), False, True)
    controle = ep.ConducaoDelta(acompanhar_s05=True, alinhar_s05=True, recuperar_exterior=True)
    controle.base = msg.xyz
    memoria = Memoria()
    memoria.write_bytes = memoria.put
    for seq in range(1, 7):
        msg.seq = seq
        memoria.put(NPC + ep.L.ATOR_POS_AUTH, struct.pack(">fff", *pos))
        envio = controle.atualizar(memoria, msg, casa=(NPC, lado), local=local)
        passo = envio["xyz"]
        assert dist(passo, (0, 0, 0)) <= 20.001
        pos = tuple(a+b for a, b in zip(pos, passo))
        assert dist(pos, local["xyz"]) >= 94
        memoria.put(ep.AUX_CONDUCAO+0x118, struct.pack(">III", 1, seq, seq))
    assert dist(pos, msg.xyz) < .01
    assert controle.reserva_exterior == 12
