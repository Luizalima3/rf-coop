"""Gera o JSON processado da reanálise de controles (preserva bruto e histórico).

Entrada (não alterada):  independencia_input_20261219_024216_bruto.json
Histórico (não alterado): independencia_input_20261219_024216.json (FAIL antigo)
Saída:                   independencia_input_20261219_024216_reanalisado.json
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/automacao"))
import teste_independencia_input as ti  # noqa: E402

EVID = RAIZ / "00-comum" / "evidencias"
BRUTO = EVID / "independencia_input_20261219_024216_bruto.json"
HISTORICO = EVID / "independencia_input_20261219_024216.json"
SAIDA = EVID / "independencia_input_20261219_024216_reanalisado.json"


def main() -> int:
    dados = json.loads(BRUTO.read_text(encoding="utf-8"))
    res = ti.analisar(dados, 28160, 15340, slot_a=0, slot_b=0)
    saida = {
        "fonte_bruta": BRUTO.name,
        "fonte_historica": HISTORICO.name,
        "nota": ("o histórico somava todos os slots (incluindo o puppet sincronizado) "
                 "e por isso dava FAIL; esta reanálise usa apenas os slots dos jogadores"),
        "slot_a": 0, "slot_b": 0,
        **{k: res[k] for k in ("janelas", "resultado_a", "resultado_b", "instancias_vivas")},
    }
    SAIDA.write_text(json.dumps(saida, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(saida, ensure_ascii=False, indent=1))
    print("SALVO:", SAIDA)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
