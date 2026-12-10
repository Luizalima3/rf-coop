"""
Adaptador somente-leitura para dolphin_memory_engine (dme).

Responsabilidades:
    - Sondar disponibilidade/conexão SEM conectar (usado por `dolphin status` e `doctor`).
    - Conectar (``dme.hook()``) apenas quando um comando de leitura explícito pede.
    - Validar endereço/tamanho antes de qualquer leitura.
    - Nunca expor API de escrita.

``dme.hook()`` é uma anexação de leitura à memória do processo Dolphin
(ReadProcessMemory); NÃO injeta código, NÃO altera o jogo e NÃO é um hook de
frame/controller. Essa distinção é documentada em docs/INTEGRACAO_DOLPHIN.md.
"""

from __future__ import annotations

from typing import Any, Dict, Optional, Tuple

from rfcoop_cli.safety import SafetyError, check_allowed

MIN_ADDRESS = 0x80000000
MAX_ADDRESS = 0x817FFFFF
MAX_READ_SIZE = 4096


class MemoryReadError(RuntimeError):
    """Falha ao ler memória (Dolphin fechado, sem jogo, endereço inválido)."""


def _module() -> Any:
    try:
        import dolphin_memory_engine as dme

        return dme
    except Exception as exc:  # pragma: no cover - depende do ambiente
        raise MemoryReadError(f"dolphin_memory_engine indisponível: {exc}") from exc


def validate_address(address: int, size: int = 4) -> None:
    """Valida intervalo e tamanho antes de qualquer acesso."""
    if not isinstance(address, int) or not isinstance(size, int):
        raise MemoryReadError("Endereço e tamanho devem ser inteiros")
    if size < 1 or size > MAX_READ_SIZE:
        raise MemoryReadError(f"Tamanho inválido: {size} (permitido: 1..{MAX_READ_SIZE})")
    if not (MIN_ADDRESS <= address <= MAX_ADDRESS):
        raise MemoryReadError(
            f"Endereço 0x{address:08X} fora da MEM1 do Wii "
            f"(0x{MIN_ADDRESS:08X}..0x{MAX_ADDRESS:08X})"
        )
    if address + size > MAX_ADDRESS + 1:
        raise MemoryReadError(f"Leitura de 0x{address:08X} + {size} bytes excede a MEM1")


def probe() -> Dict[str, Any]:
    """Sonda o estado do dme SEM chamar hook() e SEM ler memória."""
    try:
        dme = _module()
        hooked = bool(dme.is_hooked())
        return {
            "available": True,
            "module": getattr(dme, "__file__", "dolphin_memory_engine"),
            "hooked": hooked,
            "pid": _safe_pid(dme) if hooked else None,
            "note": (
                "dme.hook() é anexação de leitura ao processo, sem injeção de código. "
                "Nenhuma escrita é realizada por esta CLI."
            ),
        }
    except Exception as exc:
        return {
            "available": False,
            "module": None,
            "hooked": False,
            "pid": None,
            "error": str(exc),
        }


def _safe_pid(dme: Any) -> Optional[int]:
    getter = getattr(dme, "get_pid", None)
    if getter is None:
        return None
    try:
        return int(getter())
    except Exception:
        return None


def connect() -> Tuple[bool, str]:
    """Anexa ao processo para leitura. Não modifica o jogo."""
    check_allowed("memory_read")
    try:
        dme = _module()
        if dme.is_hooked():
            return True, "already_attached"
        ok = dme.hook()
        hooked = bool(dme.is_hooked())
        if hooked:
            return True, "attached_read_only"
        return False, f"hook_failed (retorno={ok!r}) — Dolphin aberto com jogo carregado é necessário"
    except Exception as exc:
        return False, f"connection_failed: {exc}"


def read_bytes(address: int, size: int = 4) -> bytes:
    """Lê ``size`` bytes. Nunca escreve."""
    check_allowed("memory_read")
    validate_address(address, size)
    ok, reason = connect()
    if not ok:
        raise MemoryReadError(f"Não foi possível anexar ao Dolphin: {reason}")
    dme = _module()
    try:
        data = dme.read_bytes(address, size)
    except Exception as exc:
        raise MemoryReadError(f"Falha ao ler 0x{address:08X} ({size} bytes): {exc}") from exc
    if not isinstance(data, (bytes, bytearray)):
        raise MemoryReadError(f"dme.read_bytes retornou tipo inesperado: {type(data).__name__}")
    if len(data) < size:
        raise MemoryReadError(
            f"Leitura incompleta em 0x{address:08X}: esperados {size} bytes, obtidos {len(data)}"
        )
    return bytes(data[:size])


def guard_no_write() -> None:
    """Barreira explícita para qualquer código futuro que tente escrever."""
    raise SafetyError("Este adaptador é somente-leitura por contrato")
