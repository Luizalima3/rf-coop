"""
Leitura de exportações REAIS do Ghidra.

Os dados vêm de arquivos já exportados no repositório (``index.tsv`` e
``decomp_*.c``). Nada é simulado: se os arquivos não existirem, as consultas
retornam ``found=False`` com explicação clara.

As "referências" são ocorrências textuais do símbolo nas exportações — não são
XREFs do banco do Ghidra — e são apresentadas como tal.
"""

from __future__ import annotations

import re
from dataclasses import dataclass
from pathlib import Path
from typing import Any, Dict, Iterable, List, Optional, Tuple

_HEADER_RE = re.compile(r"^\s*//\s*={2,}\s*([0-9a-fA-F]+)\s+(\S+)")
_CALL_RE_CACHE: Dict[str, re.Pattern[str]] = {}


@dataclass(frozen=True)
class FunctionRecord:
    address: int
    name: str
    prototype: str
    size: int
    source_file: str

    def to_dict(self) -> Dict[str, Any]:
        return {
            "address": f"0x{self.address:08X}",
            "name": self.name,
            "prototype": self.prototype,
            "size": self.size,
            "source_file": self.source_file,
        }


class GhidraDB:
    """Índice carregado de exportações Ghidra (somente leitura)."""

    def __init__(self, roots: Iterable[str | Path]):
        self.roots = [Path(root) for root in roots]
        self.functions: Dict[int, FunctionRecord] = {}
        self.source_files: List[Path] = []
        self.export_files: List[Path] = []
        self.loaded = False
        self.warnings: List[str] = []

    def load(self) -> "GhidraDB":
        if self.loaded:
            return self
        self.loaded = True
        seen: set[Path] = set()

        for root in self.roots:
            if not root.exists():
                self.warnings.append(f"diretório inexistente: {root}")
                continue
            for index in sorted(root.rglob("index.tsv")):
                self._parse_index(index)
            for source in sorted(root.rglob("decomp_*.c")):
                if source not in seen:
                    seen.add(source)
                    self.source_files.append(source)
            for other in sorted(root.rglob("*.json")):
                self.export_files.append(other)

        for source in self.source_files:
            self._map_source(source)
        return self

    def _parse_index(self, index: Path) -> None:
        try:
            text = index.read_text(encoding="utf-8", errors="replace")
        except OSError as exc:
            self.warnings.append(f"falha ao ler {index}: {exc}")
            return
        for line in text.splitlines():
            parts = line.split("\t")
            if len(parts) < 4:
                continue
            address_text, name, prototype, size_text = parts[0], parts[1], parts[2], parts[3]
            try:
                address = int(address_text, 16)
                size = int(size_text)
            except ValueError:
                continue
            record = FunctionRecord(
                address=address,
                name=name.strip(),
                prototype=" ".join(prototype.split()),
                size=size,
                source_file=str(index),
            )
            existing = self.functions.get(address)
            if existing is None or (existing.name.startswith("FUN_") is False):
                self.functions[address] = record

    def _map_source(self, source: Path) -> None:
        """Anexa o arquivo de código de cada função via cabeçalho ``// ===== addr NAME =====``."""
        try:
            text = source.read_text(encoding="utf-8", errors="replace")
        except OSError:
            return
        for match in _HEADER_RE.finditer(text):
            try:
                address = int(match.group(1), 16)
            except ValueError:
                continue
            record = self.functions.get(address)
            if record is not None:
                self.functions[address] = FunctionRecord(
                    address=record.address,
                    name=record.name,
                    prototype=record.prototype,
                    size=record.size,
                    source_file=str(source),
                )

    # ------------------------------------------------------------------
    # Consultas
    # ------------------------------------------------------------------
    def status(self) -> Dict[str, Any]:
        return {
            "status": "ready" if self.functions else "no_exports",
            "roots": [str(root) for root in self.roots],
            "functions_indexed": len(self.functions),
            "source_files": len(self.source_files),
            "source_files_sample": [str(p) for p in self.source_files[:3]],
            "json_exports": len(self.export_files),
            "warnings": list(self.warnings),
            "note": "Dados lidos de exportações existentes; nenhuma análise é simulada.",
        }

    @staticmethod
    def parse_address(value: str) -> Optional[int]:
        try:
            cleaned = value.strip().replace("_", "")
            if cleaned.lower().startswith("0x"):
                return int(cleaned, 16)
            if re.fullmatch(r"[0-9a-fA-F]+", cleaned) and any(c.isalpha() for c in cleaned):
                return int(cleaned, 16)
            return int(cleaned)
        except (ValueError, AttributeError):
            return None

    def function(self, address: int, context_lines: int = 24) -> Dict[str, Any]:
        record = self.functions.get(address)
        if record is None:
            return {
                "address": f"0x{address:08X}",
                "found": False,
                "matches": [],
                "note": "Endereço não presente nas exportações carregadas.",
            }
        excerpt = self._excerpt(record, context_lines) if context_lines > 0 else (0, "")
        return {
            "address": f"0x{address:08X}",
            "found": True,
            "function": record.to_dict(),
            "matches": [
                {
                    "file": record.source_file,
                    "line": excerpt[0],
                    "context": excerpt[1],
                }
            ],
            "count": 1,
        }

    def _excerpt(self, record: FunctionRecord, limit: int) -> Tuple[int, str]:
        path = Path(record.source_file)
        if not path.is_file():
            return 0, "(arquivo de código indisponível; índice TSV disponível)"
        try:
            lines = path.read_text(encoding="utf-8", errors="replace").splitlines()
        except OSError:
            return 0, "(falha ao ler arquivo de código)"
        marker = f"{record.address:08x} {record.name}"
        start = 0
        for index, line in enumerate(lines):
            if marker.lower() in line.lower():
                start = index
                break
        return start + 1, "\n".join(lines[start : start + limit])

    def references(self, address: int, limit: int = 200) -> Dict[str, Any]:
        """Ocorrências textuais do nome da função nas exportações."""
        record = self.functions.get(address)
        if record is None:
            return {
                "address": f"0x{address:08X}",
                "found": False,
                "xrefs": [],
                "count": 0,
                "note": "Símbolo não está no índice; referências não podem ser atribuídas com segurança.",
            }
        name = record.name
        pattern = _CALL_RE_CACHE.setdefault(
            name, re.compile(rf"\b{re.escape(name)}\s*\(", re.IGNORECASE)
        )
        xrefs: List[Dict[str, Any]] = []
        for source in self.source_files:
            try:
                lines = source.read_text(encoding="utf-8", errors="replace").splitlines()
            except OSError:
                continue
            for number, line in enumerate(lines, start=1):
                if pattern.search(line):
                    stripped = line.strip()
                    # A linha de definição também contém o nome; mantemos, mas marcamos.
                    kind = "definition" if stripped.startswith("//") or stripped.startswith(name.split("(")[0] + "(") else "call_site"
                    xrefs.append(
                        {
                            "file": str(source),
                            "line": number,
                            "code": stripped[:180],
                            "kind": kind,
                        }
                    )
                    if len(xrefs) >= limit:
                        break
            if len(xrefs) >= limit:
                break
        return {
            "address": f"0x{address:08X}",
            "symbol": name,
            "found": True,
            "xrefs": xrefs,
            "count": len(xrefs),
            "note": "Ocorrências textuais em exportações .c — não são XREFs do banco do Ghidra.",
        }

    def symbols(self, query: str, limit: int = 50) -> Dict[str, Any]:
        needle = query.strip().lower()
        matches: List[Dict[str, Any]] = []
        if needle:
            for record in sorted(self.functions.values(), key=lambda f: f.address):
                if needle in record.name.lower() or needle in record.prototype.lower():
                    matches.append(record.to_dict())
                    if len(matches) >= limit:
                        break
        return {
            "query": query,
            "matches": matches,
            "count": len(matches),
            "indexed_functions": len(self.functions),
        }

    def export_snapshot(self) -> Dict[str, Any]:
        """Resumo real das exportações carregadas (para `ghidra export`).

        Não reabre arquivos por função: usa apenas o índice já carregado, para
        que a exportação seja rápida mesmo com milhares de funções.
        """
        known = {
            "fun_8006454c",
            "fun_8009bbbc",
            "fun_8009abd8",
            "fun_800a2d40",
            "fun_800a3220",
            "fun_800a3580",
            "fun_800a3310",
            "fun_80097ea8",
        }
        return {
            "status": self.status(),
            "known_functions": [
                record.to_dict()
                for _, record in sorted(self.functions.items())
                if record.name.lower() in known
            ],
            "indexed_count": len(self.functions),
            "note": "Exportado de dados reais; nenhuma análise é inventada.",
        }
