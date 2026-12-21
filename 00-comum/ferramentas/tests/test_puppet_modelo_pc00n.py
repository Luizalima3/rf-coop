"""Testes do puppet_modelo_pc00n v2 (Tarefa 31).

Memoria falsa + mocks: prova que NENHUM cenario de falha declara sucesso
indevidamente e que o rollback cobre e verifica todas as regioes.
Nenhum Dolphin e aberto.
"""
import json
import struct
import sys
from pathlib import Path
from unittest.mock import patch

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import puppet_modelo_pc00n as M  # noqa: E402


# ------------------------------------------------------------- memoria falsa
class MemFalsa:
    """DME stub: dicionario de bytes por endereco, com modo de falha."""

    def __init__(self, pid=111, ignora_pid=False):
        self.mem: dict[int, bytes] = {}
        self.pid = pid
        self.ignora_pid = ignora_pid   # hook_pid nao troca o PID (instancia errada)
        self.frame_avanca = True
        self._frame = 1000
        self.falha_escrita = False
        self.falha_leitura = False
        self.escritas: list[tuple[int, bytes]] = []

    def _get(self, a, n):
        if self.falha_leitura:
            raise OSError("leitura falhou")
        # por byte, vence a entrada mais ESPECIFICA (menor); empate: a definida
        # por ultimo. Regioes grandes (def 0x18 B) nao mascaram overrides
        # pontuais (4 B) feitos depois.
        cobertura: list[tuple[int, int, bytes, int]] = []  # (seq, len, dados, addr)
        for seq, (addr, dados) in enumerate(self.mem.items()):
            if addr < a + n and addr + len(dados) > a:
                cobertura.append((seq, len(dados), dados, addr))
        out = bytearray(n)
        for i in range(n):
            addr = a + i
            melhores = [c for c in cobertura if c[3] <= addr < c[3] + c[1]]
            if melhores:
                _, _, dados, eaddr = min(melhores,
                                         key=lambda c: (c[1], -c[0]))
                out[i] = dados[addr - eaddr]
        return bytes(out)

    def read_bytes(self, a, n):
        # frame counter: incrementa a cada leitura (core rodando)
        if self.frame_avanca and a <= M.FRAME < a + n and not self.falha_leitura:
            val = self._frame
            self._frame += 13
            return struct.pack(">I", val)
        return self._get(a, n)

    def write_bytes(self, a, dados):
        if self.falha_escrita:
            raise OSError("escrita falhou")
        self.mem[a] = bytes(dados)
        self.escritas.append((a, bytes(dados)))

    def get_pid(self):
        return self.pid

    def is_hooked(self):
        return True

    def hook_pid(self, pid):
        if not self.ignora_pid:
            self.pid = pid

    def un_hook(self):
        pass

    # ---- montagem do estado do jogo
    def definir(self, addr, dados):
        self.mem[addr] = bytes(dados)

    def montar_cenario_ok(self):
        self.mem.clear()
        self.definir(M.FRAME, struct.pack(">I", 1000))
        self.definir(M.HOOK, struct.pack(">I", M.HOOK_ESPERADO))
        self.definir(M.IDX_ADDR, struct.pack(">I", M.IDX_ORIGINAL))
        self.definir(M.L3_ADDR, struct.pack(">I", M.L3_ORIGINAL))
        # def 0x04
        base04 = M.DEF_TABELA + M.CLASSE_JOGADOR * M.TAM_DEF
        self.definir(base04, struct.pack(">6I", 0, 0, 0, 2, 160, 40))
        # def 0x1B
        base1b = M.DEF_TABELA + M.CLASSE_SLOT5 * M.TAM_DEF
        self.definir(base1b, struct.pack(">6I", 1, 5, 0x19, 0x0C, 160, 50))
        # tabela L1/L2 idx0 = (0,0) (DOL data5 0x45A0 = 0x00000000)
        self.definir(M.TABELA_L12, struct.pack(">I", (0 << 16) | 0))
        # jogador no slot 0 ativo, classe 4, raiz valida, pos valida
        ator = 0x929E48E0
        self.definir(M.POOL, struct.pack(">I", ator))
        self.definir(ator, struct.pack(">I", 0x80363E80))
        # estado word do slot 0 fica em base_do_bloco + 0x18
        self.definir(M.ESTADO_BLOCO_BASE + M.ESTADO_OFF, struct.pack(">I", 2))
        self.definir(ator + 0x70, struct.pack(">I", 0x92A00000))
        self.definir(ator + M.ATOR_CLASSE, struct.pack(">I", 0x04))
        self.definir(ator + 0x84, struct.pack(">fff", 10.0, 1.0, 20.0))
        # slot 5 livre
        self.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
                     struct.pack(">I", 0))
        p5 = 0x929E8CE0
        self.definir(M.POOL + M.SLOT * 4, struct.pack(">I", p5))
        self.definir(p5, struct.pack(">I", 0x80363E80))
        self.definir(p5 + 0x260, struct.pack(">I", 0))
        self.definir(p5 + M.ATOR_RAIZ, struct.pack(">I", 0))
        self.definir(M.MAILBOX, b"\x00" * 0x14)
        self.definir(M.LIMITE, struct.pack(">I", 1))
        return ator


# ------------------------------------------------------------------ fixtures
@pytest.fixture(autouse=True)
def _evid_isolada(tmp_path_factory, monkeypatch):
    """Nenhum teste escreve na pasta permanente de evidencias."""
    monkeypatch.setattr(M, "EVID", tmp_path_factory.mktemp("evid"))


@pytest.fixture()
def d():
    return MemFalsa()


def backup_valido(d, pid=111, mailbox=None):
    """Backup v2 com valores esperados da operacao (payload real da mailbox)."""
    mb = mailbox or struct.pack(">IIfff", 1, 5, 1.0, 2.0, 3.0)
    esperado = {"def_idx": struct.pack(">I", M.IDX_NOVO).hex(),
                "def_l3": struct.pack(">I", M.L3_NOVO).hex(),
                "mailbox": mb.hex()}
    return M.montar_backup(d, pid, esperado)


# ------------------------------------------------------------------- conexao
def test_pid_divergente_aborta():
    """DME conectado a outra instancia: hook_pid nao troca o PID efetivo."""
    import dolphin_memory_engine
    inst = MemFalsa(pid=222, ignora_pid=True)
    with patch.object(dolphin_memory_engine, "hook_pid", inst.hook_pid), \
            patch.object(dolphin_memory_engine, "is_hooked",
                         lambda: inst.is_hooked()), \
            patch.object(dolphin_memory_engine, "get_pid",
                         lambda: inst.get_pid()), \
            patch.object(dolphin_memory_engine, "un_hook", inst.un_hook), \
            patch.object(dolphin_memory_engine, "read_bytes",
                         inst.read_bytes), \
            patch.object(dolphin_memory_engine, "write_bytes",
                         inst.write_bytes):
        with pytest.raises(RuntimeError, match="esperado"):
            M.conectar_com_verificacao(111)


def test_apply_sem_pid_rejeitado():
    """main() rejeita --apply sem --pid ANTES de qualquer conexao/escrita."""
    with patch.object(M, "conectar") as fake_con:
        with pytest.raises(SystemExit):
            M.main(["--apply", "--confirm", "WRITE"])
    fake_con.assert_not_called()


def test_frame_parado_aborta_sem_escrita(d):
    ator = d.montar_cenario_ok()
    d.frame_avanca = False  # core pausado: mesmo valor lido duas vezes
    antes = dict(d.mem)
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="pausado"):
            M.preflight(d, None)
    assert d.mem == antes  # nenhuma escrita


def test_hook_errado_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.HOOK, struct.pack(">I", 0x60000000))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="hook"):
            M.preflight(d, None)


def test_def_alterado_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.IDX_ADDR, struct.pack(">I", 0x20))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="def 0x1B"):
            M.preflight(d, None)


def test_tabela_divergente_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.TABELA_L12, struct.pack(">I", (5 << 16) | 6))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="tabela L1/L2"):
            M.preflight(d, None)


def test_outros_atores_classe_1b_aborta(d):
    ator = d.montar_cenario_ok()
    # segundo ator no slot 7 com classe 0x1B
    p7 = 0x92A05990
    d.definir(M.POOL + 7 * 4, struct.pack(">I", p7))
    d.definir(p7, struct.pack(">I", 0x80363E80))
    d.definir(M.ESTADO_BLOCO_BASE + 7 * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 2))
    d.definir(p7 + M.ATOR_CLASSE, struct.pack(">I", 0x1B))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="classe 0x1B"):
            M.preflight(d, None)


def test_posicao_invalida_aborta(d):
    ator = d.montar_cenario_ok()
    d.definir(ator + 0x84, struct.pack(">fff", float("nan"), 1.0, 2.0))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="posicao"):
            M.preflight(d, None)


def test_posicao_infinita_aborta(d):
    ator = d.montar_cenario_ok()
    d.definir(ator + 0x88, struct.pack(">f", float("inf")))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="posicao"):
            M.preflight(d, None)


def test_slot5_estado_invalido_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 1))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="estado do slot 5"):
            M.preflight(d, None)


def test_mailbox_nao_zerada_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.MAILBOX, struct.pack(">I", 1))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="mailbox"):
            M.preflight(d, None)


def test_preflight_260_nao_zerado_aborta(d):
    d.montar_cenario_ok()
    p5 = struct.unpack(">I", d.read_bytes(M.POOL + M.SLOT * 4, 4))[0]
    d.definir(p5 + 0x260, struct.pack(">I", 1))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="0x260"):
            M.preflight(d, None)


def test_preflight_raiz_visual_nao_nula_aborta(d):
    d.montar_cenario_ok()
    p5 = struct.unpack(">I", d.read_bytes(M.POOL + M.SLOT * 4, 4))[0]
    d.definir(p5 + M.ATOR_RAIZ, struct.pack(">I", 0x92A00000))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="raiz visual"):
            M.preflight(d, None)


def test_preflight_slot_na_lista_apesar_de_estado_zero(d):
    d.montar_cenario_ok()
    p5 = struct.unpack(">I", d.read_bytes(M.POOL + M.SLOT * 4, 4))[0]
    no = 0x92B00000
    d.definir(M.LISTA, struct.pack(">I", no))
    d.definir(no, struct.pack(">I", 0))          # proximo
    d.definir(no + 8, struct.pack(">I", p5))     # objeto
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="lista de atores"):
            M.preflight(d, None)


def test_preflight_slot5_sem_ponteiro_no_pool_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.POOL + M.SLOT * 4, struct.pack(">I", 0))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="pool\\[5\\]"):
            M.preflight(d, None)


def test_lista_cheia_aborta(d):
    d.montar_cenario_ok()
    d.definir(M.LIMITE, struct.pack(">I", 7))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="lista de atores cheia"):
            M.preflight(d, None)


def test_sem_coordenada_fixa(d):
    """A ferramenta nao pode ter fallback para (60,1,323)."""
    fonte = Path(M.__file__).read_text(encoding="utf-8")
    assert "60.0, 1.0, 323.0" not in fonte


def test_nao_zera_estado_do_slot(d):
    """O script NAO escreve zeros no bloco de estado (teardown nativo)."""
    fonte = Path(M.__file__).read_text(encoding="utf-8")
    assert "b\"\\x00\" * 0x08" not in fonte


# ------------------------------------------------------------------ rollback
def u32_val(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _gravar_backup(tmp_path, snap, nome="backup.json"):
    caminho = tmp_path / nome
    caminho.write_text(json.dumps(snap), encoding="utf-8")
    return caminho


def test_rollback_restaura_valores_esperados(d, tmp_path):
    d.montar_cenario_ok()
    snap = backup_valido(d)
    caminho = _gravar_backup(tmp_path, snap)
    # estado apos a operacao: exatamente os valores esperados
    d.definir(M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO))
    d.definir(M.L3_ADDR, struct.pack(">I", M.L3_NOVO))
    d.definir(M.MAILBOX, bytes.fromhex(snap["esperado"]["mailbox"]))
    M.restaurar(d, caminho, pid=111)
    assert u32_val(d, M.IDX_ADDR) == M.IDX_ORIGINAL
    assert u32_val(d, M.L3_ADDR) == M.L3_ORIGINAL
    assert d.read_bytes(M.MAILBOX, 0x14) == bytes.fromhex(snap["mailbox"])


def test_rollback_conflito_nao_sobrescreve(d, tmp_path):
    """Valor inesperado (alteracao externa) => conflito, sem escrita."""
    d.montar_cenario_ok()
    snap = backup_valido(d)
    caminho = _gravar_backup(tmp_path, snap)
    externo = struct.pack(">I", 0x12345678)
    d.definir(M.IDX_ADDR, externo)
    with pytest.raises(RuntimeError, match="recuperacao"):
        M.restaurar(d, caminho, pid=111)
    assert d.read_bytes(M.IDX_ADDR, 4) == externo       # NAO sobrescreveu
    rec = tmp_path / "backup_recuperacao.json"
    assert rec.exists()
    texto = json.loads(rec.read_text(encoding="utf-8"))
    reg = [r for r in texto["regioes"] if r["regiao"] == "def_idx"][0]
    assert reg["status"] == "conflito"
    assert reg["atual_hex"] == externo.hex()


def test_rollback_valor_original_nao_escreve(d, tmp_path):
    d.montar_cenario_ok()
    snap = backup_valido(d)
    caminho = _gravar_backup(tmp_path, snap)
    d.escritas.clear()
    M.restaurar(d, caminho, pid=111)
    assert d.escritas == []


def test_restaurar_def_conflito_nao_sobrescreve(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    externo = struct.pack(">I", 0xABCDEF01)
    d.definir(M.IDX_ADDR, externo)
    with pytest.raises(RuntimeError, match="recuperacao"):
        M.restaurar_def(d, caminho, pid=111)
    assert d.read_bytes(M.IDX_ADDR, 4) == externo


def test_restauracao_parcial_de_configuracao(d, tmp_path):
    """def_idx no valor esperado (restaura) e def_l3 no original (nao escreve)."""
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    d.definir(M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO))
    d.escritas.clear()
    r = M.restaurar(d, caminho, pid=111)
    status = {x["regiao"]: x["status"] for x in r["regioes"]}
    assert status["def_idx"] == "restaurado"
    assert status["def_l3"] == "ja_original"
    assert status["mailbox"] == "ja_original"
    assert len(d.escritas) == 1


def test_mailbox_consumida_pela_engine_nao_e_sobrescrita(d, tmp_path):
    """A engine consome a mailbox (flag -> 0): nao e original nem esperado."""
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    consumida = struct.pack(">IIfff", 0, 5, 1.0, 2.0, 3.0)
    d.definir(M.MAILBOX, consumida)
    with pytest.raises(RuntimeError, match="recuperacao"):
        M.restaurar(d, caminho, pid=111)
    assert d.read_bytes(M.MAILBOX, 0x14) == consumida   # nao sobrescreveu


def test_registro_do_valor_verificado_apos_restauracao(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    d.definir(M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO))
    r = M.restaurar(d, caminho, pid=111)
    item = [x for x in r["regioes"] if x["regiao"] == "def_idx"][0]
    assert item["valor_antes_da_restauracao"] == struct.pack(">I", M.IDX_NOVO).hex()
    assert item["valor_verificado_depois_da_escrita"] == \
        struct.pack(">I", M.IDX_ORIGINAL).hex()


def test_apply_bloqueado_apos_estado_inconsistente(d):
    d.montar_cenario_ok()
    d.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 2))
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="estado do slot 5 = 2"):
            M.aplicar(d, 111, None, timeout=0.0)
    assert d.escritas == []


def test_rollback_backup_corrompido(d, tmp_path):
    d.montar_cenario_ok()
    snap = backup_valido(d)
    snap["sha256"] = "0" * 64
    caminho = _gravar_backup(tmp_path, snap, "ruim.json")
    with pytest.raises(ValueError, match="sha256"):
        M.restaurar(d, caminho, pid=111)


def test_rollback_pid_divergente_bloqueia(d, tmp_path):
    d.montar_cenario_ok()
    snap = backup_valido(d, pid=111)
    caminho = _gravar_backup(tmp_path, snap)
    d.pid = 222  # conectado a 222, backup veio de 111
    with pytest.raises(ValueError, match="PID"):
        M.restaurar(d, caminho, pid=222)
    # com autorizacao explicita passa (o PID conectado continua identificado)
    M.restaurar(d, caminho, pid=222, permitir_pid_divergente=True)


def test_override_nao_dispensa_pid(d, tmp_path):
    """--permitir-pid-divergente NAO autoriza restaurar sem saber o PID atual."""
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    with pytest.raises(ValueError, match="PID"):
        M.restaurar(d, caminho, pid=None, permitir_pid_divergente=True)


def test_funcoes_internas_recusam_conexao_de_outro_pid(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    d.pid = 999  # conexao real e de outro processo
    with pytest.raises(RuntimeError, match="conexao no PID"):
        M.restaurar(d, caminho, pid=111)
    with pytest.raises(RuntimeError, match="conexao no PID"):
        M.restaurar_def(d, caminho, pid=111)
    with pytest.raises(RuntimeError, match="conexao no PID"):
        M.aplicar(d, 111, None, timeout=0.0)


def test_backup_campo_obrigatorio_ausente_detectado(d):
    """Regressao: com o campo extra `versao`, o operador `<` mascarava a falta."""
    snap = backup_valido(d)
    del snap["pid"]
    with pytest.raises(ValueError, match="faltam"):
        M._validar_snapshot(snap)


def test_backup_sha_cobre_os_valores_esperados(d):
    snap = backup_valido(d)
    snap["esperado"]["def_idx"] = "ff" * 4
    with pytest.raises(ValueError, match="sha256"):
        M._validar_snapshot(snap)


def test_backup_campo_desconhecido_rejeitado(d):
    snap = backup_valido(d)
    snap["extra"] = 1
    with pytest.raises(ValueError, match="desconhecidos"):
        M._validar_snapshot(snap)


def test_rollback_sem_pid_bloqueia(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d))
    with pytest.raises(ValueError, match="PID"):
        M.restaurar(d, caminho, pid=None)


def test_rollback_falha_de_leitura_gera_recuperacao(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d), "b.json")
    d.falha_leitura = True
    with pytest.raises(RuntimeError, match="recuperacao"):
        M.restaurar(d, caminho, pid=111)
    assert (tmp_path / "b_recuperacao.json").exists()


def test_rollback_falha_de_escrita_gera_recuperacao(d, tmp_path):
    d.montar_cenario_ok()
    caminho = _gravar_backup(tmp_path, backup_valido(d), "b.json")
    d.definir(M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO))
    d.falha_escrita = True
    with pytest.raises(RuntimeError, match="recuperacao"):
        M.restaurar(d, caminho, pid=111)


def test_timeout_nao_deixa_alteracoes(d, tmp_path):
    """Spawn que nunca acontece => rollback das regioes, sem sucesso."""
    d.montar_cenario_ok()
    res = M.confirmar(d, timeout=0.0)
    assert res["sucesso"] is False and res["mailbox_consumida"] is False
    with patch.object(M, "REUTILIZACAO_SLOT5_COMPROVADA", True):
        with patch.object(M, "confirmar", return_value={
                "sucesso": False, "mailbox_consumida": False, "novo_ator": False,
                "raiz_valida": False, "recurso": None}):
            with patch.object(M.time, "sleep", lambda s: None):
                with pytest.raises(RuntimeError, match="regioes de RAM restauradas"):
                    M.aplicar(d, 111, None, timeout=0.0, diretorio_backup=tmp_path)
    assert u32_val(d, M.IDX_ADDR) == M.IDX_ORIGINAL
    assert u32_val(d, M.L3_ADDR) == M.L3_ORIGINAL
    assert d.read_bytes(M.MAILBOX, 0x14) == b"\x00" * 0x14


def test_escrita_parcial_rollback(d, tmp_path):
    """Segunda escrita falha => rollback restaura a primeira."""
    d.montar_cenario_ok()
    chamadas = {"n": 0}

    original = M._escrever_verificado

    def escrita_falhando(dep, addr, dados, rotulo):
        chamadas["n"] += 1
        if chamadas["n"] == 2:  # falha na escrita do L3
            raise RuntimeError("escrita parcial simulada")
        return original(dep, addr, dados, rotulo)

    with patch.object(M, "REUTILIZACAO_SLOT5_COMPROVADA", True):
        with patch.object(M, "_escrever_verificado", escrita_falhando):
            with patch.object(M.time, "sleep", lambda s: None):
                with pytest.raises(RuntimeError, match="regioes de RAM restauradas"):
                    M.aplicar(d, 111, None, timeout=0.0, diretorio_backup=tmp_path)
    assert u32_val(d, M.IDX_ADDR) == M.IDX_ORIGINAL


def test_backup_exclusivo_sem_sobrescrever(d, tmp_path, monkeypatch):
    monkeypatch.setattr(M, "EVID", tmp_path)
    c1 = M._backup_path()
    c1.write_text("x", encoding="utf-8")
    c2 = M._backup_path()
    assert c1 != c2 and not c2.exists()


# ------------------------------------------------- ciclo de vida / PID
def test_estado_2_aborta_sem_escrita(d):
    d.montar_cenario_ok()
    d.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 2))
    antes = dict(d.mem)
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="estado do slot 5 = 2"):
            M.preflight(d, None)
    assert d.mem == antes


def test_estado_1_aborta_sem_escrita(d):
    d.montar_cenario_ok()
    d.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 1))
    antes = dict(d.mem)
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="estado do slot 5 = 1"):
            M.preflight(d, None)
    assert d.mem == antes


def test_apply_bloqueado_sem_reutilizacao_comprovada(d):
    d.montar_cenario_ok()
    with patch.object(M.time, "sleep", lambda s: None):
        with pytest.raises(M.Abortado, match="reutilizacao do slot"):
            M.aplicar(d, 111, None, timeout=0.0)
    assert d.escritas == []


def test_rollback_sem_pid_rejeitado_antes_da_conexao():
    with patch.object(M, "conectar") as fake:
        with pytest.raises(SystemExit):
            M.main(["--rollback", "x.json", "--confirm", "ROLLBACK"])
    fake.assert_not_called()


def test_restaurar_def_sem_pid_rejeitado_antes_da_conexao():
    with patch.object(M, "conectar") as fake:
        with pytest.raises(SystemExit):
            M.main(["--restaurar-def", "x.json", "--confirm", "WRITE"])
    fake.assert_not_called()


def test_evid_permanente_nao_recebe_arquivos(d):
    """A suite nao pode criar evidencias na pasta permanente."""
    permanente = Path(M.__file__).resolve().parents[3] / "00-comum" / \
        "evidencias" / "puppet_pc00n"
    antes = set(permanente.glob("*.json")) if permanente.exists() else set()
    d.montar_cenario_ok()
    with patch.object(M, "REUTILIZACAO_SLOT5_COMPROVADA", True):
        with patch.object(M, "confirmar", return_value={
                "sucesso": False, "mailbox_consumida": False, "novo_ator": False,
                "raiz_valida": False, "recurso": None}):
            with patch.object(M.time, "sleep", lambda s: None):
                with pytest.raises(RuntimeError):
                    M.aplicar(d, 111, None, timeout=0.0)
    depois = set(permanente.glob("*.json")) if permanente.exists() else set()
    assert antes == depois


def test_confirmacao_recurso_nao_confunde_classe_com_modelo(d):
    """Raiz valida + classe 0x1B NAO sao prova de PC00N."""
    ator = 0x92A00000
    d.definir(M.POOL + M.SLOT * 4, struct.pack(">I", ator))
    d.definir(M.ESTADO_BLOCO_BASE + M.SLOT * M.ESTADO_STRIDE + M.ESTADO_OFF,
              struct.pack(">I", 2))
    d.definir(ator, struct.pack(">I", 0x80363E80))
    # no visual com mesh PC05 (classe 0x1B antiga, recurso errado)
    raiz = 0x92A01000
    d.definir(ator + M.ATOR_RAIZ, struct.pack(">I", raiz))
    d.definir(raiz + 0x78, struct.pack(">I", 66))
    arr = 0x92A02000
    d.definir(raiz + 0x7C, struct.pack(">I", arr))
    e0 = 0x92A03000
    d.definir(arr, struct.pack(">I", e0))
    nome = 0x92A04000
    d.definir(e0 + 0x38, struct.pack(">I", nome))
    d.definir(nome, b"PC05N\x00\x00\x00")
    rec = M._recurso_pc00n(d, ator)
    assert rec["pc00n_confirmado"] is False
    assert rec["primeiro_mesh"] == "PC05N"


def test_confirmacao_recurso_pc00n_positivo(d):
    ator = 0x92A00000
    d.definir(M.POOL + M.SLOT * 4, struct.pack(">I", ator))
    raiz = 0x92A01000
    d.definir(ator + M.ATOR_RAIZ, struct.pack(">I", raiz))
    d.definir(raiz + 0x78, struct.pack(">I", 59))
    arr = 0x92A02000
    d.definir(raiz + 0x7C, struct.pack(">I", arr))
    e0 = 0x92A03000
    d.definir(arr, struct.pack(">I", e0))
    nome = 0x92A04000
    d.definir(e0 + 0x38, struct.pack(">I", nome))
    d.definir(nome, b"PC00N\x00\x00\x00")
    hxhb = 0x92A05000
    d.definir(raiz + 0x4C, struct.pack(">I", hxhb))
    d.definir(hxhb + 8, struct.pack(">I", M.OSSOS_PC00N))
    rec = M._recurso_pc00n(d, ator)
    assert rec["pc00n_confirmado"] is True
    assert rec["primeiro_mesh"] == "PC00N"
    assert rec["ossos_hxhb"] == M.OSSOS_PC00N


def test_nome_pc00_com_esqueleto_errado_nao_confirma(d):
    """Prefixo PC00 sozinho nao basta: a contagem HXHB precisa ser a do PC00N."""
    ator = 0x92A00000
    d.definir(M.POOL + M.SLOT * 4, struct.pack(">I", ator))
    raiz = 0x92A01000
    d.definir(ator + M.ATOR_RAIZ, struct.pack(">I", raiz))
    d.definir(raiz + 0x78, struct.pack(">I", 1))
    arr = 0x92A02000
    d.definir(raiz + 0x7C, struct.pack(">I", arr))
    e0 = 0x92A03000
    d.definir(arr, struct.pack(">I", e0))
    nome = 0x92A04000
    d.definir(e0 + 0x38, struct.pack(">I", nome))
    d.definir(nome, b"PC00W\x00\x00\x00")
    hxhb = 0x92A05000
    d.definir(raiz + 0x4C, struct.pack(">I", hxhb))
    d.definir(hxhb + 8, struct.pack(">I", 73))
    rec = M._recurso_pc00n(d, ator)
    assert rec["pc00n_confirmado"] is False
    assert "contagem HXHB" in rec["motivo"]


def test_confirmar_timeout_sem_sucesso(d):
    d.montar_cenario_ok()
    res = M.confirmar(d, timeout=0.0)
    assert res["sucesso"] is False


# ------------------------------------------------------------- enderecos/def
def test_enderecos_contra_dol():
    dol = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / \
        "original" / "main.dol"
    if not dol.exists():
        pytest.skip("main.dol ausente")
    dados = dol.read_bytes()
    off = 0x331AE0 + (M.DEF_TABELA + M.CLASSE_SLOT5 * M.TAM_DEF - 0x803359E0)
    _, _, idx, l3, _, _ = struct.unpack_from(">6I", dados, off)
    assert (idx, l3) == (M.IDX_ORIGINAL, M.L3_ORIGINAL)
    off4 = 0x331AE0 + (M.DEF_TABELA + M.CLASSE_JOGADOR * M.TAM_DEF - 0x803359E0)
    _, _, idx4, l34, _, _ = struct.unpack_from(">6I", dados, off4)
    assert (idx4, l34) == (M.IDX_NOVO, M.L3_NOVO)


def test_snapshot_sha_e_validacao(d):
    d.montar_cenario_ok()
    snap = backup_valido(d)
    M._validar_snapshot(snap)  # nao levanta
    with pytest.raises(ValueError, match="sha256"):
        snap2 = dict(snap, def_idx="00" * 4)
        M._validar_snapshot(snap2)


def test_identificar_jogador_ambiguo_aborta(d):
    """Dois slots ativos humanoide+raiz sem slot 0 => ambiguo => Abortado."""
    ator = d.montar_cenario_ok()
    # remove slot 0 (word de estado fica em base_do_bloco + 0x18)
    d.definir(M.ESTADO_BLOCO_BASE + M.ESTADO_OFF, struct.pack(">I", 0))
    # coloca dois ativos (slots 3 e 4) com vtable/raiz/pos validas
    for slot in (3, 4):
        p = 0x93000000 + slot * 0x1000
        d.definir(M.POOL + slot * 4, struct.pack(">I", p))
        d.definir(p, struct.pack(">I", 0x80363E80))
        d.definir(M.ESTADO_BLOCO_BASE + slot * M.ESTADO_STRIDE + M.ESTADO_OFF,
                  struct.pack(">I", 2))
        d.definir(p + M.ATOR_RAIZ, struct.pack(">I", 0x93100000 + slot))
        d.definir(p + M.ATOR_CLASSE, struct.pack(">I", 0x0C))
        d.definir(p + 0x84, struct.pack(">fff", 5.0, 1.0, 5.0))
    with pytest.raises(M.Abortado, match="ambiguo"):
        M.identificar_jogador(d)