"""Testes do parser, JSON, erros e ajuda da CLI."""

import json
import tomllib
from pathlib import Path

from typer.testing import CliRunner

from rfcoop_cli import __version__
from rfcoop_cli.main import app


def test_version():
    result = CliRunner().invoke(app, ["--version"])
    assert result.exit_code == 0
    assert __version__ in result.stdout


def test_help():
    result = CliRunner().invoke(app, ["--help"])
    assert result.exit_code == 0
    assert "RF-Coop CLI" in result.stdout
    for group in ("dolphin", "memory", "ghidra", "build", "test", "doctor", "report"):
        assert group in result.stdout


def test_no_args_shows_help():
    result = CliRunner().invoke(app, [])
    assert "Commands" in result.stdout or "Usage" in result.stdout


def test_global_json_dolphin_status():
    result = CliRunner().invoke(app, ["--json", "dolphin", "status"])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert "status" in payload
    assert "process_found" in payload
    assert "game_loaded" in payload


def test_local_json_dolphin_status():
    result = CliRunner().invoke(app, ["dolphin", "status", "--json"])
    assert result.exit_code == 0
    assert isinstance(json.loads(result.stdout), dict)


def test_unknown_command():
    result = CliRunner().invoke(app, ["comando_inexistente"])
    assert result.exit_code != 0


def test_invalid_option():
    result = CliRunner().invoke(app, ["--opcao-invalida"])
    assert result.exit_code != 0


def test_build_flags_exist():
    for flag in ("--verify", "--disassemble", "--hash"):
        result = CliRunner().invoke(app, ["build", "--help"])
        assert flag in result.stdout


def test_test_categories_exist():
    result = CliRunner().invoke(app, ["test", "--help"])
    for command in ("all", "static", "offline", "integration", "dynamic", "functional",
                    "input", "player2", "entity", "controller", "hook", "stability"):
        assert command in result.stdout


def test_report_group_exists():
    result = CliRunner().invoke(app, ["report", "--help"])
    assert "generate" in result.stdout
    assert "show" in result.stdout


def test_console_script_entry_point_declared():
    """A instalação real é verificada separadamente; aqui validamos a declaração."""
    pyproject = Path(__file__).resolve().parent.parent / "pyproject.toml"
    data = tomllib.loads(pyproject.read_text(encoding="utf-8"))
    assert data["project"]["scripts"]["rfcoop"] == "rfcoop_cli.main:app"
    module, attr = data["project"]["scripts"]["rfcoop"].split(":")
    import importlib

    entry = getattr(importlib.import_module(module), attr)
    assert callable(entry)
