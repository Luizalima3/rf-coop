"""
Política de segurança obrigatória do RF-Coop CLI.

Regras (missão, seção 7):
    - Operações de leitura/monitoramento/exportação/build/análise/relatórios são permitidas.
    - Escrita na RAM, instalação de hooks, patches DOL, alteração de ISO/RVZ/saves,
      exclusão de backups e alteração de configurações do Dolphin são BLOQUEADAS.
    - Não existe ``--force`` que ignore estas proteções.
    - Uma operação invasiva exige autorização humana específica e documentada.
      Mesmo com autorização válida, a CLI não executa a alteração: ela apenas
      valida a autorização e produz o plano/dry-run para um humano revisar.

Este módulo não contém NENHUMA API de escrita. ``guard_write`` existe apenas para
falhar explicitamente se algum código tentar escrever.
"""

from __future__ import annotations

from dataclasses import dataclass
from datetime import datetime, timezone
from pathlib import Path
from typing import Any, Dict, Iterable, Tuple

__all__ = [
    "SafetyError",
    "ALLOWED_OPERATIONS",
    "BLOCKED_OPERATIONS",
    "check_allowed",
    "guard_write",
    "require_authorization",
    "InvasiveAuthorization",
    "hook_installation_plan",
    "authorization_template",
]


class SafetyError(RuntimeError):
    """Operação bloqueada pela política de segurança."""


ALL_SAFE = "read_only"

# Operações que a CLI pode executar sem autorização humana.
ALLOWED_OPERATIONS: frozenset[str] = frozenset(
    {
        "memory_read",
        "memory_watch",
        "memory_snapshot",
        "memory_compare",
        "export",
        "build",
        "static_analysis",
        "offline_test",
        "report",
        "doctor",
        "dolphin_status",
    }
)

# Operações proibidas. Nenhuma é implementada nesta CLI.
BLOCKED_OPERATIONS: frozenset[str] = frozenset(
    {
        "ram_write",
        "memory_write",
        "hook_install",
        "dol_patch",
        "iso_rvz_modify",
        "save_modify",
        "savestate_modify",
        "backup_delete",
        "dolphin_config_change",
        "game_state_change",
    }
)

_REQUIRED_AUTH_FIELDS: Tuple[str, ...] = (
    "operation",
    "description",
    "addresses",
    "original_bytes",
    "proposed_bytes",
    "risks",
    "revert_procedure",
    "authorized_by",
)


def check_allowed(operation: str) -> None:
    """Levanta SafetyError se a operação estiver bloqueada ou desconhecida."""
    if operation in BLOCKED_OPERATIONS:
        raise SafetyError(
            f"Operação bloqueada pela política de segurança: {operation}. "
            "Esta CLI não implementa escrita, hooks, patches ou alteração de estado do jogo. "
            "Não existe --force que ignore esta proteção."
        )
    if operation not in ALLOWED_OPERATIONS:
        raise SafetyError(f"Operação não reconhecida pela política de segurança: {operation}")


def guard_write(*args: Any, **kwargs: Any) -> None:
    """Barreira explícita: qualquer tentativa de escrita falha com SafetyError."""
    raise SafetyError(
        "Escrita bloqueada. O RF-Coop CLI é somente-leitura por projeto; "
        "use um procedimento manual autorizado por humano fora desta ferramenta."
    )


@dataclass(frozen=True)
class InvasiveAuthorization:
    """Autorização humana específica para uma operação invasiva (não executada)."""

    operation: str
    description: str
    addresses: Tuple[str, ...]
    original_bytes: Dict[str, str]
    proposed_bytes: Dict[str, str]
    risks: str
    revert_procedure: str
    authorized_by: str
    authorized_at: str = ""

    def to_dict(self) -> Dict[str, Any]:
        return {
            "operation": self.operation,
            "description": self.description,
            "addresses": list(self.addresses),
            "original_bytes": dict(self.original_bytes),
            "proposed_bytes": dict(self.proposed_bytes),
            "risks": self.risks,
            "revert_procedure": self.revert_procedure,
            "authorized_by": self.authorized_by,
            "authorized_at": self.authorized_at,
            "executed": False,
        }


def _parse_authorization_text(text: str) -> Dict[str, Any]:
    """Lê um documento Markdown/JSON simples com campos ``Campo: valor``."""
    import json

    stripped = text.strip()
    if stripped.startswith("{"):
        data = json.loads(stripped)
        if not isinstance(data, dict):
            raise SafetyError("Autorização JSON deve ser um objeto")
        return data

    fields: Dict[str, Any] = {}
    list_field = ""
    for raw_line in text.splitlines():
        line = raw_line.strip()
        if not line or line.startswith("#") or line.startswith("<!--"):
            continue
        if line.startswith("- ") and list_field:
            value = line[2:].strip()
            if isinstance(fields.get(list_field), list):
                fields[list_field].append(value)
            continue
        if ":" not in line:
            continue
        key, value = line.split(":", 1)
        key = key.strip().lower().replace(" ", "_")
        value = value.strip()
        if not value:
            list_field = key
            fields[key] = []
        elif value.startswith(("{", "[")):
            import json

            list_field = ""
            try:
                fields[key] = json.loads(value)
            except json.JSONDecodeError:
                fields[key] = value
        else:
            list_field = ""
            fields[key] = value
    return fields


def require_authorization(
    operation: str,
    authorization_path: str | Path | None = None,
    text: str | None = None,
) -> InvasiveAuthorization:
    """
    Valida uma autorização humana. NÃO executa a operação.

    Levanta SafetyError quando o documento está ausente, incompleto ou não
    corresponde à operação solicitada.
    """
    if operation not in BLOCKED_OPERATIONS:
        raise SafetyError(f"'{operation}' não é uma operação invasiva conhecida")

    if text is None:
        if not authorization_path:
            raise SafetyError(
                f"Operação '{operation}' exige autorização humana por documento. "
                f"Modelo: {authorization_template()}"
            )
        path = Path(authorization_path)
        if not path.is_file():
            raise SafetyError(f"Arquivo de autorização não encontrado: {path}")
        text = path.read_text(encoding="utf-8", errors="replace")

    fields = _parse_authorization_text(text)
    missing = [field for field in _REQUIRED_AUTH_FIELDS if not fields.get(field)]
    if missing:
        raise SafetyError(
            f"Autorização incompleta. Campos obrigatórios ausentes: {', '.join(missing)}"
        )

    declared_op = str(fields["operation"]).strip()
    if declared_op != operation:
        raise SafetyError(
            f"Autorização é para '{declared_op}', mas a operação solicitada é '{operation}'"
        )

    addresses = fields["addresses"]
    if isinstance(addresses, str):
        addresses = (addresses,)
    original = fields["original_bytes"]
    proposed = fields["proposed_bytes"]
    if not isinstance(original, dict) or not isinstance(proposed, dict):
        raise SafetyError("bytes originais e propostos devem ser mapas endereço -> hex")

    return InvasiveAuthorization(
        operation=operation,
        description=str(fields["description"]),
        addresses=tuple(str(a) for a in addresses),
        original_bytes={str(k): str(v) for k, v in original.items()},
        proposed_bytes={str(k): str(v) for k, v in proposed.items()},
        risks=str(fields["risks"]),
        revert_procedure=str(fields["revert_procedure"]),
        authorized_by=str(fields["authorized_by"]),
        authorized_at=str(fields.get("authorized_at", datetime.now(timezone.utc).isoformat())),
    )


def hook_installation_plan(address: str = "0x80408A00") -> Dict[str, Any]:
    """
    Plano de dry-run para instalação de hook. Não grava, não injeta, não conecta.

    Os bytes originais são marcados como DESCONHECIDOS de propósito: a CLI não
    inventa bytes e não afirma que o hook funciona.
    """
    return {
        "operation": "hook_install",
        "executed": False,
        "mode": "dry_run",
        "description": (
            "Plano hipotético de instalação de hook de frame/cave para o módulo P2. "
            "Nada foi gravado na RAM, DOL, ISO ou savestate."
        ),
        "addresses": [address, "0x80570FF4 (frame counter — leitura apenas)"],
        "original_bytes": {address: "DESCONHECIDO — requisitar dump antes de qualquer escrita"},
        "proposed_bytes": {address: "NÃO DEFINIDO — pipeline de injeção não implementado"},
        "risks": [
            "Corrupção do estado do jogo",
            "Crash do Dolphin",
            "Dessincronização entre Raguna 1 e Raguna 2",
            "Perda de save/savestate se a cave for inválida",
        ],
        "revert_procedure": (
            "Restaurar savestate anterior intacto (fora desta CLI). "
            "Esta ferramenta não modifica savestates e não possui rotina de reversão."
        ),
        "authorization_required": True,
        "human_action_required": (
            "Revisar endereço, dumpar bytes originais, redigir AUTHORIZATION.md com "
            "descrição/riscos/reversão e obter aprovação explícita antes de qualquer alteração."
        ),
    }


def authorization_template() -> str:
    """Modelo de documento de autorização (não executa nada)."""
    return (
        "# AUTHORIZATION\n"
        "operation: ram_write\n"
        "description: descrição clara e completa da alteração\n"
        "addresses:\n"
        "- 0x80408A00\n"
        "original_bytes: {\"0x80408A00\": \"00 00 00 00\"}\n"
        "proposed_bytes: {\"0x80408A00\": \"38 60 00 01\"}\n"
        "risks: crash, corrupção de save, desync\n"
        "revert_procedure: restaurar savestate anterior; descrever passo a passo\n"
        "authorized_by: NOME DO RESPONSÁVEL\n"
        "authorized_at: 2026-01-01T00:00:00Z\n"
    )


def iter_blocked() -> Iterable[str]:
    return sorted(BLOCKED_OPERATIONS)
