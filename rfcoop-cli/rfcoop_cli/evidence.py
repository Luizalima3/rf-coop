"""
Sistema de evidências do RF-Coop CLI.

Cada execução produz um registro com: identificador, data/hora, versão/estado do
Dolphin, estado do jogo, endereços monitorados, valores observados, duração,
resultado, motivo de falha e arquivos de evidência.

Os registros ficam em ``reports/executions/<id>.json``. Um índice CSV é gravado
em ``reports/summaries/historico.csv`` e o relatório consolidado honesto é
gerado em ``reports/ESTADO_DOS_TESTES.md``.

Nada aqui executa testes: apenas registra o que os comandos realmente fizeram.
"""

from __future__ import annotations

import csv
import json
import uuid
from dataclasses import dataclass, field
from datetime import datetime, timezone
from pathlib import Path
from typing import Any, Dict, Iterable, List, Optional

from rfcoop_cli.config import Config

PASS = "PASS"
FAIL = "FAIL"
NOT_TESTED = "NOT_TESTED"
BLOCKED = "BLOCKED"
ALL_RESULTS = (PASS, FAIL, NOT_TESTED, BLOCKED)


@dataclass
class ExecutionRecord:
    """Registro imutável de uma execução de comando/teste."""

    test_id: str
    category: str
    command: str
    result: str
    failure_reason: str = ""
    duration_s: float = 0.0
    timestamp: str = field(default_factory=lambda: datetime.now(timezone.utc).isoformat())
    dolphin: Dict[str, Any] = field(default_factory=dict)
    addresses: Dict[str, str] = field(default_factory=dict)
    observed: Dict[str, Any] = field(default_factory=dict)
    evidence_files: List[str] = field(default_factory=list)
    execution_id: str = field(default_factory=lambda: uuid.uuid4().hex[:12])

    def __post_init__(self) -> None:
        if self.result not in ALL_RESULTS:
            raise ValueError(f"Resultado inválido: {self.result}")

    def to_dict(self) -> Dict[str, Any]:
        return {
            "execution_id": self.execution_id,
            "test_id": self.test_id,
            "category": self.category,
            "command": self.command,
            "timestamp": self.timestamp,
            "dolphin": self.dolphin,
            "addresses": self.addresses,
            "observed": self.observed,
            "duration_s": round(self.duration_s, 4),
            "result": self.result,
            "failure_reason": self.failure_reason,
            "evidence_files": list(self.evidence_files),
        }


class EvidenceStore:
    """Armazena evidências e gera relatórios a partir de dados reais."""

    def __init__(self, config: Config):
        self.config = config
        base = Path(config.project_root) / config.reports.base_dir
        self.base = base
        self.executions = base / config.reports.executions_dir
        self.snapshots = base / config.reports.snapshots_dir
        self.logs = base / config.reports.logs_dir
        self.builds = base / config.reports.builds_dir
        self.summaries = base / config.reports.summaries_dir
        self.summary_md = base / "ESTADO_DOS_TESTES.md"

    def ensure_dirs(self) -> None:
        for directory in (
            self.executions,
            self.snapshots,
            self.logs,
            self.builds,
            self.summaries,
        ):
            directory.mkdir(parents=True, exist_ok=True)

    # ------------------------------------------------------------------
    # Registros
    # ------------------------------------------------------------------
    def save_execution(self, record: ExecutionRecord) -> Path:
        self.ensure_dirs()
        path = self.executions / f"{record.timestamp[:10]}_{record.execution_id}.json"
        path.write_text(
            json.dumps(record.to_dict(), indent=2, ensure_ascii=False), encoding="utf-8"
        )
        self.append_audit(
            {
                "op": "execution_record",
                "test_id": record.test_id,
                "result": record.result,
                "execution_id": record.execution_id,
            }
        )
        return path

    def append_audit(self, entry: Dict[str, Any]) -> Path:
        """Append JSON Lines em reports/logs/audit.log (somente leitura auditável)."""
        self.ensure_dirs()
        entry = {"ts": datetime.now(timezone.utc).isoformat(), **entry}
        path = self.logs / "audit.log"
        with path.open("a", encoding="utf-8") as handle:
            handle.write(json.dumps(entry, ensure_ascii=False) + "\n")
        return path

    def save_snapshot(self, name: str, payload: Dict[str, Any]) -> Path:
        self.ensure_dirs()
        safe = "".join(c if c.isalnum() or c in "-_" else "_" for c in name) or "snapshot"
        path = self.snapshots / f"{safe}_{datetime.now().strftime('%Y%m%d_%H%M%S')}.json"
        path.write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
        return path

    def save_build(self, name: str, payload: Dict[str, Any]) -> Path:
        self.ensure_dirs()
        safe = "".join(c if c.isalnum() or c in "-_" else "_" for c in name) or "build"
        path = self.builds / f"{safe}_{datetime.now().strftime('%Y%m%d_%H%M%S')}.json"
        path.write_text(json.dumps(payload, indent=2, ensure_ascii=False), encoding="utf-8")
        return path

    # ------------------------------------------------------------------
    # Leitura / consolidação
    # ------------------------------------------------------------------
    def load_records(self) -> List[ExecutionRecord]:
        self.ensure_dirs()
        records: List[ExecutionRecord] = []
        for path in sorted(self.executions.glob("*.json")):
            try:
                data = json.loads(path.read_text(encoding="utf-8"))
                records.append(
                    ExecutionRecord(
                        test_id=data.get("test_id", path.stem),
                        category=data.get("category", "unknown"),
                        command=data.get("command", ""),
                        result=data.get("result", NOT_TESTED),
                        failure_reason=data.get("failure_reason", ""),
                        duration_s=float(data.get("duration_s", 0.0)),
                        timestamp=data.get("timestamp", ""),
                        dolphin=data.get("dolphin", {}),
                        addresses=data.get("addresses", {}),
                        observed=data.get("observed", {}),
                        evidence_files=data.get("evidence_files", []),
                        execution_id=data.get("execution_id", path.stem),
                    )
                )
            except (ValueError, TypeError, OSError):
                continue
        return records

    def latest_by_test(self, records: Optional[Iterable[ExecutionRecord]] = None) -> Dict[str, ExecutionRecord]:
        latest: Dict[str, ExecutionRecord] = {}
        for record in records if records is not None else self.load_records():
            previous = latest.get(record.test_id)
            if previous is None or record.timestamp >= previous.timestamp:
                latest[record.test_id] = record
        return latest

    def write_history_csv(self, records: Optional[Iterable[ExecutionRecord]] = None) -> Path:
        self.ensure_dirs()
        path = self.summaries / "historico.csv"
        with path.open("w", newline="", encoding="utf-8-sig") as handle:
            writer = csv.writer(handle)
            writer.writerow(
                [
                    "execution_id",
                    "timestamp",
                    "test_id",
                    "category",
                    "result",
                    "duration_s",
                    "failure_reason",
                ]
            )
            for record in records if records is not None else self.load_records():
                writer.writerow(
                    [
                        record.execution_id,
                        record.timestamp,
                        record.test_id,
                        record.category,
                        record.result,
                        f"{record.duration_s:.4f}",
                        record.failure_reason,
                    ]
                )
        return path

    # ------------------------------------------------------------------
    # Relatório consolidado
    # ------------------------------------------------------------------
    def regenerate_summary(self) -> Path:
        """Gera ESTADO_DOS_TESTES.md a partir dos registros reais existentes."""
        self.ensure_dirs()
        records = self.load_records()
        latest = self.latest_by_test(records)
        self.write_history_csv(records)

        counts = {key: 0 for key in ALL_RESULTS}
        for record in latest.values():
            counts[record.result] = counts.get(record.result, 0) + 1

        lines: List[str] = []
        lines.append("# ESTADO DOS TESTES — RF-Coop CLI")
        lines.append("")
        lines.append(
            "> Gerado automaticamente a partir de `reports/executions/*.json`. "
            "Nenhum resultado é inferido de compilação ou de estruturas de memória."
        )
        lines.append("")
        lines.append(f"> Última geração: {datetime.now(timezone.utc).isoformat()}")
        lines.append("")
        lines.append("## Resumo (último resultado por teste)")
        lines.append("")
        lines.append("| Resultado | Quantidade |")
        lines.append("|---|---:|")
        for key in ALL_RESULTS:
            lines.append(f"| {key} | {counts.get(key, 0)} |")
        lines.append(f"| **TOTAL** | **{len(latest)}** |")
        lines.append("")

        sections = (
            (PASS, "Comprovado (evidência coletada)"),
            (FAIL, "Falhou (com evidência)"),
            (NOT_TESTED, "Não testado"),
            (BLOCKED, "Depende de intervenção humana / ambiente"),
        )
        for result, title in sections:
            lines.append(f"## {title}")
            lines.append("")
            # Build bem-sucedido é evidência da ferramenta, não do gameplay.
            matching = [
                r for r in latest.values()
                if r.result == result and not (result == PASS and r.category == "build")
            ]
            if result == PASS:
                lines.append(
                    "> Comprovado aqui significa: comportamento da CLI ou medição realizada. "
                    "**Não** significa que o segundo Raguna funciona no jogo."
                )
                lines.append("")
            if not matching:
                lines.append("_Nenhum registro._")
                lines.append("")
                continue
            lines.append("| ID | Categoria | Duração (s) | Motivo / detalhe | Evidências |")
            lines.append("|---|---|---:|---|---|")
            for record in sorted(matching, key=lambda r: r.test_id):
                details = record.failure_reason or "sem detalhes adicionais"
                details = details.replace("|", "\\|").replace("\n", " ")
                files = ", ".join(Path(f).name for f in record.evidence_files) or "—"
                lines.append(
                    f"| `{record.test_id}` | {record.category} | {record.duration_s:.3f} | "
                    f"{details} | {files} |"
                )
            lines.append("")

        lines.append("## Investigado (sem validação dinâmica)")
        lines.append("")
        lines.append(
            "- Endereços de investigação (`CH0`, `CH1`, frame counter, pool de entidades) são "
            "referências documentadas, não garantias de validade em qualquer estado do jogo. "
            "Consulte `docs/INTEGRACAO_DOLPHIN.md`."
        )
        lines.append(
            "- Funções consultadas via `rfcoop ghidra function` são dados de exportações "
            "estáticas do Ghidra; não provam comportamento em execução."
        )
        lines.append("- Offsets de botões/estruturas não comprovados não são inventados pela CLI.")
        lines.append("")

        lines.append("## Implementado (ferramenta, não o gameplay)")
        lines.append("")
        lines.append(
            "- CLI `rfcoop` com grupos `dolphin`, `memory`, `ghidra`, `build`, `test`, `doctor`, `report`."
        )
        lines.append("- Leitura de memória, watch/CSV, snapshots e comparação; build PowerPC; Ghidra por exportações.")
        lines.append("- Política de segurança somente-leitura; ver `docs/SEGURANCA.md`.")
        build_records = [r for r in latest.values() if r.category == "build"]
        if build_records:
            lines.append("")
            lines.append("| Build | Resultado | Evidência |")
            lines.append("|---|---|---|")
            for record in sorted(build_records, key=lambda r: r.test_id):
                files = ", ".join(Path(f).name for f in record.evidence_files) or "—"
                lines.append(f"| `{record.test_id}` | {record.result} | {files} |")
        lines.append("")
        lines.append(
            "> **Aviso obrigatório:** a existência desta CLI, a compilação de um módulo ou a "
            "presença de estruturas de memória **não** comprovam que o segundo Raguna funciona. "
            "Os gates oficiais do projeto permanecem inalterados até validação dinâmica com "
            "controle físico e jogo carregado."
        )
        lines.append("")
        lines.append("## Gates oficiais (inalterados por esta ferramenta)")
        lines.append("")
        lines.append("```python")
        lines.append("FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False")
        lines.append("CTRL2_NATIVE_INIT_CONFIRMED = False")
        lines.append("CHANNEL1_INPUT_CONFIRMED = False")
        lines.append("```")
        lines.append("")

        self.summary_md.write_text("\n".join(lines) + "\n", encoding="utf-8")
        return self.summary_md
