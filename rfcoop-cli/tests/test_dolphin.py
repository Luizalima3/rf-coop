"""Testes de status do Dolphin com mocks (sem exigir emulador)."""

from typer.testing import CliRunner

from rfcoop_cli.commands import dolphin
from rfcoop_cli.main import app


def _base(monkeypatch, *, processes, gdb, probe):
    monkeypatch.setattr(dolphin, "_tasklist", lambda: {"count": processes, "processes": [], "available": True})
    monkeypatch.setattr(dolphin, "_gdb_stub", lambda config: gdb)
    monkeypatch.setattr(dolphin.dme_adapter, "probe", lambda: probe)
    monkeypatch.setattr(dolphin.time, "sleep", lambda _seconds: None)


def test_dolphin_closed(monkeypatch):
    _base(monkeypatch, processes=0, gdb=False, probe={"available": True, "hooked": False, "pid": None})
    result = dolphin.get_status()
    assert result["status"] == "not_running"
    assert result["process_found"] is False
    assert result["game_loaded"] is None
    assert any("Processo Dolphin" in item for item in result["limitations"])


def test_dolphin_open_without_game(monkeypatch):
    _base(monkeypatch, processes=1, gdb=True, probe={"available": True, "hooked": False, "pid": None})
    result = dolphin.get_status()
    assert result["status"] == "running_gdb_no_attach"
    assert result["process_found"] is True
    assert result["game_loaded"] is None  # processo aberto ≠ jogo carregado
    assert result["memory_readable"] is False


def test_dolphin_attached_game_advancing(monkeypatch):
    _base(monkeypatch, processes=1, gdb=True, probe={"available": True, "hooked": True, "pid": 1234})
    # Implementação simples com contador próprio
    counter = {"n": 0}

    def frame(config=None):
        counter["n"] += 1
        return 100 if counter["n"] == 1 else 200

    monkeypatch.setattr(dolphin, "_frame_counter", frame)
    result = dolphin.get_status()
    assert result["status"] == "game_loaded"
    assert result["game_loaded"] is True
    assert result["frame_advancing"] is True
    assert result["dme"]["pid"] == 1234


def test_dolphin_attached_no_game(monkeypatch):
    _base(monkeypatch, processes=1, gdb=True, probe={"available": True, "hooked": True, "pid": 1})
    monkeypatch.setattr(dolphin, "_frame_counter", lambda config=None: 0)
    result = dolphin.get_status()
    assert result["game_loaded"] is False
    assert result["status"] == "attached_no_game"


def test_dolphin_status_json_with_mock(monkeypatch):
    _base(monkeypatch, processes=0, gdb=False, probe={"available": True, "hooked": False, "pid": None})
    result = CliRunner().invoke(app, ["--no-report", "--json", "dolphin", "status"])
    assert result.exit_code == 0
    assert "game_loaded" in result.stdout


def test_processes_json_with_mock(monkeypatch):
    monkeypatch.setattr(
        dolphin,
        "_tasklist",
        lambda: {
            "available": True,
            "count": 1,
            "processes": [{"name": "Dolphin.exe", "pid": "42", "session": "1", "session_id": "1", "memory": "1,000 K"}],
        },
    )
    result = CliRunner().invoke(app, ["dolphin", "processes", "--json"])
    assert result.exit_code == 0
    assert "42" in result.stdout


def test_connection_failure_is_not_simulated(monkeypatch):
    _base(
        monkeypatch,
        processes=1,
        gdb=False,
        probe={"available": False, "hooked": False, "pid": None, "error": "modulo indisponivel (mock)"},
    )
    result = dolphin.get_status()
    assert result["dme"]["available"] is False
    assert result["game_loaded"] is None
    assert any("dolphin_memory_engine" in item for item in result["limitations"])
