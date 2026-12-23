"""Testes offline do observador de ciclo de vida dos slots (sem Dolphin)."""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import observar_ciclo_vida_slots as O  # noqa: E402
import analisar_captura_ciclo_vida as A  # noqa: E402


class MemFalsa:
    """DME stub: apenas leitura; regiao nao mapeada levanta OSError."""

    def __init__(self, pid=111):
        self.mem: dict[int, bytes] = {}
        self.pid = pid
        self.falha = False
        self.escritas: list[tuple[int, bytes]] = []

    def definir(self, addr, dados):
        self.mem[addr] = bytes(dados)

    def _get(self, a, n):
        if self.falha:
            raise OSError("leitura falhou")
        for inicio, dados in self.mem.items():
            if inicio <= a and a + n <= inicio + len(dados):
                return dados[a - inicio:a - inicio + n]
        raise OSError(f"regiao nao mapeada 0x{a:08X}")

    def read_bytes(self, a, n):
        return self._get(a, n)

    def write_bytes(self, a, dados):  # existe so para PROVAR que nao e chamado
        self.escritas.append((a, bytes(dados)))

    def get_pid(self):
        return self.pid

    def montar_slot(self, slot, estado=0, ator=None, interno=0, flag=0):
        self.definir(O.ESTADO_BASE + slot * O.ESTADO_STRIDE + O.ESTADO_OFF,
                     struct.pack(">I", estado))
        if ator is not None:
            self.definir(O.POOL + slot * 4, struct.pack(">I", ator))
            self.definir(ator, struct.pack(">I", 0x80363E80))
            self.definir(ator + O.ATOR_CLASSE, struct.pack(">I", 4))
            self.definir(ator + O.ATOR_RAIZ, struct.pack(">I", 0x92A00000))
            self.definir(ator + O.ATOR_254, struct.pack(">I", interno))
            self.definir(ator + O.ATOR_260, struct.pack(">I", flag))


@pytest.fixture()
def d():
    return MemFalsa()


# ------------------------------------------------------------------- conexao
def test_pid_ausente(d):
    with pytest.raises(ValueError, match="(?i)pid"):
        O.validar_conexao(d, None)


def test_pid_divergente(d):
    d.pid = 222
    with pytest.raises(RuntimeError, match="esperado"):
        O.validar_conexao(d, 111)


def test_conexao_invalida_sem_frame_avancando(d, monkeypatch):
    monkeypatch.setattr(O, "validar_instancia",
                        lambda dep, pid, **k: {"pid": pid, "frames": [1, 1], "avancando": False})
    with pytest.raises(RuntimeError, match="nao esta avancando"):
        O.validar_conexao(d, 111)


# --------------------------------------------------------------- leitura
def test_estado_com_stride_correto(d):
    d.definir(O.ESTADO_BASE + 4 * O.ESTADO_STRIDE + O.ESTADO_OFF, struct.pack(">I", 3))
    d.definir(O.ESTADO_BASE + 5 * O.ESTADO_STRIDE + O.ESTADO_OFF, struct.pack(">I", 2))
    d.definir(O.ESTADO_BASE + 6 * O.ESTADO_STRIDE + O.ESTADO_OFF, struct.pack(">I", 1))
    assert O.ler_slot(d, 4)["estado_slot"] == 3
    assert O.ler_slot(d, 5)["estado_slot"] == 2   # stride 0x34 exato, sem herdar vizinho
    assert O.ler_slot(d, 6)["estado_slot"] == 1


def test_pool_pre_alocado_com_estado_livre(d):
    ator = 0x929E8CE0
    d.montar_slot(5, estado=0, ator=ator, flag=0)
    s = O.ler_slot(d, 5)
    assert s["pool_ptr"] == ator          # objeto pre-alocado existe
    assert s["estado_slot"] == 0          # mas o slot esta livre
    assert s["flag_0x260"] == 0


def test_estado_do_slot_nao_e_ator_254(d):
    ator = 0x92A00000
    d.montar_slot(7, estado=2, ator=ator, interno=4, flag=1)
    s = O.ler_slot(d, 7)
    assert s["estado_slot"] == 2
    assert s["interno_0x254"] == 4        # conceitos separados
    assert s["estado_slot"] != s["interno_0x254"]


def test_sem_escrita(d):
    ator = 0x92A00000
    d.montar_slot(5, estado=2, ator=ator, flag=1)
    O.ler_slot(d, 5)
    O.amostrar(d) if False else O.ler_slot(d, 5)
    assert d.escritas == []


def test_observador_nao_contem_chamadas_de_escrita():
    fonte = Path(O.__file__).read_text(encoding="utf-8")
    for proibido in ("write_bytes(", "write_word(", "write_memory(", "dme.hook(",
                     ".hook()"):
        assert proibido not in fonte, proibido


def test_resumir_usa_criterio_sequencial():
    eventos = [{"tipo": "despawn", "slot": 9}, {"tipo": "transicao_observada_0_2", "slot": 9}]
    r = O.resumir([{}], eventos, [], 1.0)
    assert r["ciclos_por_slot"][9]["reutilizacao"] == 1
    assert r["slots_com_reutilizacao"] == [9]
    assert r["slot5_reutilizado"] is False


def test_amostrar_bloco5e9_le_bloco_inteiro(d):
    """Regressao: constantes MAILBOX/CONTADORES e leitura unica do bloco."""
    d.definir(O.FRAME, struct.pack(">I", 1234))
    d.definir(O.LISTA, struct.pack(">I", 0))
    d.definir(O.LISTA_CONTAGEM, struct.pack(">I", 0))
    d.definir(O.MAILBOX, b"\x00" * 0x14)
    d.definir(O.CONTADORES, struct.pack(">III", 1, 2, 3))
    for slot in (5, 9):
        bloco = struct.pack(">13I", *range(slot * 100, slot * 100 + 13))
        d.definir(O.ESTADO_BASE + slot * O.ESTADO_STRIDE, bloco)
        ator = 0x92A00000 + slot * 0x1000
        d.definir(O.POOL + slot * 4, struct.pack(">I", ator))
        d.definir(ator + O.ATOR_RAIZ, struct.pack(">I", 0x92B00000 + slot))
        d.definir(ator + O.ATOR_254, struct.pack(">I", 4))
        d.definir(ator + O.ATOR_260, struct.pack(">I", 0))
    a = O.amostrar_bloco5e9(d)
    assert a["frame"] == 1234
    assert a["contadores"] == {"hits": 1, "total": 2, "ultimo_r3": "0x00000003"}
    assert a["mailbox"] == "00" * 0x14
    s5 = a["slots"][0]
    assert s5["slot"] == 5
    assert len(s5["bloco_0x00_0x30"]) == 13
    assert s5["estado_slot"] == 506          # word +0x18 = indice 6
    assert s5["bloco_0x00_0x30"]["0x18"] == 506
    assert s5["raiz_0x70"] == 0x92B00005
    assert s5["interno_0x254"] == 4
    assert a["slots"][1]["pool_ptr"] == 0x92A09000


# --------------------------------------------------------------- transicoes
def _amostra(estado, interno=0, lista=False):
    return {"slots": [{"slot": 5, "estado_slot": estado, "pool_ptr": 0x92A00000,
                       "raiz_0x70": 0x92A00010, "interno_0x254": interno,
                       "flag_0x260": 1 if estado == 2 else 0,
                       "ator_na_lista": lista}] * 1}


def test_transicoes_0_1_2():
    eventos = O.detectar_eventos(_amostra(0), _amostra(1))
    assert [e["tipo"] for e in eventos if e["slot"] == 5] == ["carga_iniciada"]
    eventos = O.detectar_eventos(_amostra(1), _amostra(2, lista=True))
    tipos = [e["tipo"] for e in eventos if e["slot"] == 5]
    assert "ativacao" in tipos and "lista_mudou" in tipos
    eventos = O.detectar_eventos(_amostra(2, lista=True), _amostra(0))
    tipos = [e["tipo"] for e in eventos if e["slot"] == 5]
    assert "despawn" in tipos


def test_sequencia_0_1_2_capturada_integralmente():
    e1 = O.detectar_eventos(_amostra(0), _amostra(1))
    e2 = O.detectar_eventos(_amostra(1), _amostra(2, lista=True))
    tipos = [e["tipo"] for e in e1 + e2 if e["slot"] == 5]
    assert "carga_iniciada" in tipos and "ativacao" in tipos


def test_0_1_2_visto_como_0_2_quando_frequencia_insuficiente():
    """Duas amostras 0 e 2 nao provam que o estado 1 foi pulado."""
    eventos = O.detectar_eventos(_amostra(0), _amostra(2, lista=True))
    tipos = [e["tipo"] for e in eventos if e["slot"] == 5]
    assert "transicao_observada_0_2" in tipos
    assert "ativacao" not in tipos and "carga_iniciada" not in tipos


def test_nome_antigo_ativacao_direta_aceito_no_criterio():
    r = A.ciclos_sequenciais([{"tipo": "despawn", "slot": 5},
                              {"tipo": "transicao_observada_0_2", "slot": 5}])
    assert r["reutilizacoes"] == 1
    assert r["transicoes_0_2_observadas"] == 1
    assert "nao prova" in r["criterio"]


def test_reutilizacao_no_resumo():
    eventos = [{"tipo": "despawn", "slot": 5}, {"tipo": "carga_iniciada", "slot": 5},
               {"tipo": "ativacao", "slot": 5}]
    r = O.resumir([{}, {}, {}], eventos, [], 1.0)
    assert r["slot5_reutilizado"] is True
    assert r["ciclos_por_slot"][5]["reutilizacao"] == 1


# ------------------------------------------------------------------- pausa
def test_pausa_do_dolphin():
    pausas = []
    inicio = O.atualizar_pausa(100, 100, 10.0, None, pausas)
    assert inicio == 10.0
    inicio = O.atualizar_pausa(100, 100, 10.5, inicio, pausas)
    assert inicio == 10.0 and pausas == []
    inicio = O.atualizar_pausa(100, 101, 11.0, inicio, pausas)
    assert inicio is None and pausas == [{"inicio": 10.0, "fim": 11.0, "duracao_s": 1.0}]


def test_repique_de_frame_nao_e_pausa():
    """A 120 Hz duas amostras leem o mesmo frame (~16,7 ms) - nao e pausa."""
    pausas = []
    inicio = O.atualizar_pausa(100, 100, 10.0, None, pausas)
    inicio = O.atualizar_pausa(100, 101, 10.03, inicio, pausas)
    assert inicio is None and pausas == []


# ------------------------------------------------------------------- saida
def test_saida_jsonl(d, tmp_path):
    d.definir(O.FRAME, struct.pack(">I", 100))
    d.montar_slot(0, estado=1, ator=0x929E48E0, flag=0)
    saida = tmp_path / "captura.jsonl"
    res = O.observar(d, duracao=0.05, hz=50, saida=saida)
    linhas = [json.loads(x) for x in saida.read_text(encoding="utf-8").splitlines()]
    assert linhas[0]["cabecalho"]["somente_leitura"] is True
    assert linhas[1]["amostra"]["slots"][0]["slot"] == 0
    assert res["amostras"] >= 1 and res["hz_efetivo"] > 0
    assert d.escritas == []


def test_falha_de_leitura_nao_derruba(d, tmp_path):
    saida = tmp_path / "captura.jsonl"
    d.falha = True
    res = O.observar(d, duracao=0.03, hz=50, saida=saida)
    assert res["amostras"] >= 1
    linhas = [json.loads(x) for x in saida.read_text(encoding="utf-8").splitlines()]
    assert any(l.get("amostra", {}).get("erro_global") for l in linhas[1:])


# ------------------------------------------------ classe / recursos (FUN_8007DAE8)
def test_classe_slot5_usa_byte_b():
    # fato documentado: byte B = 0x08 no slot 5 -> classe 0x23
    assert O.classe_do_slot(0, 0x08, 5) == 0x23
    assert O.classe_do_slot(0, 0x00, 5) == 0x1B


def test_classe_slot1_e_slot7():
    assert O.classe_do_slot(0, 0, 1) == 0xB
    assert O.classe_do_slot(1, 0, 7) == 0x25
    assert O.classe_do_slot(0, 2, 7) == 0x28
    assert O.classe_do_slot(2, 3, 7) == 0x24
    assert O.classe_do_slot(2, 1, 7) == 0x23
    assert O.classe_do_slot(5, 0, 7) == 5          # nenhum ramo atribui: fica o byte A


def test_classe_slot0_exige_estado_de_cena():
    assert O.classe_do_slot(0, 0, 0) is None        # NAO_MAPEADO sem a cena
    assert O.classe_do_slot(0, 0, 0, cena=3, global_9=9) == 4
    assert O.classe_do_slot(0, 2, 0, cena=3, global_9=0) == 1
    assert O.classe_do_slot(0, 1, 0, cena=2, global_9=0) == 1
    assert O.classe_do_slot(0, 0, 0, cena=2, global_9=0) == 3


def test_recursos_nao_mapeado_quando_tabelas_ausentes(d):
    # sessao sem as tabelas: nao inventa enderecos
    r = O.recursos_slot(d, 5)
    assert r["status"] == "NAO_MAPEADO"
    assert r["l1_refcount"] is None and r["l3_refcount"] is None
    assert r["l2_refcount"] is None


def test_recursos_slot_deriva_ids_e_contadores(d):
    slot = 5
    d.definir(0x8049B035 + slot * 0x38, b"\x00\x08")          # a=0, b=8 -> classe 0x23
    base_def = O.DEF_TABELA + 0x23 * O.TAM_DEF
    d.definir(base_def, struct.pack(">6I", 0, 0, 2, 3, 0, 0))  # idx12=2, id L3=3
    d.definir(O.TABELA_L12 + 2 * 4, struct.pack(">I", 0x00040005))  # L1=4, L2=5
    # L1 = lista ligada: no -> objeto (+0x10 id, +0x18 contador)
    d.definir(O.GESTOR_L1, struct.pack(">I", 0x80489790))
    d.definir(0x80489790, struct.pack(">III", 0, 0, 0x91934700))
    d.definir(0x91934700, struct.pack(">I", 0x91920000))
    d.definir(0x91934700 + 0x10, struct.pack(">I", 4))
    d.definir(0x91934700 + 0x18, struct.pack(">I", 2))
    # L2 id 5: base 0x80469958 + 5*0xC; contador +0x20
    l2 = O.GESTOR_L1 + 5 * 0xC
    d.definir(l2 + 0x1C, struct.pack(">I", 1007))
    d.definir(l2 + 0x20, struct.pack(">I", 1))
    d.definir(O.GESTOR_L3 + 3 * 0x14 + 0xC, struct.pack(">I", 1))
    r = O.recursos_slot(d, slot)
    assert r["status"] == "PARCIAL"
    assert r["classe"] == 0x23
    assert r["ids"] == {"L1": 4, "L2": 5, "L3": 3}
    assert r["l1_refcount"]["valor"] == 2
    assert r["l3_refcount"]["valor"] == 1
    assert r["l2_refcount"]["valor"] == 1
    assert r["l2_refcount"]["handle"] == 1007
