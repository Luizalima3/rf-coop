"""
Testes para o RF-Coop CLI.
"""

import json
import struct
import subprocess
import sys
from pathlib import Path

import pytest
from typer.testing import CliRunner

# Adiciona o diretório pai ao path
sys.path.insert(0, str(Path(__file__).parent.parent))

from rfcoop_cli.main import app
from rfcoop_cli.config import Config, DEFAULT_CONFIG
from rfcoop_cli.commands.memory import _parse_address_alias, _format_value


class TestCLIBasics:
    """Testes básicos da CLI."""

    def setup_method(self):
        self.runner = CliRunner()

    def test_version(self):
        """Testa --version."""
        result = CliRunner().invoke(app, ["--version"])
        assert result.exit_code == 0
        assert "rfcoop-cli" in result.stdout

    def test_help(self):
        """Testa --help."""
        result = self.runner.invoke(app, ["--help"])
        assert result.exit_code == 0
        assert "RF-Coop CLI" in result.stdout

    def test_json_output(self):
        """Testa saída JSON."""
        result = CliRunner().invoke(app, ["--json", "dolphin", "status"])
        # Pode falhar se Dolphin não estiver rodando, mas JSON deve ser válido
        assert result.exit_code in (0, 1)
        if result.exit_code == 0:
            data = json.loads(result.stdout)
            assert "status" in data


class TestConfig:
    """Testes de configuração."""

    def test_default_config(self):
        """Testa configuração padrão."""
        config = DEFAULT_CONFIG
        assert config.dolphin.executable_path == "E:\\GAMES\\Dolphin-x64\\Dolphin.exe"
        assert config.memory.ch1_stick_x == 0x803C08D8
        assert config.build.devkitppc_path == "C:\\devkitPro\\devkitPPC"

    def test_config_load_save(self, tmp_path):
        """Testa carregar e salvar config."""
        config = Config()
        test_file = tmp_path / "test_config.json"
        config.save(test_file)
        
        loaded = Config.load(test_file)
        assert loaded.dolphin.executable_path == DEFAULT_CONFIG.dolphin.executable_path


class TestMemoryParsing:
    """Testes de parsing de endereços e formatação."""

    def test_parse_address_hex(self):
        """Testa parsing de endereço hex."""
        from rfcoop_cli.commands.memory import _parse_address_alias
        
        assert _parse_address_alias("0x803C08D8") == 0x803C08D8
        assert _parse_address_alias("0X803C08D8") == 0x803C08D8

    def test_parse_address_decimal(self):
        """Testa parsing de endereço decimal."""
        from rfcoop_cli.commands.memory import _parse_address_alias
        
        # 0x803C08D8 = 2151418072 em decimal
        assert _parse_address_alias("2151418072") == 0x803C08D8

    def test_parse_address_aliases(self):
        """Testa aliases de endereços."""
        from rfcoop_cli.commands.memory import _parse_address_alias
        
        aliases = {
            "ch1_x": 0x803C08D8,
            "ch1_y": 0x803C08DC,
            "ch0_x": 0x803BFF84,
            "ch0_y": 0x803BFF88,
            "frame": 0x80570FF4,
            "hero": 0x803D29F8,
            "pool": 0x804863D8,
        }
        
        for alias, expected in aliases.items():
            result = _parse_address_alias(alias)
            assert result == expected, f"Alias {alias}: expected {expected:#x}, got {result:#x}"

    def test_format_float(self):
        """Testa formatação de float."""
        data = struct.pack(">f", 1.5)
        result = _format_value(0, data, "float")
        assert "1.5" in result

    def test_format_hex(self):
        """Testa formatação hex."""
        data = b"\x00\x01\x02\x03"
        result = _format_value(0, data, "hex")
        assert "00 01 02 03" in result

    def test_format_u32(self):
        """Testa formatação u32."""
        data = struct.pack(">I", 0x12345678)
        result = _format_value(0, data, "u32")
        assert "305419896" in result or "0x12345678" in result


class TestTyperApp:
    """Testes da aplicação Typer."""

    def setup_method(self):
        self.runner = CliRunner()

    def test_dolphin_status_help(self):
        """Testa ajuda do dolphin status."""
        result = self.runner.invoke(app, ["dolphin", "status", "--help"])
        assert result.exit_code == 0
        assert "status" in result.stdout.lower()

    def test_memory_read_help(self):
        """Testa ajuda do memory read."""
        result = self.runner.invoke(app, ["memory", "read", "--help"])
        assert result.exit_code == 0
        # O help usa "Endereço" em português
        assert "Endereço" in result.stdout or "address" in result.stdout.lower()

    def test_build_verify_help(self):
        """Testa ajuda do build verify."""
        result = self.runner.invoke(app, ["build", "verify", "--help"])
        assert result.exit_code == 0
        assert "verify" in result.stdout.lower()

    def test_test_all_help(self):
        """Testa ajuda do test all."""
        result = self.runner.invoke(app, ["test", "all", "--help"])
        assert result.exit_code == 0
        assert "all" in result.stdout.lower()


class TestDoctor:
    """Testes do comando doctor."""

    def test_doctor_runs(self):
        """Testa se doctor roda sem erro."""
        result = CliRunner().invoke(app, ["doctor"])
        # Pode falhar por dependências, mas não deve crashar
        assert result.exit_code in (0, 1)
        # Verifica se output contém checks
        output = result.stdout.lower()
        assert any(keyword in output for keyword in ["python", "dolphin", "devkit", "ghidra"])


class TestInvalidInputs:
    """Testes de entradas inválidas."""

    def test_invalid_address(self):
        """Testa endereço inválido."""
        result = CliRunner().invoke(app, ["memory", "read", "invalid"])
        assert result.exit_code != 0

    def test_unknown_command(self):
        """Testa comando desconhecido."""
        result = CliRunner().invoke(app, ["comando_inexistente"])
        assert result.exit_code != 0


if __name__ == "__main__":
    pytest.main([__file__, "-v"])