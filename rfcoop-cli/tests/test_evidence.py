"""Testes do sistema de evidências e do relatório consolidado."""

import json

from rfcoop_cli.config import Config
from rfcoop_cli.evidence import BLOCKED, PASS, EvidenceStore, ExecutionRecord


def _record(test_id: str, result: str, reason: str = "") -> ExecutionRecord:
    return ExecutionRecord(
        test_id=test_id,
        category="test",
        command="test mock",
        result=result,
        failure_reason=reason,
        duration_s=0.123,
        addresses={"frame": "0x80570FF4"},
        observed={"frame": 42},
        evidence_files=["evidencia.json"],
    )


def test_execution_record_fields(isolated_config, tmp_path):
    store = EvidenceStore(isolated_config)
    record = _record("exemplo", PASS)
    path = store.save_execution(record)
    assert path.is_file()
    data = json.loads(path.read_text(encoding="utf-8"))
    for field in (
        "execution_id", "test_id", "timestamp", "dolphin", "addresses",
        "observed", "duration_s", "result", "failure_reason", "evidence_files",
    ):
        assert field in data
    assert data["result"] == PASS


def test_invalid_result_rejected():
    import pytest

    with pytest.raises(ValueError):
        _record("x", "PROVAVELMENTE_OK")


def test_latest_by_test_and_csv(isolated_config):
    store = EvidenceStore(isolated_config)
    store.save_execution(_record("t1", PASS))
    store.save_execution(_record("t1", BLOCKED, "sem Dolphin"))
    store.save_execution(_record("t2", PASS))
    records = store.load_records()
    assert len(records) == 3
    latest = store.latest_by_test(records)
    assert latest["t1"].result == BLOCKED
    csv_path = store.write_history_csv(records)
    assert csv_path.is_file()
    assert "t1" in csv_path.read_text(encoding="utf-8-sig")


def test_summary_report_distinguishes_categories(isolated_config):
    store = EvidenceStore(isolated_config)
    store.save_execution(_record("comprovado", PASS, "leitura real (mock)"))
    store.save_execution(_record("bloqueado", BLOCKED, "controle físico necessário"))
    path = store.regenerate_summary()
    text = path.read_text(encoding="utf-8")
    for phrase in (
        "Comprovado", "Investigado", "Implementado", "Não testado",
        "intervenção humana", "não", "FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False",
    ):
        assert phrase in text
    assert path.name == "ESTADO_DOS_TESTES.md"


def test_audit_log(isolated_config):
    store = EvidenceStore(isolated_config)
    store.append_audit({"op": "memory_read", "addr": "0x803C08D8"})
    log = store.logs / "audit.log"
    assert log.is_file()
    entry = json.loads(log.read_text(encoding="utf-8").splitlines()[-1])
    assert entry["op"] == "memory_read"
    assert "ts" in entry


def test_work_directories_created(isolated_config):
    store = EvidenceStore(isolated_config)
    store.ensure_dirs()
    for directory in (
        store.executions, store.snapshots, store.logs, store.builds, store.summaries
    ):
        assert directory.is_dir()
