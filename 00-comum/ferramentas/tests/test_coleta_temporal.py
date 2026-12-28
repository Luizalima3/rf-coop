"""Coleta temporal passiva — verificações estáticas e offline.

Nenhum teste aqui toca um Dolphin real: a ferramenta é examinada por
análise estática (somente leitura) e por memória falsa. A coleta em jogo
continua pendente de sessão autorizada (RELOGIO_NATIVO... §17).
"""
import ast
import json
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
import coleta_temporal as ct
import mundo_coop as mc

FONTE = (RAIZ / "00-comum/ferramentas/debug/coleta_temporal.py").read_text(encoding="utf8")


def _identificadores(fonte):
    """Nomes de variáveis/atributos do código (ignora docstrings e comentários)."""
    ids = set()
    for no in ast.walk(ast.parse(fonte)):
        if isinstance(no, ast.Name):
            ids.add(no.id)
        elif isinstance(no, ast.Attribute):
            ids.add(no.attr)
        elif isinstance(no, (ast.Import, ast.ImportFrom)):
            pass
    return ids


CODIGO_IDS = _identificadores(FONTE)


# ------------------------------------------------- verificação estática ------

@pytest.mark.parametrize("proibido", [
    "write_bytes", "WriteProcessMemory", "TerminateProcess", "ResumeThread",
    "SuspendThread", "DebugActiveProcess", "subprocess", "Popen", "terminate",
    "vm_write", "keybd_event", "SendInput", "SetThreadExecution",
    "un_hook", "instalar", "reverter", "aplicar",
])
def test_fonte_nao_contem_caminho_de_escrita_ou_controle(proibido):
    assert proibido not in CODIGO_IDS, f"coleta_temporal não pode conter {proibido!r}"


@pytest.mark.parametrize("proibido", ["savestate", "WriteProcessMemory", "keybd_event"])
def test_docstring_declara_as_proibicoes_sem_usa_las(proibido):
    # A proibição é declarada em texto, jamais como código.
    assert proibido not in CODIGO_IDS


def test_fonte_usa_apenas_a_camada_de_leitura():
    assert "SessaoLeitura" in FONTE and "camada_leitura" in FONTE
    # A permissão de processo é a da camada compartilhada: QUERY | VM_READ.
    from camada_leitura import PROCESS_ACCESS_READ
    assert PROCESS_ACCESS_READ == 0x0400 | 0x0010


def test_campos_cobertos_pela_amostra():
    texto = FONTE
    for exigido in ("t=", "t_ns", "coleta", "pid", "frame", "calendario", "cena",
                    "mapa", "fase", "modo", "controle_bit", "interacao",
                    "painel_pronto", "transicao", "contexto", "marca", "intervalo"):
        assert exigido in texto, f"campo exigido ausente: {exigido}"


def test_carimbo_monotonico_absoluto_e_identificador_comum():
    """O registro usa time.monotonic_ns() ABSOLUTO e um id de coleta comum —
    as duas janelas (P1/P2) devem alinhar por t_ns com o mesmo --coleta."""
    assert "time.monotonic_ns()" in FONTE
    assert "agora_ns - inicio_ns" in FONTE          # decorrido derivado, não fonte
    a = ct.id_coleta("sessao-x")
    b = ct.id_coleta(None)
    assert a == "sessao-x" and b.isdigit()          # gerado quando omitido
    assert ct.id_coleta("  ") == ct.id_coleta(None) or ct.id_coleta("  ").isdigit()


def test_intervalo_configuravel_e_limitado():
    assert ct.intervalo_segundos(80) == 0.08
    assert ct.intervalo_segundos(15) == 0.015        # resolve a fração de ~33 ms
    assert ct.intervalo_segundos(10) == 0.01
    assert ct.intervalo_segundos(1000) == 1.0
    for fora in (9, 1001, "abc", None):
        with pytest.raises(ValueError):
            ct.intervalo_segundos(fora)


def test_roteiro_cobre_os_doze_cenarios(capsys):
    for n, cenario, _ in ct.ROTEIRO:
        print(n, cenario)
    saida = capsys.readouterr().out
    assert len(ct.ROTEIRO) == 12
    assert all(f"\n{i} " in f"\n{saida}" for i in range(1, 13))
    textos = " ".join(c for _, c, _ in ct.ROTEIRO).lower()
    for palavra in ("menu", "casa", "loja", "diálogo", "cutscene", "chefe",
                    "meia-noite", "00:00", "05:00", "dorme", "estação"):
        assert palavra in textos, f"cenário ausente do roteiro: {palavra}"


# ------------------------------------------------------------ memória falsa ---

class Memoria:
    """MEM1 falsa com os endereços lidos pela coleta. Releitura estável."""

    def __init__(self, sub=None):
        self.pid = 42
        self.mem = {
            mc.FRAME: (1502350).to_bytes(4, "big"),
            mc.CENA: (2).to_bytes(4, "big"),
            mc.MAPA: b"!",
            mc.FASE: (7).to_bytes(4, "big"),
            mc.TRAVAS[0]: bytes(4), mc.TRAVAS[1]: bytes(4), mc.TRAVAS[2]: bytes(4),
            mc.CALENDARIO: bytes([0, 0, 0, 4, 8, 0, 10]),
            mc.JOGADOR: (0x929E48E0).to_bytes(4, "big"),
            0x929E48E0 + 0x9C: (0x88000000).to_bytes(4, "big"),
            mc.INTERACAO: bytes(4),
            mc.MODO: (4).to_bytes(4, "big"),
            ct.GERENTE: bytes(4),
            ct.ALVO: bytes(4),
        }
        if sub:
            self.mem.update(sub)

    def get_pid(self):
        return self.pid

    def ler(self, a, n):
        return self.mem.get(a, bytes(n))

    def u32(self, a):
        b = self.ler(a, 4)
        return int.from_bytes(b, "big") if len(b) == 4 else None


def test_amostra_coerente_com_contexto_e_transicao():
    t = ct.Transicao()
    r = ct.amostra(Memoria(), t)
    assert r is not None
    d, mudou = r
    assert mudou and d["transicao"] == 1
    assert d["contexto"] == "LIVRE"
    assert d["calendario"] == (0, 0, 0, 4, 8, 0, 10)
    assert d["controle_bit"] == 0 and d["modo"] == 4 and d["fase"] == 7
    assert not d["ocupado"] and d["travas"] == [0, 0, 0]
    r2 = ct.amostra(Memoria(), t)
    assert r2[1] is False and r2[0]["transicao"] == 1
    assert r2[0] == d


def test_amostra_marca_menu_painel_e_transicao():
    t = ct.Transicao()
    menu = Memoria({mc.MODO: (8).to_bytes(4, "big"),
                      ct.GERENTE: (0x80360478).to_bytes(4, "big"),
                      0x80360478: (0x80360478).to_bytes(4, "big"),
                      0x80360478 + 16: (0x80360550).to_bytes(4, "big"),
                      0x80360550 + 64: (0x80360548).to_bytes(4, "big"),
                      0x80360550 + 0xC94: (1).to_bytes(4, "big")})
    d, mudou = ct.amostra(menu, t)
    assert d["contexto"] == "MENU" and d["tipo_gerente"] == 0x80360478
    assert d["painel"] == 0x80360550 and d["painel_pronto"] == 1
    # Transição de cena (entrada em casa) aumenta o contador; menu não é transição.
    casa = Memoria({mc.CENA: (12).to_bytes(4, "big")})
    d2, mudou2 = ct.amostra(casa, t)
    assert mudou2 and d2["transicao"] == 2 and d2["contexto"] == "LIVRE"


def test_amostra_interacao_ativa_e_controle_bloqueado():
    t = ct.Transicao()
    inter = Memoria({mc.INTERACAO: (1).to_bytes(4, "big"),
                       0x929E48E0 + 0x9C: (0xC8000000).to_bytes(4, "big")})
    d, _ = ct.amostra(inter, t)
    assert d["contexto"] == "INTERACAO_ATIVA" and d["controle_bit"] == 1
    bloqueado = Memoria({0x929E48E0 + 0x9C: (0xC8000000).to_bytes(4, "big")})
    d2, _ = ct.amostra(bloqueado, t)
    assert d2["contexto"] == "CONTROLE_BLOQUEADO"


def test_amostra_divergente_na_releitura_e_descartada():
    t = ct.Transicao()
    m = Memoria()
    original = m.ler
    chamadas = {"n": 0}

    def ler(a, n):
        # Diverge a fração apenas nas releituras do calendário.
        r = original(a, n)
        if a == mc.CALENDARIO:
            chamadas["n"] += 1
            if chamadas["n"] % 2 == 0:
                r = bytes([0, 0, 0, 4, 8, 0, 11])
        return r

    m.ler = ler
    assert ct.amostra(m, t) is None


def test_transicao_conta_mudancas_de_mapa_fase_e_ocupado():
    t = ct.Transicao()
    base = Memoria()
    _, mudou = ct.amostra(base, t)
    assert mudou
    fora = Memoria({mc.CENA: (0x40).to_bytes(4, "big")})
    d, mudou = ct.amostra(fora, t)
    assert mudou and d["transicao"] == 2 and d["contexto"] == "FORA_DO_MUNDO"
    d, mudou = ct.amostra(fora, t)
    assert not mudou and d["transicao"] == 2


# ---------------------------------------------------------------- replay -----

def test_replay_gera_linha_com_marcas_e_estados(tmp_path):
    registros = [
        {"tipo": "boot", "t": 0.0, "t_ns": 1000000, "coleta": "c1", "pid": 42},
        {"tipo": "amostra", "t": 0.1, "t_ns": 1100000, "coleta": "c1", "pid": 42,
         "frame": 1502350, "cena": 2,
         "mapa": 33, "fase": 7, "ocupado": False, "travas": [0, 0, 0],
         "calendario": [0, 0, 0, 4, 8, 0, 10], "controle_bit": 0,
         "ator": 0x929E48E0, "tipo_gerente": None, "painel": None,
         "painel_pronto": None, "alvo": 0, "interacao": 0, "modo": 4,
         "transicao": 1, "contexto": "LIVRE"},
        {"tipo": "marca", "t": 1.5, "coleta": "c1", "marca": "menu"},
        {"tipo": "amostra", "t": 2.0, "t_ns": 2100000, "coleta": "c1", "pid": 42,
         "frame": 1502500, "cena": 2,
         "mapa": 33, "fase": 7, "ocupado": False, "travas": [0, 0, 0],
         "calendario": [0, 0, 0, 4, 9, 0, 5], "controle_bit": 0,
         "ator": 0x929E48E0, "tipo_gerente": 0x80360478, "painel": 0x80360550,
         "painel_pronto": 0, "alvo": 0, "interacao": 0, "modo": 8,
         "transicao": 1, "contexto": "MENU"},
        {"tipo": "fim", "t": 3.0, "t_ns": 3100000, "coleta": "c1", "pid": 42},
    ]
    arquivo = tmp_path / "temporal.jsonl"
    arquivo.write_text("\n".join(json.dumps(r) for r in registros) + "\n", encoding="utf8")
    destino = ct.relatar(arquivo)
    texto = destino.read_text(encoding="utf8")
    assert "coleta c1" in texto and "t_ns" in texto
    assert "Observação humana · menu" in texto
    assert "LIVRE" in texto and "MENU" in texto
    assert "08:00:10" in texto and "09:00:05" in texto
    assert "Fim da coleta" in texto


def test_replay_nao_infere_cena_so_pelo_relogio_parado(tmp_path):
    """Duas amostras com o mesmo relógio e contextos distintos geram duas
    linhas distintas — o contexto vem dos sinais, não do calendário."""
    registros = [
        {"tipo": "boot", "t": 0.0, "pid": 42},
        {"tipo": "amostra", "t": 0.1, "pid": 42, "frame": 100, "cena": 2,
         "mapa": 33, "fase": 7, "ocupado": False, "travas": [0, 0, 0],
         "calendario": [0, 0, 0, 4, 8, 0, 10], "controle_bit": 0,
         "ator": 0x929E48E0, "tipo_gerente": None, "painel": None,
         "painel_pronto": None, "alvo": 0, "interacao": 0, "modo": 4,
         "transicao": 1, "contexto": "LIVRE"},
        {"tipo": "amostra", "t": 0.5, "pid": 42, "frame": 100, "cena": 2,
         "mapa": 33, "fase": 7, "ocupado": False, "travas": [0, 0, 0],
         "calendario": [0, 0, 0, 4, 8, 0, 10], "controle_bit": 1,
         "ator": 0x929E48E0, "tipo_gerente": None, "painel": None,
         "painel_pronto": None, "alvo": 0, "interacao": 1, "modo": 4,
         "transicao": 1, "contexto": "INTERACAO_ATIVA"},
        {"tipo": "fim", "t": 1.0, "pid": 42},
    ]
    arquivo = tmp_path / "temporal.jsonl"
    arquivo.write_text("\n".join(json.dumps(r) for r in registros) + "\n", encoding="utf8")
    texto = ct.relatar(arquivo).read_text(encoding="utf8")
    linhas = [l for l in texto.splitlines() if "LIVRE" in l or "INTERACAO" in l]
    assert len(linhas) == 2 and all("08:00:10" in l for l in linhas)
