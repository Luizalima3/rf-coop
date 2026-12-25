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


@pytest.mark.parametrize("raiz,cena", [(None, 12), (0x92A01F80, 2)])
def test_pose_vincula_cena_e_raiz(monkeypatch, raiz, cena):
    esperada = raiz or 0x92A07FC0
    memoria = {casa.pose.CENA: cena, casa.pose.VTABLE_ENTRADA: casa.pose.CAVE}
    class D:
        def read_bytes(self, a, n):
            return bytes([33]) if n == 1 else struct.pack(">I", memoria[a])

    def bases(d, r):
        assert r == esperada
        return (100, 200)

    monkeypatch.setattr(casa, "bases", bases)
    visual = casa.PoseCasa(D(), raiz)
    visual.validar(D())
    memoria[casa.pose.CENA] = 12 if cena == 2 else 2
    with pytest.raises(RuntimeError):
        visual.validar(D())


def test_exterior_recusa_desvio_no_final(tmp_path):
    import json
    import jogar_exterior as ext
    arquivo = tmp_path / "trajeto.jsonl"
    linhas = [dict(identidade_ok=True, motivo="ok", pose_ativa=1, offset_x=105,
                   pos_remota=[x, 1, 0], real_84=[x+105, 1, 0], copias_pose=x, correcao_externa=False,
                   conducao_mailbox={"consumidos": x})
              for x in range(60)]
    arquivo.write_text("\n".join(map(json.dumps, linhas)))
    ext.validar(arquivo)
    linhas[-1]["real_84"][0] += 1000
    arquivo.write_text("\n".join(map(json.dumps, linhas)))
    with pytest.raises(RuntimeError):
        ext.validar(arquivo)


@pytest.mark.parametrize("lado,x", [(0, 105), (1, -105)])
def test_exterior_prioriza_integrador_e_recupera_desvio(lado, x):
    remoto = (0, 700, 0)
    assert not ep.corrigir_exterior((x, 706, 0), remoto, lado, False)
    assert ep.corrigir_exterior((x, 700, 21), remoto, lado, False)
    assert ep.corrigir_exterior((x, 700, 15), remoto, lado, True)
    assert not ep.corrigir_exterior((x, 700, 15), remoto, lado, False)
    assert not ep.corrigir_exterior((x, 700, 8), remoto, lado, True)
    assert ep.corrigir_exterior((x, 650, 0), remoto, lado, False)
    assert ep.corrigir_exterior((x, 720, 0), remoto, lado, True)
    with pytest.raises(ValueError):
        ep.corrigir_exterior((x, math.nan, 0), remoto, lado, True)


def test_exterior_salto_apos_convergencia_trava_apenas_o_lado_afetado():
    lado = ep.ControleExterior()
    remoto = (0, 700, 0)
    assert lado.atualizar((920, 700, 0), remoto, 0)
    assert not lado.direto
    assert not lado.atualizar((105, 700, 0), remoto, 0)
    assert lado.atualizar((105, 700, 801), remoto, 0)
    assert lado.direto
    assert lado.atualizar((105, 700, 0), remoto, 0)
    assert not ep.ControleExterior().atualizar((-105, 700, 0), remoto, 1)


def test_porta_apenas_na_faixa_de_saida():
    assert ep.perto_da_porta((-125, 1, 922))
    assert not ep.perto_da_porta((-425, 1, 812))
    assert not ep.perto_da_porta((-290, 1, -622))
    assert not ep.perto_da_porta((-125, 700, 922))
    assert not ep.perto_da_porta((math.nan, 1, 922))


def test_travessia_exige_duas_confirmacoes_e_preserva_processos(monkeypatch, tmp_path):
    import jogar_exterior as ext
    from types import SimpleNamespace
    jogos = [SimpleNamespace(pid=i, poll=lambda: None) for i in range(2)]
    passos = []
    class D:
        def __init__(self, pid):
            self.pid = pid
        def un_hook(self):
            pass

    monkeypatch.setattr(ext.jogo, "iniciar", lambda args, tmp, lado, filhos, comandos: jogos[lado])
    monkeypatch.setattr(ext.jogo, "conectar", D)
    monkeypatch.setattr(ext, "preparar_saida", lambda d, pid, log: passos.append(("origem", pid)))
    monkeypatch.setattr(ext, "percurso", lambda d, pid, log, **kw: passos.append(("destino", pid)))
    monkeypatch.setattr(ext.time, "sleep", lambda t: None)
    portas = iter([10200, 10201, 10202, 10203])
    monkeypatch.setattr(ext.jogo, "porta", lambda tipo: next(portas))
    encerrado = SimpleNamespace(poll=lambda: 7, wait=lambda: 7)
    par = [encerrado, SimpleNamespace(poll=lambda: 6, wait=lambda: 6)]
    monkeypatch.setattr(ext.jogo, "lancar_par_endpoints", lambda *a, **kw: par)
    args = SimpleNamespace(teste=False)
    with pytest.raises(RuntimeError):
        ext.travessia(args, tmp_path, tmp_path / "falha", [])
    assert passos == [("origem", 0), ("origem", 1)]
    par[1] = encerrado
    saida = ext.travessia(args, tmp_path, tmp_path / "ok", [])
    assert all(a is b for a, b in zip(saida, jogos))
    assert passos[-2:] == [("destino", 0), ("destino", 1)]
