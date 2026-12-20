"""Testes offline de capturar_animacao_slot (sem Dolphin).

Cobre:
  - resolução do diretório padrão (00-comum/evidencias/re_raguna);
  - montagem do nome de arquivo (string antes de Path);
  - criação automática do diretório de saída;
  - caminho personalizado;
  - rejeição de argumentos inválidos;
  - invalidação de amostra: mudança de ponteiro, de vtable, de frame e falha
    de leitura (motivos separados);
  - resumo com contagem de motivos;
  - acesso exclusivamente de leitura da camada (sem VM_WRITE/VM_OPERATION).

Os testes usam um SessaoLeitura simulado; nenhum teste abre o Dolphin.
"""
from __future__ import annotations

import json
import sys
import tempfile
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parent))  # debug/ (camada_leitura, capturar_animacao_slot)

import capturar_animacao_slot as cas  # noqa: E402
from camada_leitura import PROCESS_ACCESS_READ  # noqa: E402

VM_WRITE = 0x0020
VM_OPERATION = 0x0008
VM_READ = 0x0010
QUERY_INFORMATION = 0x0400

POOL = cas.POOL


class Sim:
    """SessaoLeitura simulado: um ENDEREÇO = uma fila própria de valores.

    A primeira leitura do endereço consome o primeiro item da fila; leituras
    seguintes do mesmo endereço repetem o último item restante. `None`
    simula falha de leitura (como SessaoLeitura real).
    """

    def __init__(self, mapa=None, **extras):
        self.mapa = dict(mapa or {})
        self.extras = extras

    def _proximo(self, endereco, padrao):
        fila = self.mapa.get(endereco)
        if not fila:
            return padrao
        valor = fila[0]
        if len(fila) > 1:
            fila.pop(0)
        return valor

    def u32(self, endereco):
        if endereco == cas.FRAME:
            return self._proximo(endereco, 0x100)
        if POOL <= endereco < POOL + 33 * 4:
            return self._proximo(endereco, 0x929E48E0)
        if endereco == 0x929E48E0:
            return self._proximo(endereco, 0x803500D0)
        return self._proximo(endereco, 0)

    def ler(self, endereco, tamanho):
        """Leitura de bytes a partir das filas simuladas (big-endian)."""
        dados = b""
        for i in range(tamanho):
            addr = endereco + i
            fila = self.mapa.get(addr & ~3)
            palavra = fila[0] if fila else 0
            if palavra is None:
                return None
            dados += bytes([(palavra >> (8 * (3 - (addr % 4)))) & 0xFF])
        return dados

    def floats(self, endereco, n=1):
        v = self._proximo(endereco, tuple(0.0 for _ in range(n)))
        return list(v) if v is not None else None

    def kpad_estado(self):
        return {"stick_x_0x60": 0.0, "stick_y_0x64": 0.0, "btn_0x843": 0}

    @staticmethod
    def ponteiro_plausivel(v):
        """Exatamente as regioes validas de SessaoLeitura (MEM1 ou MEM2)."""
        return (isinstance(v, int) and v % 4 == 0
                and ((0x80000000 <= v < 0x81800000) or (0x90000000 <= v < 0x94000000)))

    def fechar(self):
        pass


def _sim_base():
    """Sessão estável: frame 0x100, ptr 0x929E48E0, vtable 0x803500D0."""
    return Sim({})  # todos os padrões já são os valores estáveis


# ------------------------------------------------------------------ caminhos

def test_diretorio_padrao():
    # AQUI do teste = .../debug/tests; a ferramenta em .../debug usa parents[1]
    debug = AQUI.parent
    assert debug.name == "debug"
    assert debug.parent.name == "ferramentas"
    assert debug.parent.parent.name == "00-comum"
    esperado = (debug.parents[1] / "evidencias" / "re_raguna").resolve()
    assert cas.SAIDA_PADRAO.resolve() == esperado
    assert cas.SAIDA_PADRAO.as_posix().endswith("00-comum/evidencias/re_raguna")


def test_montar_nome():
    nome = cas.montar_nome(0, "frente", 28160, "20261219_150000")
    assert nome == "captura_slot0_frente_28160_20261219_150000.json"
    assert "\\" not in nome and "/" not in nome
    assert cas.montar_nome(5, None, 1, "x").startswith("captura_slot5_1_x.json")


def test_destino_padrao_combina_string_com_path():
    d = cas.destino_padrao(7, "parado", 42, "ts")
    assert d.parent == cas.SAIDA_PADRAO
    assert d.name == "captura_slot7_parado_42_ts.json"


def test_criacao_automatica_da_pasta(tmp_path: Path):
    alvo = tmp_path / "a" / "b" / "c"
    saida = alvo / "captura.json"
    caminho = cas.preparar_destino(saida, 0, None, 1, "ts")
    assert caminho == saida
    assert caminho.parent.is_dir()


def test_caminho_personalizado_diretorio(tmp_path: Path):
    caminho = cas.preparar_destino(tmp_path, 3, "lateral", 9, "ts")
    assert caminho.parent == tmp_path
    assert caminho.name == "captura_slot3_lateral_9_ts.json"
    assert caminho.parent.is_dir()


def test_salvar_e_sha(tmp_path: Path):
    alvo = tmp_path / "sub" / "arq.json"
    caminho = cas.preparar_destino(alvo, 0, None, 1, "ts")
    assert caminho == alvo
    sha = cas.salvar({"x": 1}, caminho)
    dados = json.loads(caminho.read_text(encoding="utf-8"))
    assert dados == {"x": 1}
    assert (Path(str(caminho) + ".sha256")).read_text(encoding="utf-8").startswith(sha)


# ------------------------------------------------------- validação de args

def test_args_validos():
    assert cas.validar_args(28160, 0, 12, 10, None) == []
    assert cas.validar_args(1, 32, 0.5, 0.5, r"C:\tmp\saida.json") == []


def test_rejeita_invalidos():
    for pid, slot, seg, hz, saida in [(0, 0, 12, 10, None), (-1, 0, 12, 10, None),
                                      (1, 33, 12, 10, None), (1, -1, 12, 10, None),
                                      (1, 0, 0, 10, None), (1, 0, 12, 0, None),
                                      (1, 0, 12, -1, None), (1, 0, -5, 10, None),
                                      (1, 0, 12, 10, "\0inválido")]:
        assert cas.validar_args(pid, slot, seg, hz, saida), (pid, slot, seg, hz, saida)


# ------------------------------------------------- integridade da amostra

def test_amostra_integra():
    a = cas.amostra(_sim_base(), 0)
    assert a["integra"] is True
    assert a["motivos"] == []
    assert a["frame"] == 0x100 and a["frame_fim"] == 0x100
    assert a["ptr"] == a["ptr_fim"] == "0x929E48E0"
    assert a["vtable"] == a["vtable_fim"] == "0x803500D0"
    assert a["classe_conhecida"] is True  # classe conhecida


def test_ponteiro_mudou():
    s = _sim_base()
    s.mapa[POOL] = [0x929E48E0, 0x929E9998]   # 1ª leitura estável, 2ª difere (alinhado)
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "ponteiro_mudou" in a["motivos"]


def test_vtable_mudou():
    s = _sim_base()
    s.mapa[0x929E48E0] = [0x803500D0, 0x80363E80]  # vtable difere na revalidação
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "vtable_mudou" in a["motivos"]


def test_frame_mudou():
    s = _sim_base()
    s.mapa[cas.FRAME] = [0x100, 0x101]
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "frame_mudou" in a["motivos"]


def test_falha_de_leitura_frame():
    s = _sim_base()
    s.mapa[cas.FRAME] = [None]          # frame ilegível (todas as leituras)
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "falha_leitura_frame" in a["motivos"]


def test_falha_de_leitura_ponteiro():
    s = _sim_base()
    s.mapa[POOL] = [None]
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "falha_leitura_ponteiro" in a["motivos"]


def test_slot_sem_ponteiro():
    s = _sim_base()
    s.mapa[POOL] = [0]
    a = cas.amostra(s, 0)
    assert a["integra"] is False
    assert "slot_sem_ponteiro" in a["motivos"]
    assert a["ptr"] is None


def test_vtable_desconhecida_nao_e_jogador():
    """vtable do puppet (0x80363E80) NÃO classifica o slot como jogador."""
    s = _sim_base()
    s.mapa[0x929E48E0] = [0x80363E80]
    a = cas.amostra(s, 5)
    assert a["integra"] is True
    assert a["classe_conhecida"] is True            # classe conhecida…
    # …mas o resumo NÃO tem campo "jogador": a identificação do jogador é
    # responsabilidade exclusiva de diagnostico_jogador.py (correlação).
    r = cas.resumo([a])
    assert "jogador" not in r and "slot_jogador" not in r


# ---------------------------------------------------------------- resumo

def test_resumo_conta_motivos():
    a1 = cas.amostra(_sim_base(), 0)
    s = _sim_base()
    s.mapa[cas.FRAME] = [0x100, 0x101]
    a2 = cas.amostra(s, 0)
    r = cas.resumo([a1, a2])
    assert r["n_amostras"] == 2 and r["n_integras"] == 1
    assert r["motivos_invalidacao"] == {"frame_mudou": 1}
    assert r["falhas"] == 1


def test_resumo_campos_variaveis():
    s = _sim_base()
    # 0x10 do ator: 0 → 0x3F800000 (1.0f) entre duas amostras íntegras
    a1 = cas.amostra(s, 0)
    a1["ator"]["0x10"] = 0
    a2 = cas.amostra(s, 0)
    a2["ator"]["0x10"] = 0x3F800000
    r = cas.resumo([a1, a2])
    v = r["variaveis_ator"]["0x10"]
    assert v["n_valores"] == 2
    assert v["float"] is True          # 0x3F800000 interpretado como float plausível
    assert v["raw"] == ["0x0", "0x3f800000"]
    assert v["float_raw"] == [0.0, 1.0]


# ------------------------------------------------------------ acesso seguro

def test_acesso_somente_leitura():
    assert (PROCESS_ACCESS_READ & VM_WRITE) == 0
    assert (PROCESS_ACCESS_READ & VM_OPERATION) == 0
    assert PROCESS_ACCESS_READ & VM_READ
    assert PROCESS_ACCESS_READ & QUERY_INFORMATION


def test_ferramenta_nao_solicita_escrita():
    fonte = (AQUI.parent / "capturar_animacao_slot.py").read_text(encoding="utf-8")
    # a ferramenta NÃO referencia APIs de escrita de processo nem pede direitos
    # VM_WRITE/VM_OPERATION por conta própria (o único direito de acesso vem da
    # constante PROCESS_ACCESS_READ da camada de leitura)
    for proibido in ("OpenProcess", "WriteProcessMemory", "PROCESS_VM_WRITE",
                     "PROCESS_VM_OPERATION"):
        assert proibido not in fonte, proibido


if __name__ == "__main__":
    import inspect
    import traceback
    modulo = sys.modules[__name__]
    falhas = 0
    for nome, fn in inspect.getmembers(modulo, inspect.isfunction):
        if nome.startswith("test_"):
            try:
                args = {}
                sig = inspect.signature(fn)
                if "tmp_path" in sig.parameters:
                    import tempfile
                    args["tmp_path"] = Path(tempfile.mkdtemp())
                fn(**args)
                print("PASS", nome)
            except Exception:
                falhas += 1
                print("FAIL", nome)
                traceback.print_exc()
    raise SystemExit(1 if falhas else 0)
