"""Testes de consulta às exportações reais do Ghidra e da API do índice."""

import json

from typer.testing import CliRunner

from rfcoop_cli.config import DEFAULT_CONFIG
from rfcoop_cli.ghidra_db import GhidraDB
from rfcoop_cli.main import app

RUNNER = CliRunner()

KNOWN = [
    "FUN_8006454c", "FUN_8009bbbc", "FUN_8009abd8", "FUN_800a2d40",
    "FUN_800a3220", "FUN_800a3580", "FUN_800a3310", "FUN_80097ea8",
]


def _real_db() -> GhidraDB:
    return GhidraDB(DEFAULT_CONFIG.ghidra.roots(DEFAULT_CONFIG.project_root)).load()


def test_real_exports_are_loaded():
    db = _real_db()
    assert db.status()["functions_indexed"] > 1000
    assert db.status()["status"] == "ready"


def test_all_known_functions_in_real_index():
    db = _real_db()
    for name in KNOWN:
        matches = [record for record in db.functions.values() if record.name.lower() == name.lower()]
        assert matches, f"{name} ausente do índice real"


def test_real_function_query():
    db = _real_db()
    result = db.function(0x8009ABD8)
    assert result["found"] is True
    assert result["function"]["name"].lower() == "fun_8009abd8"
    assert result["function"]["size"] > 0


def test_missing_function_returns_found_false():
    db = _real_db()
    assert db.function(0x70000000)["found"] is False


def test_references_are_textual_not_invented():
    db = _real_db()
    result = db.references(0x8009ABD8)
    assert result["found"] is True
    assert "textuais" in result["note"]
    assert result["count"] >= 1


def test_symbols_query():
    db = _real_db()
    result = db.symbols("FUN_8009")
    assert result["count"] > 0


def test_missing_directory_is_reported(tmp_path):
    db = GhidraDB([tmp_path / "inexistente"]).load()
    assert db.status()["status"] == "no_exports"
    assert db.status()["warnings"]


def test_cli_function_invalid_address():
    result = RUNNER.invoke(app, ["--json", "ghidra", "function", "xyz"])
    assert result.exit_code == 1
    assert json.loads(result.stdout)["error"] == "invalid_address"


def test_cli_status_json():
    result = RUNNER.invoke(app, ["--json", "ghidra", "status"])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["functions_indexed"] > 0
    assert payload["known_functions_found"] == 8


def test_cli_export_json(tmp_path, isolated_config):
    # Exportação real lida do repositório; saída vai para tmp_path (isolada).
    isolated_config.ghidra.export_dir = str(
        __import__("pathlib").Path(DEFAULT_CONFIG.project_root) / DEFAULT_CONFIG.ghidra.export_dir
    )
    output = tmp_path / "export.json"
    result = RUNNER.invoke(
        app,
        ["--config", str(_write_config(isolated_config, tmp_path)), "--json", "ghidra",
         "export", "--output", str(output)],
    )
    assert result.exit_code == 0, result.stdout
    payload = json.loads(result.stdout)
    assert payload["status"] == "exported"
    assert output.is_file()
    saved = json.loads(output.read_text(encoding="utf-8"))
    assert saved["indexed_count"] > 0


def _write_config(config, tmp_path):
    path = tmp_path / "config.json"
    config.save(path)
    return path
