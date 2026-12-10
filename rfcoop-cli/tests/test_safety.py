"""Testes das proteções contra operações perigosas."""

import pytest

from rfcoop_cli.safety import (
    BLOCKED_OPERATIONS,
    check_allowed,
    guard_write,
    hook_installation_plan,
    require_authorization,
    authorization_template,
)
from rfcoop_cli.commands.dolphin import app as dolphin_app


def test_blocked_operations_complete():
    expected = {
        "ram_write", "memory_write", "hook_install", "dol_patch",
        "iso_rvz_modify", "save_modify", "savestate_modify",
        "backup_delete", "dolphin_config_change", "game_state_change",
    }
    assert expected <= BLOCKED_OPERATIONS


@pytest.mark.parametrize("operation", sorted(BLOCKED_OPERATIONS))
def test_every_blocked_operation_raises(operation):
    with pytest.raises(Exception):
        check_allowed(operation)


def test_guard_write_always_fails():
    with pytest.raises(Exception):
        guard_write(0x803C08D8, b"\x00\x01")


def test_no_force_override_exists():
    """Não há parâmetro --force em nenhum comando da CLI."""
    import typer

    for command in dolphin_app.registered_commands:
        for param in getattr(command.callback, "__click_params__", []):
            assert "force" not in getattr(param, "opts", [])


def test_dolphin_has_no_state_changing_commands():
    names = {getattr(command, "name", "") for command in dolphin_app.registered_commands}
    assert names == {"status", "processes", "version", "config"}


def test_authorization_requires_document():
    with pytest.raises(Exception, match="autorização"):
        require_authorization("ram_write")


def test_authorization_requires_all_fields():
    with pytest.raises(Exception, match="incomplet"):
        require_authorization("ram_write", text="operation: ram_write\ndescription: teste\n")


def test_authorization_operates_only_on_validation():
    text = (
        "operation: ram_write\n"
        "description: teste unitario\n"
        "addresses:\n- 0x80000000\n"
        'original_bytes: {"0x80000000": "00 00 00 00"}\n'
        'proposed_bytes: {"0x80000000": "38 60 00 01"}\n'
        "risks: crash\n"
        "revert_procedure: restaurar savestate\n"
        "authorized_by: humano\n"
    )
    auth = require_authorization("ram_write", text=text)
    assert auth.authorized_by == "humano"
    assert auth.to_dict()["executed"] is False


def test_hook_plan_is_dry_run_only():
    plan = hook_installation_plan()
    assert plan["executed"] is False
    assert plan["mode"] == "dry_run"
    assert plan["authorization_required"] is True
    assert "DESCONHECIDO" in plan["original_bytes"]["0x80408A00"]


def test_template_mentions_revert():
    assert "revert_procedure" in authorization_template()
