"""Testes de build/verificação PowerPC com mocks (sem depender do compilador)."""

import json
from pathlib import Path

from typer.testing import CliRunner

from rfcoop_cli.commands import build as build_cmd
from rfcoop_cli.config import Config
from rfcoop_cli.main import app


def _write_config(config: Config, tmp_path: Path) -> Path:
    path = tmp_path / "config.json"
    config.save(path)
    return path


def _fake_toolchain(config: Config, tmp_path: Path) -> None:
    bin_dir = Path(config.build.devkitppc_path) / "bin"
    bin_dir.mkdir(parents=True, exist_ok=True)
    for name in (
        config.build.gcc_name,
        config.build.objcopy_name,
        config.build.objdump_name,
    ):
        (bin_dir / name).write_text("fake", encoding="utf-8")
    src = Path(config.project_root) / config.build.module_src
    src.parent.mkdir(parents=True, exist_ok=True)
    src.write_text("void p2_update_hook(void) {}\n", encoding="utf-8")
    linker = Path(config.project_root) / config.build.linker_script
    linker.parent.mkdir(parents=True, exist_ok=True)
    linker.write_text("SECTIONS { . = 0x80408A00; }\n", encoding="utf-8")


def test_get_status_ready(tmp_path, isolated_config, monkeypatch):
    isolated_config.build.devkitppc_path = str(tmp_path / "devkitPPC")
    _fake_toolchain(isolated_config, tmp_path)
    monkeypatch.setattr(build_cmd, "_run", lambda cmd, timeout=120: (0, "gcc (devkitPPC) 16.2.0\n", ""))
    status = build_cmd.get_status(None)
    # get_status(None) usa DEFAULT_CONFIG; checamos a lógica com config explícita via contexto abaixo
    assert "status" in status


def test_build_flow_success_with_mock(tmp_path, isolated_config, monkeypatch):
    isolated_config.build.devkitppc_path = str(tmp_path / "devkitPPC")
    _fake_toolchain(isolated_config, tmp_path)
    cfg_path = _write_config(isolated_config, tmp_path)
    monkeypatch.setattr(
        "rfcoop_cli.commands.build.get_status",
        lambda ctx=None: {
            "status": "ready",
            "gcc_path": str(tmp_path / "devkitPPC" / "bin" / "powerpc-eabi-gcc.exe"),
            "module_src": str(tmp_path / "src" / "module.c"),
            "linker_script": str(tmp_path / "linker" / "p2.ld"),
        },
    )
    monkeypatch.setattr(build_cmd, "_run", lambda cmd, timeout=120: (0, "ok", ""))
    result = CliRunner().invoke(app, ["--config", str(cfg_path), "--json", "build"])
    assert result.exit_code == 0, result.stdout
    payload = json.loads(result.stdout)
    assert payload["status"] == "success"
    assert "evidence_file" in payload


def test_build_flow_failure_with_mock(tmp_path, isolated_config, monkeypatch):
    isolated_config.build.devkitppc_path = str(tmp_path / "devkitPPC")
    _fake_toolchain(isolated_config, tmp_path)
    cfg_path = _write_config(isolated_config, tmp_path)
    monkeypatch.setattr(
        "rfcoop_cli.commands.build.get_status",
        lambda ctx=None: {
            "status": "ready",
            "gcc_path": str(tmp_path / "devkitPPC" / "bin" / "powerpc-eabi-gcc.exe"),
            "module_src": str(tmp_path / "src" / "module.c"),
            "linker_script": str(tmp_path / "linker" / "p2.ld"),
        },
    )
    monkeypatch.setattr(build_cmd, "_run", lambda cmd, timeout=120: (1, "", "erro de compilação (mock)"))
    result = CliRunner().invoke(app, ["--config", str(cfg_path), "--json", "build"])
    assert result.exit_code == 0  # JSON é válido mesmo em falha
    payload = json.loads(result.stdout)
    assert payload["result"] == "FAIL"
    assert "erro de compilação" in payload["errors"][0]


def test_build_verify_flag(tmp_path, isolated_config, monkeypatch):
    cfg_path = _write_config(isolated_config, tmp_path)
    monkeypatch.setattr(
        build_cmd,
        "get_status",
        lambda ctx=None: {
            "status": "gcc_missing",
            "devkitppc": False,
            "gcc": False,
            "objcopy": False,
            "objdump": False,
            "module_src_exists": False,
            "linker_exists": False,
            "gcc_version": None,
            "test": "build_verify",
            "result": "BLOCKED",
        },
    )
    result = CliRunner().invoke(app, ["--config", str(cfg_path), "--json", "build", "--verify"])
    assert result.exit_code == 0
    assert json.loads(result.stdout)["result"] == "BLOCKED"


def test_build_hash_and_disassemble(tmp_path, isolated_config, monkeypatch):
    isolated_config.build.devkitppc_path = str(tmp_path / "devkitPPC")
    _fake_toolchain(isolated_config, tmp_path)
    cfg_path = _write_config(isolated_config, tmp_path)
    paths = build_cmd._out_paths(isolated_config)
    paths["bin"].write_bytes(b"\x38\x60\x00\x01")
    paths["elf"].write_bytes(b"ELF")

    result = CliRunner().invoke(app, ["--config", str(cfg_path), "--json", "build", "--hash"])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert "hashes" in payload
    assert payload["status"] == "ok"

    monkeypatch.setattr(build_cmd, "_run", lambda cmd, timeout=120: (0, "disassembly real (mock)\n", ""))
    result = CliRunner().invoke(app, ["--config", str(cfg_path), "--json", "build", "--disassemble"])
    assert result.exit_code == 0
    assert json.loads(result.stdout)["lines"] >= 1


def test_build_compare(tmp_path):
    a, b = tmp_path / "a.bin", tmp_path / "b.bin"
    a.write_bytes(b"abc")
    b.write_bytes(b"abc")
    result = CliRunner().invoke(app, ["--json", "build", "compare", str(a), str(b)])
    assert result.exit_code == 0
    assert json.loads(result.stdout)["identical"] is True
