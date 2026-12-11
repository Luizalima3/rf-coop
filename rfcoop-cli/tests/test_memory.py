"""Testes de parsing, formatação, leitura, watch e comparação de snapshots."""

import json
import struct

import pytest
from typer.testing import CliRunner

from rfcoop_cli import dme_adapter
from rfcoop_cli.commands.memory import (
    format_value,
    parse_address,
    read_bytes,
)
from rfcoop_cli.main import app


def test_parse_hex_decimal_and_alias():
    assert parse_address("0x803C08D8") == 0x803C08D8
    assert parse_address("0X803C08D8") == 0x803C08D8
    assert parse_address("803C08D8") == 0x803C08D8
    assert parse_address("2151418072") == 0x803C08D8
    assert parse_address("player1") == 0x803BFF84
    assert parse_address("player2") == 0x803C08D8
    assert parse_address("frame") == 0x80570FF4
    assert parse_address("pool") == 0x804863D8
    assert parse_address("nao_existe") is None


def test_format_values():
    assert "1.500000" in format_value(struct.pack(">f", 1.5), "float")
    assert "00 01 02 03" in format_value(b"\x00\x01\x02\x03", "hex")
    assert "305419896" == format_value(struct.pack(">I", 0x12345678), "u32")
    assert "-1" == format_value(struct.pack(">i", -1), "s32")
    assert "65535" == format_value(struct.pack(">H", 0xFFFF), "u16")
    assert "-1" == format_value(b"\xff", "s8")


def test_address_validation():
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x7FFFFFFF, 4)
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x803C08D8, 0)
    with pytest.raises(dme_adapter.MemoryReadError):
        dme_adapter.validate_address(0x803C08D8, 5000)


def test_invalid_address_cli():
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "xxxx"])
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["error"] == "invalid_address"


def test_dolphin_closed_read_is_blocked(monkeypatch):
    def fail(_address, _size=4):
        raise dme_adapter.MemoryReadError("Dolphin não está rodando (mock)")

    monkeypatch.setattr("rfcoop_cli.commands.memory.read_bytes", fail)
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "0x803C08D8"])
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["error"] == "memory_read_failed"
    assert "Dolphin" in payload["reason"]


def test_read_success_with_mock(monkeypatch):
    monkeypatch.setattr(
        "rfcoop_cli.commands.memory.read_bytes",
        lambda address, size=4: struct.pack(">f", 2.5),
    )
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "read", "player2"])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["raw_hex"] == struct.pack(">f", 2.5).hex()
    assert "2.500000" in payload["value"]


def _snapshot(path, values):
    payload = {
        "timestamp": "2026-01-01T00:00:00",
        "addresses": {
            key: {"address": key, "value": str(value), "raw_hex": value.hex()}
            for key, value in values.items()
        },
    }
    path.write_text(json.dumps(payload), encoding="utf-8")
    return path


def test_snapshot_compare(tmp_path):
    a = _snapshot(tmp_path / "a.json", {"x": b"\x00\x00\x00\x00"})
    b = _snapshot(tmp_path / "b.json", {"x": b"\x00\x00\x80\x3f"})
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(a), str(b)])
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["count"] == 1
    assert payload["differences"][0]["address"] == "x"


def test_snapshot_compare_identical(tmp_path):
    a = _snapshot(tmp_path / "a.json", {"x": b"\x01\x02\x03\x04"})
    b = _snapshot(tmp_path / "b.json", {"x": b"\x01\x02\x03\x04"})
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(a), str(b)])
    assert result.exit_code == 0
    assert json.loads(result.stdout)["count"] == 0


def test_snapshot_compare_missing_file(tmp_path):
    result = CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "compare", str(tmp_path / "nope"), str(tmp_path / "nope")]
    )
    assert result.exit_code == 1
    assert json.loads(result.stdout)["error"] == "snapshot_not_found"


def test_snapshot_compare_invalid_json(tmp_path):
    bad = tmp_path / "bad.json"
    bad.write_text("{invalido", encoding="utf-8")
    result = CliRunner().invoke(app, ["--no-report", "--json", "memory", "compare", str(bad), str(bad)])
    assert result.exit_code == 1
    assert json.loads(result.stdout)["error"] == "invalid_snapshot_json"


def test_watch_alias_player2_does_not_write(monkeypatch):
    """Garante que watch usa leitura e nunca expõe escrita."""
    calls = []

    def fake_read(address, size=4):
        calls.append((address, size))
        return struct.pack(">f", 0.0)

    monkeypatch.setattr("rfcoop_cli.commands.memory.read_bytes", fake_read)
    result = CliRunner().invoke(
        app, ["--no-report", "memory", "watch", "player2", "--duration", "0.02", "--interval", "0.01"]
    )
    assert result.exit_code == 0
    assert calls and calls[0][0] == 0x803C08D8


# ---------------------------------------------------------------------------
# memory snapshot-p2 (F0) - somente leitura, com mocks
# ---------------------------------------------------------------------------
MANAGER = 0x803D0000
CTRL0 = 0x80B00000
CTRL1 = 0x80B01000
VT_CTRL0 = 0x8009A8D0
VT_CTRL1_LIXO = 0x80354220


def _fake_read_factory(overrides=None, fail_at=None):
    """Cria read_bytes falso: overrides por (endereco, tamanho); frame counter avanca."""
    overrides = dict(overrides or {})
    estado = {"frame": 100}

    def fake_read(address, size=4):
        if fail_at is not None and address == fail_at:
            raise dme_adapter.MemoryReadError(f"mock: falha em 0x{address:08X}")
        chave = (address, size)
        if chave in overrides:
            valor = overrides[chave]
            return valor() if callable(valor) else valor
        if address == 0x80570FF4:
            estado["frame"] += 1
            return struct.pack(">I", estado["frame"])
        return b"\x00" * size

    return fake_read


def _overrides_validos():
    return {
        (0x805711C0, 4): struct.pack(">I", MANAGER),
        (MANAGER + 0x04, 4): struct.pack(">I", CTRL0),
        (MANAGER + 0x08, 4): struct.pack(">I", CTRL1),
        (MANAGER + 0x3314, 4): struct.pack(">I", 0),
        (CTRL0, 4): struct.pack(">I", VT_CTRL0),
        (CTRL1, 4): struct.pack(">I", VT_CTRL1_LIXO),
    }


def _invoke_p2(monkeypatch, tmp_path, fake_read):
    import rfcoop_cli.commands.memory as memmod

    monkeypatch.setattr(memmod, "read_bytes", fake_read)
    monkeypatch.setattr(memmod, "FRAME_SAMPLE_WAIT", 0)
    return CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "snapshot-p2", "--out", str(tmp_path)]
    )


def test_snapshot_p2_success(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(_overrides_validos()))
    assert result.exit_code == 0
    payload = json.loads(result.stdout)
    assert payload["status"] == "PASS"
    assert payload["read_only"] is True
    assert payload["game_functions_called"] is False
    assert payload["validations"]["manager_pointer"] == f"0x{MANAGER:08X}"
    assert payload["validations"]["ctrl0_pointer"] == f"0x{CTRL0:08X}"
    assert payload["validations"]["ctrl1_pointer"] == f"0x{CTRL1:08X}"
    assert payload["validations"]["ctrl0_vtable_ok"] is True
    assert payload["validations"]["ctrl1_initialized"] is False
    assert payload["validations"]["frame_advancing"] is True

    pasta = next(tmp_path.glob("snapshot_p2_*"))
    esperados = {
        "manager.bin": 0x3320,
        "ctrl0.bin": 0x400,
        "ctrl1.bin": 0x400,
        "input_global.bin": 8,
        "input_auxiliar.bin": 0x28 + 0x10 + 0x4C,
        "ch0.bin": 0x954,
        "ch1.bin": 0x954,
    }
    for nome, tamanho in esperados.items():
        arq = pasta / nome
        assert arq.is_file(), nome
        assert arq.stat().st_size == tamanho, nome
    # manifesto consistente com os .bin (SHA-256)
    import hashlib

    man = json.loads((pasta / "manifest.json").read_text(encoding="utf-8"))
    for nome in esperados:
        chave = nome.replace(".bin", "")
        assert man["regions"][chave]["sha256"] == hashlib.sha256(
            (pasta / nome).read_bytes()
        ).hexdigest()


def test_snapshot_p2_manager_invalido(monkeypatch, tmp_path):
    over = _overrides_validos()
    over[(0x805711C0, 4)] = struct.pack(">I", 0)
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "manager invalido" in payload["validations"]["failure_reason"]


def test_snapshot_p2_ctrl_invalido(monkeypatch, tmp_path):
    over = _overrides_validos()
    over[(MANAGER + 0x08, 4)] = struct.pack(">I", 0)  # ctrl1 nulo
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "ctrl1 invalido" in payload["validations"]["failure_reason"]


def test_snapshot_p2_leitura_incompleta(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(_overrides_validos(), fail_at=MANAGER + 0x08))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "leitura falhou" in payload["validations"]["failure_reason"]


def test_snapshot_p2_dolphin_fechado(monkeypatch, tmp_path):
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(fail_at=0x805711C0))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "leitura falhou" in payload["validations"]["failure_reason"]
    assert list(tmp_path.glob("snapshot_p2_*")) == []


def test_snapshot_p2_ctrl0_vtable_errada_falha(monkeypatch, tmp_path):
    """vtable do ctrl0 e bloqueante (auditoria 11/12)."""
    over = _overrides_validos()
    over[(CTRL0, 4)] = struct.pack(">I", 0xDEADBEEF)
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "ctrl0 vtable inesperada" in payload["validations"]["failure_reason"]


def test_snapshot_p2_ponteiros_inconsistentes(monkeypatch, tmp_path):
    """Ponteiros mudando durante a captura => FAIL (dados de momentos diferentes)."""
    over = _overrides_validos()
    estado = {"n": 0}

    def manager_mutante():
        estado["n"] += 1
        return struct.pack(">I", MANAGER if estado["n"] == 1 else MANAGER + 0x1000)

    over[(0x805711C0, 4)] = manager_mutante
    result = _invoke_p2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    payload = json.loads(result.stdout)
    assert payload["status"] == "FAIL"
    assert "inconsistente" in payload["validations"]["failure_reason"]


def test_unique_dir_nao_sobrescreve(tmp_path):
    from rfcoop_cli.commands.memory import _unique_dir

    a = _unique_dir(tmp_path, "snapshot_p2_")
    b = _unique_dir(tmp_path, "snapshot_p2_")
    assert a != b
    assert a.is_dir() and b.is_dir()


# ---------------------------------------------------------------------------
# memory inspect-ctrl1 (F1) - somente leitura, com mocks
# ---------------------------------------------------------------------------
FLAGS = 0x80571268
TAB = 0x804BC148
CTRL0_BLK = struct.pack(
    ">8I", 0x8009A8D0, 0x8009AA58, 0x8009AB48, 0x8009AB7C,
    0x8049287E, 0x80C70C60, 0x00054521, 0,
)
CTRL1_BLK = struct.pack(">8I", 0x80354220, 0, 0x80B3EE20, 0x80B3BA00, 0, 0, 0, 0)


def _overrides_f1(ctrl0=CTRL0_BLK, ctrl1=CTRL1_BLK, flags=0x0D, t4=0x54521, t8=0x80C70C60, t16=0):
    return {
        (0x805711C0, 4): struct.pack(">I", MANAGER),
        (MANAGER + 0x04, 4): struct.pack(">I", CTRL0),
        (MANAGER + 0x08, 4): struct.pack(">I", CTRL1),
        (MANAGER + 0x3314, 4): struct.pack(">I", 0),
        (CTRL0, 0x20): ctrl0,
        (CTRL1, 0x20): ctrl1,
        (FLAGS, 4): struct.pack(">I", flags),
        (TAB + 4, 4): struct.pack(">I", t4),
        (TAB + 8, 4): struct.pack(">I", t8),
        (TAB + 0x10, 4): struct.pack(">I", t16),
    }


def _invoke_f1(monkeypatch, tmp_path, fake_read):
    import rfcoop_cli.commands.memory as memmod

    monkeypatch.setattr(memmod, "read_bytes", fake_read)
    monkeypatch.setattr(memmod, "FRAME_SAMPLE_WAIT", 0)
    return CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "inspect-ctrl1", "--out", str(tmp_path)]
    )


def test_inspect_ctrl1_sucesso(monkeypatch, tmp_path):
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1()))
    assert result.exit_code == 0
    p = json.loads(result.stdout)
    assert p["status"] == "PASS"
    assert p["read_only"] is True and p["memory_written"] is False and p["game_functions_called"] is False
    assert p["ctrl0_initialized"] is True
    assert p["ctrl1_initialized"] is False
    assert p["summary"]["origins_proven"] == 7
    assert p["summary"]["ctrl0_pass"] == 7
    assert p["summary"]["ctrl1_pass"] == 0
    assert (next(tmp_path.glob("inspect_ctrl1_*")) / "manifest.json").is_file()


def test_inspect_ctrl1_campo_14_nao_comprovado(monkeypatch, tmp_path):
    """bit 2 limpo => origem de +0x14/+0x18 nao comprovada => INCOMPLETE (nunca FAIL falso)."""
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1(flags=0x01)))
    assert result.exit_code == 0
    p = json.loads(result.stdout)
    assert p["status"] == "INCOMPLETE"
    assert p["summary"]["origins_pending"] >= 2


def test_inspect_ctrl1_valores_de_sessao_nao_hardcoded(monkeypatch, tmp_path):
    """Tabela com valores diferentes dos historicos: esperado acompanha a leitura."""
    over = _overrides_f1(t4=0x111111, t8=0x81111110, t16=0x10)
    over[(CTRL0, 0x20)] = struct.pack(
        ">8I", 0x8009A8D0, 0x8009AA58, 0x8009AB48, 0x8009AB7C,
        0x8049287E, (0x81111110 + 0x10) & 0xFFFFFFFF, (0x111111 - 0x10) & 0xFFFFFFFF, 0,
    )
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    p = json.loads(result.stdout)
    assert p["status"] == "PASS"
    sub_b = next(f for f in p["fields"] if f["name"] == "subB")
    assert sub_b["expected"] == "0x81111120"
    assert sub_b["ctrl0_status"] == "PASS"


def test_inspect_ctrl1_ctrl1_ja_inicializado(monkeypatch, tmp_path):
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1(ctrl1=CTRL0_BLK)))
    p = json.loads(result.stdout)
    assert p["ctrl1_initialized"] is True
    assert p["summary"]["ctrl1_pass"] == 7


def test_inspect_ctrl1_ctrl1_vtable_invalida_ainda_passa(monkeypatch, tmp_path):
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1(ctrl1=struct.pack(">8I", 0xDEAD, *([0] * 7)))))
    p = json.loads(result.stdout)
    assert p["status"] == "PASS"
    assert p["ctrl1_initialized"] is False


def test_inspect_ctrl1_ctrl0_vtable_errada_falha(monkeypatch, tmp_path):
    over = _overrides_f1(ctrl0=struct.pack(">8I", 0xBAD, *([0] * 7)))
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["status"] == "FAIL"
    assert "vtable" in p["reason"]


@pytest.mark.parametrize("alvo", [
    MANAGER + 0x04, MANAGER + 0x08, MANAGER + 0x3314,
    CTRL0, CTRL1, FLAGS, TAB + 4,
])
def test_inspect_ctrl1_falha_leitura_por_campo(monkeypatch, tmp_path, alvo):
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1(), fail_at=alvo))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["status"] == "BLOCKED"


@pytest.mark.parametrize("alvo", [MANAGER + 0x04, CTRL0, TAB + 8])
def test_inspect_ctrl1_leitura_incompleta(monkeypatch, tmp_path, alvo):
    """Leitura que retorna menos bytes do que o pedido => erro do adaptador."""
    def fake(address, size=4):
        if address == alvo:
            raise dme_adapter.MemoryReadError(
                f"Leitura incompleta em 0x{address:08X}")
        return _overrides_f1().get((address, size), b"\x00" * size)

    result = _invoke_f1(monkeypatch, tmp_path, fake)
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "BLOCKED"


@pytest.mark.parametrize("manager_valor,nome", [(0, "nulo"), (0x1000, "invalido")])
def test_inspect_ctrl1_manager_ruim(monkeypatch, tmp_path, manager_valor, nome):
    over = _overrides_f1()
    over[(0x805711C0, 4)] = struct.pack(">I", manager_valor)
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "FAIL"


@pytest.mark.parametrize("chave", [MANAGER + 0x04, MANAGER + 0x08])
def test_inspect_ctrl1_controlador_nulo(monkeypatch, tmp_path, chave):
    over = _overrides_f1()
    over[(chave, 4)] = struct.pack(">I", 0)
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "FAIL"


def test_inspect_ctrl1_dolphin_fechado(monkeypatch, tmp_path):
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(fail_at=0x805711C0))
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "BLOCKED"


def test_inspect_ctrl1_sem_pid(monkeypatch, tmp_path):
    """Falha ao obter PID nao impede a inspecao (apenas registra)."""
    import rfcoop_cli.commands.memory as memmod

    monkeypatch.setattr(memmod.dme_adapter, "_safe_pid", lambda _mod: None)
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1()))
    p = json.loads(result.stdout)
    assert p["pid"] is None
    assert p["validations"]["pid_valid"] is False
    assert p["status"] == "PASS"


@pytest.mark.parametrize("avancando,esperado", [(True, True), (False, False)])
def test_inspect_ctrl1_frame(monkeypatch, tmp_path, avancando, esperado):
    estado = {"n": 0}

    def frame_read():
        estado["n"] += 1
        return struct.pack(">I", 100 + (estado["n"] if avancando else 0))

    over = _overrides_f1()
    over[(0x80570FF4, 4)] = frame_read
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    p = json.loads(result.stdout)
    assert p["frame_advancing"] is esperado


def test_inspect_ctrl1_dados_inconsistentes(monkeypatch, tmp_path):
    over = _overrides_f1()
    estado = {"n": 0}

    def manager_mutante():
        estado["n"] += 1
        return struct.pack(">I", MANAGER if estado["n"] == 1 else MANAGER + 0x2000)

    over[(0x805711C0, 4)] = manager_mutante
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    assert "inconsistentes" in json.loads(result.stdout)["reason"]


def test_inspect_ctrl1_sem_snapshot_anterior(monkeypatch, tmp_path):
    """F1 nao depende de snapshot anterior."""
    assert list(tmp_path.iterdir()) == []
    result = _invoke_f1(monkeypatch, tmp_path, _fake_read_factory(_overrides_f1()))
    assert result.exit_code == 0


def test_inspect_ctrl1_nao_usa_escrita():
    """O codigo de inspect_ctrl1 nao pode referenciar APIs de escrita."""
    import inspect as _inspect

    import rfcoop_cli.commands.memory as memmod

    fonte = _inspect.getsource(memmod.inspect_ctrl1)
    for api in ("write_bytes(", "write_word(", "write_byte(", "write_float(", "write_double("):
        assert api not in fonte, api
    # o adaptador nao exponhe escrita de memoria do jogo
    assert not hasattr(dme_adapter, "write_bytes")


# ---------------------------------------------------------------------------
# memory dispatch-check (F2) - auditoria somente leitura do dispatcher
# ---------------------------------------------------------------------------
MB_ADDR = 0x80409300
DISP_CAVE = 0x80409100
HOOK_CAVE = 0x80408000
HOOK_INST = 0x800F35E8


def _refs():
    from rfcoop_cli.config import DEFAULT_CONFIG
    from pathlib import Path

    raiz = Path(DEFAULT_CONFIG.project_root)
    return {
        "disp": (raiz / "00-comum/evidencias/controller_v2/dispatcher_v3.bin").read_bytes(),
        "hook": (raiz / "02-implementacao/C-dolphin/injetores/hook.bin").read_bytes(),
    }


def _overrides_f2(mb=(0, 0, 0, 0, 0), ctrl1_blk=CTRL0_BLK, ctrl0=CTRL0, ctrl1=CTRL1,
                  hook_inst=0x48314A19, disp_bytes=None, hook_bytes=None):
    refs = _refs()
    return {
        (0x805711C0, 4): struct.pack(">I", MANAGER),
        (MANAGER + 0x04, 4): struct.pack(">I", ctrl0),
        (MANAGER + 0x08, 4): struct.pack(">I", ctrl1),
        (MANAGER + 0x3314, 4): struct.pack(">I", 0),
        (MB_ADDR, 20): struct.pack(">5I", *mb),
        (ctrl1, 4): ctrl1_blk[:4],
        (DISP_CAVE, len(refs["disp"])): disp_bytes if disp_bytes is not None else refs["disp"],
        (HOOK_CAVE, len(refs["hook"])): hook_bytes if hook_bytes is not None else refs["hook"],
        (HOOK_INST, 4): struct.pack(">I", hook_inst),
    }


def _invoke_f2(monkeypatch, tmp_path, fake_read, pid=1234, connect_raises=None):
    import rfcoop_cli.commands.memory as memmod

    monkeypatch.setattr(memmod, "read_bytes", fake_read)
    monkeypatch.setattr(memmod, "FRAME_SAMPLE_WAIT", 0)
    monkeypatch.setattr(memmod.dme_adapter, "_safe_pid", lambda _mod: pid)
    if connect_raises is not None:
        def connect_fail():
            raise connect_raises

        monkeypatch.setattr(memmod.dme_adapter, "connect", connect_fail)
    else:
        monkeypatch.setattr(memmod.dme_adapter, "connect", lambda: (True, "mock"))
    return CliRunner().invoke(
        app, ["--no-report", "--json", "memory", "dispatch-check", "--out", str(tmp_path)]
    )


def test_dispatch_check_mailbox_vazia_passa(monkeypatch, tmp_path):
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2()))
    assert result.exit_code == 0
    p = json.loads(result.stdout)
    assert p["status"] == "PASS"
    assert p["mailbox"]["state"] == "empty"
    assert p["mailbox_consumed"] is False
    assert p["memory_written"] is False


def test_dispatch_check_mailbox_pendente_calcula_destino(monkeypatch, tmp_path):
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2(mb=(1, 3, 0x1234, 0, 0))))
    assert result.exit_code == 0
    p = json.loads(result.stdout)
    assert p["mailbox"]["state"] == "pending"
    assert p["dispatcher"]["destino"] == f"0x{CTRL1 + 0x28 + 3 * 4:08X}"
    assert p["mailbox"]["flag"] == 1  # NAO foi consumida


@pytest.mark.parametrize("mb", [(0, 5, 0, 0, 0), (1, 10, 0, 0, 0), (2, 1, 0, 0, 0)])
def test_dispatch_check_mailbox_inconsistente(monkeypatch, tmp_path, mb):
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2(mb=mb)))
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "FAIL"


def test_dispatch_check_ctrl1_igual_ctrl0(monkeypatch, tmp_path):
    over = _overrides_f2(ctrl1=CTRL0)
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["status"] == "FAIL"
    assert p["checks"]["ctrl1_distinto_ctrl0"]["status"] == "FAIL"


def test_dispatch_check_ctrl1_sem_vtable(monkeypatch, tmp_path):
    over = _overrides_f2(ctrl1_blk=struct.pack(">I", 0xDEAD))
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["status"] == "FAIL"
    assert p["checks"]["ctrl1_vtable"]["status"] == "FAIL"
    assert p["controller"]["ctrl1_initialized"] is False


def test_dispatch_check_cave_divergente(monkeypatch, tmp_path):
    over = _overrides_f2(disp_bytes=b"\x00" * len(_refs()["disp"]))
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["dispatcher_cave_match"]["status"] == "FAIL"


def test_dispatch_check_hook_divergente(monkeypatch, tmp_path):
    over = _overrides_f2(hook_bytes=b"\x00" * len(_refs()["hook"]))
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["frame_hook_cave_match"]["status"] == "FAIL"


def test_dispatch_check_patch_nao_aponta_cave(monkeypatch, tmp_path):
    over = _overrides_f2(hook_inst=0x4BF70F65)  # bl para 0x8006454C, nao para a cave
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["frame_hook_patch_target"]["status"] == "FAIL"
    assert p["hook"]["branch_target"] == "0x8006454C"


def test_dispatch_check_manifesto_sempre_gravado_em_falha(monkeypatch, tmp_path):
    """Correcao (1): FAIL/BLOCKED tambem produzem manifesto."""
    over = _overrides_f2(ctrl1_blk=struct.pack(">I", 0xDEAD))
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    manifests = list(tmp_path.glob("dispatch_check_*/manifest.json"))
    assert len(manifests) == 1
    assert json.loads(manifests[0].read_text(encoding="utf-8"))["status"] == "FAIL"


def test_dispatch_check_verificacoes_independentes(monkeypatch, tmp_path):
    """Correcao (2): ctrl1 invalido NAO impede as demais verificacoes."""
    over = _overrides_f2(ctrl1_blk=struct.pack(">I", 0xDEAD))
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    p = json.loads(result.stdout)
    for nome in ("mailbox_state", "manager_valid", "dispatcher_cave_match",
                 "frame_hook_cave_match", "frame_hook_patch_target", "pointers_stable"):
        assert nome in p["checks"], nome
    assert p["checks"]["dispatcher_cave_match"]["status"] == "PASS"
    assert p["checks"]["frame_hook_cave_match"]["status"] == "PASS"


def test_dispatch_check_consistencia_completa(monkeypatch, tmp_path):
    """Correcao (3): indice alterado durante a inspecao => pointers_stable FAIL."""
    over = _overrides_f2()
    estado = {"n": 0}

    def idx_mutante():
        estado["n"] += 1
        return struct.pack(">I", 0 if estado["n"] == 1 else 1)

    over[(MANAGER + 0x3314, 4)] = idx_mutante
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["pointers_stable"]["status"] == "FAIL"


def test_decode_bl_rejeita_variantes():
    """Correcao (4): apenas 'bl' (opcode 18, AA=0, LK=1)."""
    from rfcoop_cli.commands.memory import _decode_bl

    src = 0x800F35E8
    assert _decode_bl(0x48314A19, src) == 0x80408000        # bl valido
    assert _decode_bl(0x48014A18, src) is None               # 'b' sem link (LK=0)
    assert _decode_bl(0x4B014A18, src) is None               # 'ba' absoluto (AA=1)
    assert _decode_bl(0x4C014A19, src) is None               # opcode diferente


def test_dispatch_check_pid_invalido_bloqueia(monkeypatch, tmp_path):
    """Correcao (revisao 2): PID ausente/invalido => BLOCKED, nunca PASS."""
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2()), pid=None)
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["status"] == "BLOCKED"
    assert p["checks"]["pid_valid"]["status"] == "BLOCKED"


def _mutante(valor_inicial, valor_depois):
    estado = {"n": 0}

    def fn():
        estado["n"] += 1
        return struct.pack(">I", valor_inicial if estado["n"] == 1 else valor_depois)

    return fn


@pytest.mark.parametrize("regiao,valor_depois,nome_check", [
    (0x805711C0, MANAGER + 0x1000, "pointers_stable"),   # manager substituido
    (MANAGER + 0x04, CTRL0 + 0x400, "pointers_stable"),  # ctrl0 substituido
    (MANAGER + 0x08, CTRL1 + 0x400, "pointers_stable"),  # ctrl1 substituido
    (MANAGER + 0x3314, 1, "pointers_stable"),            # indice alterado
])
def test_dispatch_check_consistencia_todos_ponteiros(monkeypatch, tmp_path, regiao, valor_depois, nome_check):
    """Correcao (revisao 2): consistencia cobre manager, ctrl0, ctrl1 E indice."""
    over = _overrides_f2()
    if regiao == 0x805711C0:
        base = MANAGER
    elif regiao == MANAGER + 0x04:
        base = CTRL0
    elif regiao == MANAGER + 0x08:
        base = CTRL1
    else:
        base = 0
    over[(regiao, 4)] = _mutante(base, valor_depois)
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"][nome_check]["status"] == "FAIL"


def test_dispatch_check_manager_invalido_na_revalidacao(monkeypatch, tmp_path):
    """Correcao (revisao 2): manager invalido na revalidacao final => FAIL."""
    over = _overrides_f2()
    over[(0x805711C0, 4)] = _mutante(MANAGER, 0x1000)
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(over))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["pointers_stable"]["status"] == "FAIL"
    assert "revalidacao" in p["checks"]["pointers_stable"]["detail"]


def test_dispatch_check_falha_mailbox_nao_impede_resto(monkeypatch, tmp_path):
    """Revisao 3: falha de leitura na mailbox nao impede as verificacoes independentes."""
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2(), fail_at=MB_ADDR))
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["mailbox_state"]["status"] == "BLOCKED"
    assert p["checks"]["dispatcher_cave_match"]["status"] == "PASS"
    assert p["checks"]["frame_hook_cave_match"]["status"] == "PASS"
    assert p["checks"]["frame_hook_patch_target"]["status"] == "PASS"


def test_dispatch_check_modulo_indisponivel_gera_manifesto(monkeypatch, tmp_path):
    """Revisao 3: _module() indisponivel => BLOCKED com manifesto produzido."""
    result = _invoke_f2(
        monkeypatch, tmp_path, _fake_read_factory(_overrides_f2()),
        connect_raises=RuntimeError("dolphin_memory_engine indisponivel: mock"),
    )
    assert result.exit_code == 1
    p = json.loads(result.stdout)
    assert p["checks"]["pid_valid"]["status"] == "BLOCKED"
    manifests = list(tmp_path.glob("dispatch_check_*/manifest.json"))
    assert len(manifests) == 1
    assert json.loads(manifests[0].read_text(encoding="utf-8"))["status"] == "BLOCKED"


def test_dispatch_check_leitura_falha(monkeypatch, tmp_path):
    result = _invoke_f2(monkeypatch, tmp_path, _fake_read_factory(_overrides_f2(), fail_at=MB_ADDR))
    assert result.exit_code == 1
    assert json.loads(result.stdout)["status"] == "BLOCKED"


def test_dispatch_check_nao_usa_escrita():
    import inspect as _inspect

    import rfcoop_cli.commands.memory as memmod

    fonte = _inspect.getsource(memmod.dispatch_check)
    for api in ("write_bytes(", "write_word(", "write_byte(", "write_float(", "write_double("):
        assert api not in fonte, api
