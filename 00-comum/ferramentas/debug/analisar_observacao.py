"""Análise offline do JSONL do observador ao vivo: identifica o campo do quadro.

Critérios (AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER §10):
  - segmentar por velocidade real (deslocamento) e stick;
  - por campo numérico dos componentes/entrada: monotonicidade com wrap,
    variação só em movimento, constante parado;
  - reportar o melhor candidato a 'frame' de animação.

Uso: python analisar_observacao.py <arquivo.jsonl> [arquivo2.jsonl]
"""
from __future__ import annotations

import json
import math
import sys
from pathlib import Path


def carregar(caminho: Path) -> list[dict]:
    linhas = []
    for linha in caminho.read_text(encoding="utf-8").splitlines():
        try:
            linhas.append(json.loads(linha))
        except json.JSONDecodeError:
            continue
    return linhas


def velocidades(linhas: list[dict]) -> list[float | None]:
    """Deslocamento por unidade de tempo entre amostras consecutivas."""
    vs: list[float | None] = [None]
    for i in range(1, len(linhas)):
        a, b = linhas[i - 1], linhas[i]
        if not a.get("pos") or not b.get("pos"):
            vs.append(None)
            continue
        dt = b["t"] - a["t"]
        if dt <= 0:
            vs.append(None)
            continue
        d = math.dist(a["pos"], b["pos"])
        vs.append(d / dt if d < 200 else None)  # teleportes viram None
    return vs


def fases(linhas: list[dict], vs: list[float | None]) -> list[str]:
    out = []
    for i, v in enumerate(vs):
        stick = linhas[i].get("stick") or [0, 0]
        mag = max(abs(x) for x in stick)
        if v is None:
            out.append("indeterminado")
        elif v > 0.5:
            out.append("mov_com_stick" if mag > 0.1 else "mov_sem_stick")
        else:
            out.append("parado")
    return out


def series_campo(linhas: list[dict]) -> dict[str, list]:
    """Valores numéricos por chave comp<N>.<campo> e dos caches globais."""
    series: dict[str, list] = {}
    for ln in linhas:
        est = ln.get("estado") or {}
        vals: dict[str, float | None] = {}
        for i, c in enumerate(est.get("componentes_brutos") or []):
            for k, v in c.items():
                if k in ("i", "base"):
                    continue
                # qualquer u32 (inclusive bit de sinal) - floats IEEE negativos
                # têm o bit 31 ligado e NÃO podem ser descartados
                if isinstance(v, int) and not isinstance(v, bool) and 0 <= v < 2**32:
                    f = _para_f32(v)
                    vals[f"comp{i}.{k}"] = f if math.isfinite(f) and abs(f) < 1e9 else None
        ids = est.get("ids_globais") or []
        for i, v in enumerate(ids):
            if v is not None:
                vals[f"global_id{i}"] = float(v)
        for k, v in vals.items():
            series.setdefault(k, []).append(v)
    return series


def _para_f32(v: int) -> float:
    import struct
    return struct.unpack(">f", struct.pack(">I", v & 0xFFFFFFFF))[0]


def analisar(caminho: Path) -> dict:
    linhas = carregar(caminho)
    vs = velocidades(linhas)
    fas = fases(linhas, vs)
    series = series_campo(linhas)
    candidatos = []
    for nome, vals in series.items():
        n = len(vals)
        # contagens por fase
        por_fase: dict[str, list] = {}
        for f, v in zip(fas, vals):
            por_fase.setdefault(f, []).append(v)
        mov = [v for f, v in zip(fas, vals) if f.startswith("mov")]
        par = [v for f, v in zip(fas, vals) if f == "parado"]
        if len(mov) < 20 or len(par) < 20:
            continue
        mov_ok = [v for v in mov if v is not None]
        par_ok = [v for v in par if v is not None]
        if not mov_ok or not par_ok:
            continue
        varia_mov = len({round(v, 4) for v in mov_ok}) > 1
        const_par = len({round(v, 4) for v in par_ok}) <= 2
        # monotonicidade com wrap em mov (série temporal em fases mov)
        mono = 0
        tot = 0
        prev = None
        for f, v in zip(fas, vals):
            if not f.startswith("mov") or v is None:
                continue
            if prev is not None:
                tot += 1
                if v >= prev or (prev - v) > 1e5:
                    mono += 1
            prev = v
        score = (int(varia_mov) + int(const_par)) * 10 + (mono / tot if tot else 0)
        if varia_mov and const_par and mono / max(tot, 1) > 0.9:
            candidatos.append({"campo": nome, "score": round(score, 2),
                               "varia_mov": varia_mov, "const_parado": const_par,
                               "mono_pct": round(100 * mono / max(tot, 1)),
                               "exemplo_mov": mov_ok[:5],
                               "exemplo_par": par_ok[:5]})
    candidatos.sort(key=lambda c: -c["score"])
    resumo = {
        "arquivo": caminho.name, "amostras": len(linhas),
        "fases": {f: fas.count(f) for f in set(fas)},
        "campos_monitorados": len(series),
        "candidatos_frame": candidatos[:10],
    }
    return resumo


def main() -> int:
    if len(sys.argv) < 2:
        print("uso: analisar_observacao.py <jsonl> [...]")
        return 2
    for arg in sys.argv[1:]:
        r = analisar(Path(arg))
        print(json.dumps(r, ensure_ascii=False, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
