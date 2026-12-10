"""Configuração comum da suíte pytest do RF-Coop CLI."""

import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from rfcoop_cli.config import Config  # noqa: E402


@pytest.fixture
def isolated_config(tmp_path: Path) -> Config:
    """Config com raiz isolada, sem tocar nos relatórios reais ou na outra IA."""
    config = Config()
    config.project_root = str(tmp_path)
    config.build.module_src = "src/module.c"
    config.build.linker_script = "linker/p2.ld"
    config.build.output_dir = "rfcoop-cli/reports/builds"
    config.reports.base_dir = "rfcoop-cli/reports"
    return config
