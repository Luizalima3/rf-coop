"""Testes sem Dolphin do modo local no estado s05."""
import math
import struct
import sys
from pathlib import Path
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
import endpoint_coop as ep
import pose_casa as casa
import jogar_casa as jogo


def test_teclas_distintas():
    assert set(jogo.controles(0, False).values()) == {"UP", "DOWN", "LEFT", "RIGHT"}
    assert set(jogo.controles(1, False).values()) == set("IJKL")
    assert jogo.geometria(0) != jogo.geometria(1)


@pytest.mark.parametrize("j,offset", [(0, 105), (1, -105)])
def test_aproxima_sem_teleporte(j, offset):
    p = (60, 1, 323)
    for _ in range(200):
        delta = ep.passo_casa(p, (-290, 9, -622), j)
        assert max(map(abs, delta)) <= 5 and delta[1] == 0
        p = tuple(x+y for x, y in zip(p, delta))
    assert p == (-290+offset, 1, -622)


def test_nao_propaga_nan():
    with pytest.raises(ValueError):
        ep.passo_casa((0, math.nan, 0), (0, 0, 0), 1)


def test_pose_exige_tamanho_angulo_e_ossos_finitos():
    cab = bytes(casa.pc.TAMANHO)
    extra = bytes(casa.pose.POSE_TAM + 4)
    assert casa.separar(cab + extra) == (cab, extra)
    assert casa.separar(cab) is None
    assert casa.separar(cab + extra + b"x") is None
    assert casa.separar(cab + struct.pack(">f", 9.) + extra[4:]) is None
    assert casa.separar(cab + extra[:-4] + struct.pack(">f", math.inf)) is None


def test_timeout_desliga_pose():
    escritas = []
    class D:
        def write_bytes(self, a, b):
            escritas.append((a, b))
    visual = object.__new__(casa.PoseCasa)
    visual.aplicar(D(), None)
    assert escritas == [(casa.pose.MB_ENABLE, bytes(4))]


def test_recusa_base_substituida():
    class D:
        def read_bytes(self, a, n):
            return bytes(n)
    with pytest.raises(RuntimeError, match="substituido"):
        casa.bases(D())


def test_vigia_nao_confunde_frame_repetido_com_movimento():
    v = ep.VigiaFrame()
    assert not v.parado(5, 0)
    assert not v.parado(5, .3)
    assert v.parado(5, .36)
    assert not v.parado(6, .4)


def dados_ensaio():
    for n in range(640):
        t = n / 20
        pausa = 13.5 < t < 15
        x = 10 * math.sin(t * 3)
        yield dict(tempo_casa=t, jogador_local=0, identidade_ok=True,
                   seq_remota=None if pausa else n, pose_ativa=not pausa,
                   copias_pose=270 if pausa else n, ordem_recusada=n // 12,
                   conducao_mailbox=dict(validade=int(not pausa), xyz=[1, 0, 0],
                                         consumidos=270 if pausa else n),
                   motivo="ok", pos_remota=None if pausa else [x, 0, 0],
                   leitura_real_coerente=True, frame_local=n, frame_remoto=n,
                   pose_crc=n, yaw_remoto=x / 10, yaw_real=x / 10,
                   real_84=[105+x, 1, 0], offset_x=105)


@pytest.mark.parametrize("campo,valor,erro", [
    ("identidade_ok", False, "identidade"),
    ("pose_ativa", True, "timeout"),
    ("ordem_recusada", 0, "reordenacao"),
    ("frame_remoto", 1, "estavel/frames"),
    ("copias_pose", 7, "estavel/pose"),
    ("pose_crc", 1, "estavel/postura"),
    ("yaw_real", 0, "estavel/direcao"),
    ("real_84", [105, 1, 0], "estavel/movimento"),
    ("offset_x", -105, "estavel/posicao"),
])
def test_ensaio_detecta_mutante(campo, valor, erro):
    import ensaio_casa
    dados = list(dados_ensaio())
    assert ensaio_casa.analisar(dados, 0)["falhas"] == []
    for r in dados:
        r[campo] = valor
    assert erro in ensaio_casa.analisar(dados, 0)["falhas"]


def test_console_nao_confunde_conexao_com_chegada(tmp_path):
    import json
    p = tmp_path / "r.jsonl"
    assert jogo.estado_lado(jogo.ultima_amostra(p)) == "carregando"
    r = next(dados_ensaio())
    p.write_text(json.dumps(r) + "\n" + '{"incompleto":')
    assert jogo.estado_lado(jogo.ultima_amostra(p)) == "pronto"
    r["real_84"][2] += 300
    assert jogo.estado_lado(r) == "aproximando"
    r["pose_ativa"] = False
    assert jogo.estado_lado(r) == "aguardando sincronizacao"
    r["identidade_ok"] = False
    assert jogo.estado_lado(r) == "ator indisponivel"
