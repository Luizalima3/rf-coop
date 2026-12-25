# -*- coding: utf-8 -*-
"""Testes offline do preflight read-only de duas instancias Dolphin."""
from __future__ import annotations
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))
import preflight_dois_dolphins as P  # noqa: E402


def _perfil(base: Path, nome: str, *, gdb: bool = False, porta: int = 2159,
            state: str = "RUFEMV.s05", log: bool = True) -> Path:
    perfil = base / nome
    (perfil / "Config").mkdir(parents=True)
    (perfil / "StateSaves").mkdir()
    (perfil / "Logs").mkdir()
    (perfil / "Config" / "Dolphin.ini").write_text(
        f"[General]\nGDBStubEnabled = {'True' if gdb else 'False'}\nGDBPort = {porta}\n"
        "[Interface]\nDebugModeEnabled = True\n", encoding="utf-8")
    (perfil / "StateSaves" / state).write_bytes(b"savestate")
    if log:
        (perfil / "Logs" / "dolphin.log").write_text("boot test\n", encoding="utf-8")
    return perfil


def _falhas(relatorio):
    return {c["nome"]: c["detalhe"] for c in relatorio["checagens"]
            if not c["ok"] and c["severidade"] == "erro"}


def test_ini_le_secao_general_case_insensitive():
    ini = P.analisar_ini("[General]\nGDBPort = 9090\nGDBStubEnabled = TRUE\n")
    assert ini["general"] == {"gdbport": "9090", "gdbstubenabled": "TRUE"}


def test_preflight_perfis_validos_nao_escreve_nem_inicia(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert r["read_only"] is True
    assert r["acoes_realizadas"] == []
    assert r["resumo"]["apto_para_preparacao"] is True
    assert not _falhas(r)


def test_recusa_mesmo_diretorio_de_perfil(tmp_path):
    a = _perfil(tmp_path, "A")
    r = P.executar_preflight(a, a, savestate="RUFEMV.s05")
    assert "perfis distintos" in _falhas(r)


def test_savestate_ausente_bloqueia(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    r = P.executar_preflight(a, b, savestate="nao-existe.s05")
    assert "A: savestate nao vazio" in _falhas(r)
    assert "B: savestate nao vazio" in _falhas(r)


def test_stub_gdb_ativo_na_mesma_porta_bloqueia(tmp_path):
    a = _perfil(tmp_path, "A", gdb=True, porta=2159)
    b = _perfil(tmp_path, "B", gdb=True, porta=2159)
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "stubs GDB sem conflito" in _falhas(r)


def test_stub_gdb_ativo_em_portas_distintas_nao_e_conflito_de_perfil(tmp_path):
    a = _perfil(tmp_path, "A", gdb=True, porta=2159)
    b = _perfil(tmp_path, "B", gdb=True, porta=2160)
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "stubs GDB sem conflito" not in _falhas(r)


def test_porta_configurada_igual_com_stubs_desligados_nao_bloqueia(tmp_path):
    a = _perfil(tmp_path, "A", gdb=False, porta=2159)
    b = _perfil(tmp_path, "B", gdb=False, porta=2159)
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "stubs GDB sem conflito" not in _falhas(r)


def test_conexao_ao_stub_gdb_na_porta_2159_avisa_sem_bloquear(tmp_path):
    a = _perfil(tmp_path, "A", gdb=True, porta=2159)
    b = _perfil(tmp_path, "B", gdb=False)
    runtime = {"processes": [], "tcp_2159": [{"local_port": 52000,
               "remote_port": 2159, "state": "Established", "pid": 700}],
               "udp_endpoints": []}
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05", runtime=runtime)
    avisos = [c for c in r["checagens"] if not c["ok"] and c["severidade"] == "aviso"]
    assert any("porta GDB 2159 em uso" == c["nome"] for c in avisos)


def test_erro_na_consulta_runtime_fica_explicito(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    runtime = {"erro_consulta": "access denied", "processes": [],
               "tcp_2159": [], "udp_endpoints": []}
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05", runtime=runtime)
    assert any(c["nome"] == "consulta runtime concluida" and not c["ok"]
               for c in r["checagens"])


def test_log_ausente_e_aviso_nao_conclusao_de_boot(tmp_path):
    a = _perfil(tmp_path, "A", log=False)
    b = _perfil(tmp_path, "B")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    avisos = [c for c in r["checagens"] if c["severidade"] == "aviso" and not c["ok"]]
    assert any("log disponivel" in c["nome"] for c in avisos)
    assert r["resumo"]["apto_para_preparacao"] is True


def test_rom_ou_executavel_inexistente_bloqueia_somente_quando_fornecido(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05",
                             rom=tmp_path / "missing.rvz", dolphin=tmp_path / "missing.exe")
    assert "ROM existe" in _falhas(r)
    assert "Dolphin.exe existe" in _falhas(r)


def test_savestate_vazio_bloqueia(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    (a / "StateSaves" / "RUFEMV.s05").write_bytes(b"")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "A: savestate nao vazio" in _falhas(r)


def test_gdb_port_invalida_bloqueia(tmp_path):
    a = _perfil(tmp_path, "A")
    b = _perfil(tmp_path, "B")
    ini = a / "Config" / "Dolphin.ini"
    ini.write_text("[General]\nGDBStubEnabled = True\nGDBPort = nope\n", encoding="utf-8")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "A: GDBPort numerica" in _falhas(r)


def test_dolphin_2609b_porta_sem_flag_tambem_ativa_stub(tmp_path):
    a, b = _perfil(tmp_path, "A"), _perfil(tmp_path, "B")
    for perfil in (a, b):
        (perfil / "Config/Dolphin.ini").write_text("[General]\nGDBPort = 2159\n")
    r = P.executar_preflight(a, b, savestate="RUFEMV.s05")
    assert "stubs GDB sem conflito" in _falhas(r)
    (b / "Config/Dolphin.ini").write_text("[General]\nGDBPort = 0\n")
    assert not _falhas(P.executar_preflight(a, b, savestate="RUFEMV.s05"))
