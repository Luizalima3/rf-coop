"""Testes offline do transporte RFP1 endurecido (sem Dolphin)."""
from __future__ import annotations

import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import endpoint_pose as E  # noqa: E402

POSE = bytes(range(256)) * 9 + b"\x00" * (E.POSE_TAM - 256 * 9 - 0)  # 2360 B deterministicos
POSE = (bytes(range(256)) * 10)[:E.POSE_TAM]

PEER = ("127.0.0.1", 40202)
AGORA = 1_000_000


def pacote(seq=1, ms=AGORA, parte=0, jogador=1, yaw=0.5, pose=POSE):
    return E.CABECALHO.pack(E.MAGIC, jogador, seq, ms, yaw, parte) + \
        pose[parte * E.TAM_PARTE:(parte + 1) * E.TAM_PARTE]


def validar(dados, **kw):
    base = dict(origem=PEER, peer=PEER[0], peer_port=PEER[1], jogador_local=0,
                agora_ms=AGORA, max_idade_ms=2000, ultima_seq=None, ultimo_ms=None)
    base.update(kw)
    return E.validar_pacote(dados, **base)


# --- montagem -----------------------------------------------------------------
def test_montar_pacotes_dois_fragmentos_abaixo_do_mtu():
    pacotes = E.montar_pacotes(0, 7, AGORA, 1.25, POSE)
    assert len(pacotes) == 2
    assert all(len(p) <= 1464 for p in pacotes)  # cabe num datagrama sem fragmentar IP
    info0, _ = validar(pacotes[0], jogador_local=1)
    info1, _ = validar(pacotes[1], jogador_local=1)
    assert info0["parte"] == 0 and info1["parte"] == 1
    assert info0["seq"] == info1["seq"] == 7
    assert info0["payload"] + info1["payload"] == POSE


def test_montar_pacotes_pose_invalida():
    try:
        E.montar_pacotes(0, 0, AGORA, 0.0, b"curta")
    except ValueError:
        pass
    else:
        raise AssertionError("deveria recusar pose curta")


# --- validacao ----------------------------------------------------------------
def test_valida_ok():
    info, motivo = validar(pacote())
    assert motivo == "ok" and info["parte"] == 0 and info["yaw"] == 0.5


def test_rejeita_porta_de_origem_diferente():
    info, motivo = validar(pacote(), origem=("127.0.0.1", 40299))
    assert info is None and motivo == "origem"


def test_rejeita_ip_de_origem_diferente():
    info, motivo = validar(pacote(), origem=("10.0.0.1", PEER[1]))
    assert info is None and motivo == "origem"


def test_rejeita_tamanho():
    info, motivo = validar(pacote()[:-4])
    assert info is None and motivo == "tamanho"


def test_rejeita_magic():
    ruim = b"XXXX" + pacote()[4:]
    info, motivo = validar(ruim)
    assert info is None and motivo == "magic"


def test_rejeita_proprio_jogador():
    info, motivo = validar(pacote(jogador=0))
    assert info is None and motivo == "proprio"


def test_rejeita_parte_invalida():
    dados = E.CABECALHO.pack(E.MAGIC, 1, 1, AGORA, 0.0, 2) + POSE[:E.TAM_PARTE]
    info, motivo = validar(dados)
    assert info is None and motivo == "parte"


def test_rejeita_idade_alem_do_limite():
    info, motivo = validar(pacote(ms=AGORA - 5000))
    assert info is None and motivo == "idade"


def test_rejeita_idade_futura_demais():
    info, motivo = validar(pacote(ms=AGORA + 5000))
    assert info is None and motivo == "idade"


# --- sequencia ----------------------------------------------------------------
def test_rejeita_duplicada_e_atrasada():
    info, motivo = validar(pacote(seq=10), ultima_seq=10, ultimo_ms=AGORA)
    assert motivo == "ok" and info["novo"] is False  # fragmento da mesma pose
    info, motivo = validar(pacote(seq=9, ms=AGORA - 100), ultima_seq=10, ultimo_ms=AGORA)
    assert info is None and motivo == "ordem"


def test_fragmentos_do_mesmo_seq_aceitos_e_novo_so_no_proximo():
    pacotes = E.montar_pacotes(1, 3, AGORA, 0.0, POSE)
    ultima, ums = None, None
    for dados in pacotes:
        info, motivo = validar(dados, ultima_seq=ultima, ultimo_ms=ums)
        assert motivo == "ok"
        if info["novo"]:
            ultima, ums = info["seq"], info["ms"]
    assert ultima == 3
    info, motivo = validar(E.montar_pacotes(1, 4, AGORA + 10, 0.0, POSE)[0],
                           ultima_seq=ultima, ultimo_ms=ums)
    assert motivo == "ok" and info["novo"] is True


def test_aceita_adiantada():
    info, motivo = validar(pacote(seq=11), ultima_seq=10, ultimo_ms=AGORA)
    assert motivo == "ok"


def test_aceita_rollover_u32():
    info, motivo = validar(pacote(seq=1, ms=AGORA), ultima_seq=0xFFFFFFFE, ultimo_ms=AGORA - 10)
    assert motivo == "ok"


def test_aceita_reinicio_do_remetente():
    info, motivo = validar(pacote(seq=0, ms=AGORA), ultima_seq=500, ultimo_ms=AGORA - 10)
    assert motivo == "ok"


# --- remontagem ---------------------------------------------------------------
def test_remontador_so_aplica_completa():
    r = E.Remontador()
    info0, _ = validar(pacote(parte=0))
    info1, _ = validar(pacote(parte=1))
    assert r.receber(info0) is None
    assert r.receber(info1) == POSE


def test_remontador_descarta_seq_antiga():
    r = E.Remontador()
    i0, _ = validar(pacote(seq=1, parte=0))
    r.receber(i0)
    i1, _ = validar(pacote(seq=2, parte=1))
    assert r.receber(i1) is None  # parte 0 da seq 1 foi descartada


# --- interpolacao -------------------------------------------------------------
def pose_unitaria(pos=0.0, quat=(0.0, 0.0, 0.0, 1.0)):
    saida = bytearray()
    for i in range(E.OSSOS):
        saida += struct.pack(">10f", pos + i, 0.0, 0.0, *quat, 1.0, 1.0, 1.0)
    return bytes(saida)


def test_interpolar_extremos():
    a, b = pose_unitaria(0.0), pose_unitaria(10.0)
    assert E.interpolar_pose(a, b, 0.0) == a
    assert E.interpolar_pose(a, b, 1.0) == b


def test_interpolar_meio():
    a, b = pose_unitaria(0.0), pose_unitaria(10.0)
    v = struct.unpack(">10f", E.interpolar_pose(a, b, 0.5)[:40])
    assert v[0] == pytest.approx(5.0)


def test_interpolar_quat_arco_curto():
    a = pose_unitaria(quat=(0.0, 0.0, 0.0, 1.0))
    b = pose_unitaria(quat=(0.0, 0.0, 0.0, -1.0))  # mesma rotacao
    q = struct.unpack(">10f", E.interpolar_pose(a, b, 0.5)[:40])[3:7]
    assert q[3] == pytest.approx(1.0)


def test_buffer_pose_atraso_e_interpolacao():
    buf = E.BufferPose(100)
    assert buf.pose_em(0) is None
    a, b = pose_unitaria(0.0), pose_unitaria(10.0)
    buf.adicionar(1000, a)
    buf.adicionar(1100, b)
    assert buf.pose_em(900) == a
    assert buf.pose_em(1200) == b
    v = struct.unpack(">10f", buf.pose_em(1150)[:40])
    assert v[0] == pytest.approx(5.0, abs=1e-3)


def test_buffer_descarta_fora_de_ordem():
    buf = E.BufferPose(100)
    buf.adicionar(1000, pose_unitaria(1.0))
    buf.adicionar(900, pose_unitaria(2.0))  # substitui a ultima, nao reordena
    assert len(buf.amostras) == 1


# --- orquestrador do avatar ----------------------------------------------------
def test_argv_avatar_cruza_portas():
    import endpoint_avatar as AV
    pos = AV.argv_posicao(pid=1, jogador=0, slot=0, porta=40151, peer="127.0.0.1",
                          porta_peer=40152, segundos=10, hz=30, sessao_id="s1")
    pose = AV.argv_pose(pid=1, jogador=0, porta=40201, peer="127.0.0.1",
                        porta_peer=40202, segundos=10, hz=15, interpolar_ms=100)
    assert pos[1].endswith("endpoint_coop.py")
    assert pose[1].endswith("endpoint_pose.py")
    assert pos[pos.index("--port") + 1] == "40151"
    assert pos[pos.index("--peer-port") + 1] == "40152"
    assert pose[pose.index("--port") + 1] == "40201"
    assert pose[pose.index("--peer-port") + 1] == "40202"
    assert pose[pose.index("--interpolar-ms") + 1] == "100"
