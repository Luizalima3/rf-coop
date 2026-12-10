"""
Configuração do RF-Coop CLI.
"""

import json
from pathlib import Path
from dataclasses import dataclass, field, asdict, fields
from typing import Optional, Dict, Any, get_type_hints, get_origin, get_args


def _deserialize_dataclass(cls, data: Dict[str, Any]) -> Any:
    """Deserializa um dicionário para uma instância de dataclass, incluindo campos aninhados."""
    if not isinstance(data, dict):
        return data
    
    field_values = {}
    for field in fields(cls):
        field_name = field.name
        field_type = field.type
        
        if field_name not in data:
            if field.default is not field.default_factory:
                field_values[field_name] = field.default
            elif field.default_factory is not field.default_factory:
                field_values[field_name] = field.default_factory()
            continue
        
        value = data[field_name]
        
        # Verifica se o tipo do campo é um dataclass
        if hasattr(field_type, '__dataclass_fields__'):
            field_values[field_name] = _deserialize_dataclass(field_type, value)
        elif get_origin(field_type) is list:
            item_type = get_args(field_type)[0]
            if hasattr(item_type, '__dataclass_fields__'):
                field_values[field_name] = [_deserialize_dataclass(item_type, v) for v in value]
            else:
                field_values[field_name] = value
        elif get_origin(field_type) is dict:
            field_values[field_name] = value
        else:
            field_values[field_name] = value
    
    return cls(**field_values)


@dataclass
class DolphinConfig:
    """Configuração do Dolphin Emulator."""
    executable_path: str = "E:\\GAMES\\Dolphin-x64\\Dolphin.exe"
    user_dir: str = "C:\\Users\\JAN\\rf coop\\02-implementacao\\C-dolphin\\perfis\\dolphin1"
    rom_path: str = "E:\\GAMES\\Dolphin-x64\\roms\\RFF_USA.rvz"
    savestate_path: str = "C:\\Users\\JAN\\rf coop\\02-implementacao\\C-dolphin\\perfis\\dolphin1\\StateSaves\\RUFEMV.s05"
    gdb_port: int = 9090
    cpu_core: int = 0  # 0 = Interpreter64
    debug_mode: bool = True


@dataclass
class MemoryConfig:
    """Configuração de endereços de memória conhecidos."""
    # Endereços base
    ch0_base: int = 0x803BFF2C
    ch1_base: int = 0x803C0880
    
    # Offsets do canal 1 (P2)
    ch1_stick_x: int = 0x803C08D8  # +0x58
    ch1_stick_y: int = 0x803C08DC  # +0x5C
    ch1_devtype: int = 0x803C097C  # +0xFC
    ch1_wpad_err: int = 0x803C0984  # +0x104
    ch1_buttons: int = 0x803C08AC   # +0x2C (hipótese)
    
    # Canal 0 (P1)
    ch0_stick_x: int = 0x803BFF84  # +0x58
    ch0_stick_y: int = 0x803BFF88  # +0x5C
    ch0_devtype: int = 0x803BFFFC  # +0xFC
    ch0_wpad_err: int = 0x803C0004  # +0x104
    
    # Outros endereços conhecidos
    frame_counter: int = 0x80570FF4
    hero_registry: int = 0x803D29F8
    entity_pool: int = 0x804863D8
    entity_states: int = 0x804866FC
    buttons_global: int = 0x80546192
    active_controller_ptr: int = 0x805711C0
    player_index: int = 0x805711C8
    active_input_ptr: int = 0x805711CC
    
    # Funções Ghidra
    fun_8006454c: int = 0x8006454C
    fun_8009bbbc: int = 0x8009BBBC
    fun_8009abd8: int = 0x8009ABD8
    fun_800a2d40: int = 0x800A2D40
    fun_800a3220: int = 0x800A3220
    fun_800a3580: int = 0x800A3580
    fun_800a3310: int = 0x800A3310
    fun_80097ea8: int = 0x80097EA8


@dataclass
class BuildConfig:
    """Configuração de build PowerPC."""
    devkitppc_path: str = "C:\\devkitPro\\devkitPPC"
    gcc_path: str = ""  # Auto-detect
    module_src: str = "02-implementacao/D-modulo-powerpc/src/module.c"
    output_dir: str = "02-implementacao/D-modulo-powerpc/build"
    linker_script: str = "02-implementacao/D-modulo-powerpc/module.ld"

    @property
    def build_dir(self) -> str:
        """Alias para output_dir — usado por build.py e doctor.py."""
        return self.output_dir


@dataclass
class GhidraConfig:
    """Configuração do Ghidra."""
    project_dir: str = "01-engenharia-reversa/decomp/decomp_ruf"
    export_dir: str = "01-engenharia-reversa/decomp/decomp_ruf/exports"
    headless_path: str = ""  # Auto-detect


@dataclass
class ReportConfig:
    """Configuração de relatórios."""
    base_dir: str = "rfcoop-cli/reports"
    executions_dir: str = "executions"
    snapshots_dir: str = "snapshots"
    logs_dir: str = "logs"
    builds_dir: str = "builds"
    summaries_dir: str = "summaries"


@dataclass
class Config:
    """Configuração principal do RF-Coop CLI."""
    dolphin: DolphinConfig = field(default_factory=DolphinConfig)
    memory: MemoryConfig = field(default_factory=MemoryConfig)
    build: BuildConfig = field(default_factory=BuildConfig)
    ghidra: GhidraConfig = field(default_factory=GhidraConfig)
    reports: ReportConfig = field(default_factory=ReportConfig)
    
    # Diretório base do projeto
    project_root: str = str(Path(__file__).resolve().parent.parent.parent)
    
    @classmethod
    def load(cls, path: Path) -> "Config":
        """Carrega configuração de arquivo JSON."""
        if path.exists():
            with open(path, "r", encoding="utf-8") as f:
                data = json.load(f)
            return _deserialize_dataclass(cls, data)
        return cls()
    
    def save(self, path: Path):
        """Salva configuração em arquivo JSON."""
        path.parent.mkdir(parents=True, exist_ok=True)
        with open(path, "w", encoding="utf-8") as f:
            json.dump(asdict(self), f, indent=2, ensure_ascii=False)
    
    def get_dolphin_executable(self) -> Path:
        """Retorna caminho do executável do Dolphin."""
        return Path(self.dolphin.executable_path)
    
    def get_project_path(self, relative: str) -> Path:
        """Resolve caminho relativo à raiz do projeto."""
        return Path(self.project_root) / relative


# Instância global padrão
DEFAULT_CONFIG = Config()