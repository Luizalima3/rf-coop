"""
Configuração centralizada do RF-Coop CLI.

Todos os caminhos relativos são resolvidos a partir de ``project_root``, não do
CWD, para que a CLI funcione de qualquer diretório no Windows (CMD/PowerShell).
"""

from __future__ import annotations

import json
from dataclasses import asdict, dataclass, field, fields
from pathlib import Path
from typing import Any, Dict, Optional, get_args, get_origin, get_type_hints

# Caminhos padrão — não alteram arquivos da outra IA.
_DEFAULT_DOLPHIN = "E:\\GAMES\\Dolphin-x64\\Dolphin.exe"
_DEFAULT_DEVKIT = "C:\\devkitPro\\devkitPPC"
_DEFAULT_MODULE_SRC = "02-implementacao/D-modulo-powerpc/src/module.c"
_DEFAULT_LINKER = "02-implementacao/D-modulo-powerpc/linker/p2.ld"
_DEFAULT_GHIDRA_DUMP = "01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump"


def _deserialize_dataclass(cls: type, data: Dict[str, Any]) -> Any:
    """Deserializa dicionário em dataclass, incluindo campos aninhados."""
    if not isinstance(data, dict):
        return data

    values: Dict[str, Any] = {}
    # Com ``from __future__ import annotations``, f.type é string. get_type_hints
    # resolve para as classes reais, permitindo reconstruir dataclasses aninhadas.
    try:
        resolved = get_type_hints(cls)
    except Exception:
        resolved = {}
    for f in fields(cls):
        if f.name not in data:
            if f.default is not f.default_factory:  # type: ignore[comparison-overlap]
                values[f.name] = f.default
            elif f.default_factory is not f.default_factory:  # type: ignore[comparison-overlap]
                values[f.name] = f.default_factory()  # type: ignore[misc]
            continue
        value = data[f.name]
        ftype = resolved.get(f.name, f.type)
        if hasattr(ftype, "__dataclass_fields__"):
            values[f.name] = _deserialize_dataclass(ftype, value)
        elif get_origin(ftype) is list:
            item_type = get_args(ftype)[0]
            if hasattr(item_type, "__dataclass_fields__"):
                values[f.name] = [_deserialize_dataclass(item_type, item) for item in value]
            else:
                values[f.name] = list(value)
        else:
            values[f.name] = value
    return cls(**values)


@dataclass
class DolphinConfig:
    """Configuração do Dolphin Emulator (somente leitura)."""

    executable_path: str = _DEFAULT_DOLPHIN
    user_dir: str = "02-implementacao/C-dolphin/perfis/dolphin1"
    rom_path: str = "E:\\GAMES\\Dolphin-x64\\roms\\RFF_USA.rvz"
    savestate_path: str = "02-implementacao/C-dolphin/perfis/dolphin1/StateSaves/RUFEMV.s05"
    gdb_port: int = 9090
    cpu_core: int = 0
    debug_mode: bool = True


@dataclass
class MemoryConfig:
    """Endereços de investigação (referências, não garantias)."""

    ch0_base: int = 0x803BFF2C
    ch1_base: int = 0x803C0880

    ch1_stick_x: int = 0x803C08D8
    ch1_stick_y: int = 0x803C08DC
    ch1_devtype: int = 0x803C097C
    ch1_wpad_err: int = 0x803C0984
    ch1_buttons: int = 0x803C08AC  # hipótese — não comprovado

    ch0_stick_x: int = 0x803BFF84
    ch0_stick_y: int = 0x803BFF88
    ch0_devtype: int = 0x803BFFFC
    ch0_wpad_err: int = 0x803C0004

    frame_counter: int = 0x80570FF4
    hero_registry: int = 0x803D29F8
    entity_pool: int = 0x804863D8
    entity_states: int = 0x804866FC
    buttons_global: int = 0x80546192
    active_controller_ptr: int = 0x805711C0
    player_index: int = 0x805711C8
    active_input_ptr: int = 0x805711CC

    fun_8006454c: int = 0x8006454C
    fun_8009bbbc: int = 0x8009BBBC
    fun_8009abd8: int = 0x8009ABD8
    fun_800a2d40: int = 0x800A2D40
    fun_800a3220: int = 0x800A3220
    fun_800a3580: int = 0x800A3580
    fun_800a3310: int = 0x800A3310
    fun_80097ea8: int = 0x80097EA8

    known_functions: tuple[int, ...] = (
        0x8006454C,
        0x8009BBBC,
        0x8009ABD8,
        0x800A2D40,
        0x800A3220,
        0x800A3580,
        0x800A3310,
        0x80097EA8,
    )


@dataclass
class BuildConfig:
    """Configuração de build PowerPC (artefatos ficam em rfcoop-cli/reports/builds)."""

    devkitppc_path: str = _DEFAULT_DEVKIT
    gcc_path: str = ""  # auto-detect
    module_src: str = _DEFAULT_MODULE_SRC
    output_dir: str = "rfcoop-cli/reports/builds"
    linker_script: str = _DEFAULT_LINKER
    entry_point: str = "p2_update_hook"
    gcc_name: str = "powerpc-eabi-gcc.exe"
    ld_name: str = "powerpc-eabi-gcc.exe"  # o projeto linka via gcc + -Wl,-T
    objcopy_name: str = "powerpc-eabi-objcopy.exe"
    objdump_name: str = "powerpc-eabi-objdump.exe"

    @property
    def build_dir(self) -> str:
        """Compatibilidade: alias de output_dir."""
        return self.output_dir

    def binary(self, name: str) -> Path:
        return Path(self.devkitppc_path) / "bin" / name


@dataclass
class GhidraConfig:
    """Configuração do Ghidra (exportações já existentes no repositório)."""

    project_dir: str = "01-engenharia-reversa/decomp/decomp_ruf"
    export_dir: str = _DEFAULT_GHIDRA_DUMP
    headless_path: str = ""  # auto-detect
    extra_search_dirs: tuple[str, ...] = ()

    def roots(self, project_root: str | Path) -> list[Path]:
        root = Path(project_root)
        candidates = [self.export_dir, *self.extra_search_dirs]
        return [root / path for path in candidates]


@dataclass
class ReportConfig:
    """Diretórios de relatórios e evidências."""

    base_dir: str = "rfcoop-cli/reports"
    executions_dir: str = "executions"
    snapshots_dir: str = "snapshots"
    logs_dir: str = "logs"
    builds_dir: str = "builds"
    summaries_dir: str = "summaries"


@dataclass
class Config:
    """Configuração principal."""

    dolphin: DolphinConfig = field(default_factory=DolphinConfig)
    memory: MemoryConfig = field(default_factory=MemoryConfig)
    build: BuildConfig = field(default_factory=BuildConfig)
    ghidra: GhidraConfig = field(default_factory=GhidraConfig)
    reports: ReportConfig = field(default_factory=ReportConfig)

    project_root: str = str(Path(__file__).resolve().parent.parent.parent)

    @classmethod
    def load(cls, path: Path) -> "Config":
        if path.exists():
            with open(path, "r", encoding="utf-8") as handle:
                data = json.load(handle)
            return _deserialize_dataclass(cls, data)
        return cls()

    def save(self, path: Path) -> None:
        path.parent.mkdir(parents=True, exist_ok=True)
        with open(path, "w", encoding="utf-8") as handle:
            json.dump(asdict(self), handle, indent=2, ensure_ascii=False)

    def get_dolphin_executable(self) -> Path:
        return Path(self.dolphin.executable_path)

    def get_project_path(self, relative: str) -> Path:
        return Path(self.project_root) / relative

    def reports_root(self) -> Path:
        return Path(self.project_root) / self.reports.base_dir


DEFAULT_CONFIG = Config()
