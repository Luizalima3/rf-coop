"""Experimento: progressao real de animacao de um ator NATIVO (somente leitura).

Fluxo:
  1. exige UM ator humanoide vivo (vtable 0x80363E80, raiz visual != 0);
  2. detecta as tres situacoes pelo stick real (sem teclas sinteticas):
       parado (stick < limiar) -> andando (stick >= limiar) -> parado de novo;
  3. em cada situacao captura um snapshot do ator, componentes e ids;
  4. valida que o ponteiro do ator NAO mudou entre os snapshots (aborta se mudou);
  5. grava JSON com as diferencas entre as situacoes.

Nao faz spawn, nao escreve memoria, nao abre/fecha Dolphin.

Uso:
    python experimento_progressao_animacao.py --pid 36896 [--slot 5] [--timeout 120]
"""
from __future__ import annotations

import argparse
import json
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
KPAD0 = 0x803BF6E8
FRAME = 0x80570FF4
VT_HUMANOIDE = 0x80363E80
VT_FRONTEND = 0x803500D0
SAIDA = RAIZ / "00-comum" / "evidencias" / "animacao_nativa"
CAMPOS_COMP = (0x04, 0x08, 0x0C, 0x1C, 0x20, 0x24, 0x70, 0x74, 0x78, 0x79, 0x84, 0x88,
               0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0)
LIMIAR_STICK = 0.3


def _u32(s, a):
    return s.u32(a)


def _f32(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def _tri(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 2) for x in v] if v else None


def _stick(s) -> float:
    v = s.floats(KPAD0 + 0x60, 2) or [0.0, 0.0]
    return (v[0] ** 2 + v[1] ** 2) ** 0.5


def escolher_ator(s, slot_pedido):
    candidatos = []
    for slot in range(33):
        p = _u32(s, POOL + slot * 4)
        if not p or (slot_pedido is not None and slot != slot_pedido):
            continue
        vt = _u32(s, p)
        raiz = _u32(s, p + 0x70)
        if vt in (VT_HUMANOIDE, VT_FRONTEND) and raiz:
            candidatos.append({"slot": slot, "ptr": p, "vtable": vt,
                               "vivo_0x260": _u32(s, p + 0x260),
                               "grupo_0x25C": _u32(s, p + 0x25C),
                               "raiz_0x70": raiz})
    return candidatos


def snapshot(s, ator: dict, situacao: str):
    p = ator["ptr"]
    comps = {}
    for i in range(12):
        base = p + 0x26C + i * 0xAC
        vt = _u32(s, base)
        comps[i] = {"base": f"0x{base:08X}", "vtable": f"0x{vt:08X}" if vt else None,
                    "campos": {f"0x{o:02X}": _u32(s, base + o) for o in CAMPOS_COMP}}
    return {"hora": datetime.now().isoformat(timespec="milliseconds"),
            "situacao": situacao, "frame": _u32(s, FRAME), "ator": p,
            "stick": round(_stick(s), 3), "grupo": _u32(s, p + 0x25C),
            "pos_04": _tri(s, p + 4), "pos_84": _tri(s, p + 0x84),
            "yaw_14": _f32(s, p + 0x14), "componentes": comps}


def diferencas(a: dict, b: dict) -> dict:
    out = {}
    for chave in ("frame", "stick", "pos_04", "pos_84", "yaw_14"):
        if a.get(chave) != b.get(chave):
            out[chave] = [a.get(chave), b.get(chave)]
    for i in (a.get("componentes") or {}):
        ca, cb = a["componentes"][i]["campos"], b["componentes"][i]["campos"]
        mudou = {k: [ca[k], cb[k]] for k in ca if ca[k] != cb[k]}
        if mudou:
            out[f"comp{i}"] = mudou
    return out


def esperar_situacao(s, ator, condicao, descricao: str, timeout: float) -> bool:
    """Espera a condicao de stick (True=andando, False=parado) se manter por 1 s."""
    t0 = time.time()
    estavel = 0
    while time.time() - t0 < timeout:
        if _u32(s, POOL + ator["slot"] * 4) != ator["ptr"]:
            raise SystemExit("ABORTADO: ponteiro do ator mudou durante a coleta")
        ativo = _stick(s) >= LIMIAR_STICK
        estavel = estavel + 1 if ativo == condicao else 0
        if estavel >= 10:  # 10 amostras a 10 Hz = 1 s estavel
            print(f"  situacao detectada: {descricao}", flush=True)
            return True
        time.sleep(0.1)
    print(f"  TIMEOUT esperando: {descricao}", flush=True)
    return False


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=None)
    p.add_argument("--timeout", type=float, default=120)
    p.add_argument("--continuo", action="store_true",
                   help="amostra continua por --duracao e classifica depois")
    p.add_argument("--duracao", type=float, default=60)
    p.add_argument("--hz", type=float, default=2)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    try:
        candidatos = escolher_ator(s, a.slot)
        if not candidatos:
            print("BLOQUEADO: nenhum ator humanoide valido (vtable 0x80363E80 com raiz) "
                  "nesta instancia. Necessario: cena com personagem/NPC ativo.")
            return 2
        ator = max(candidatos, key=lambda c: c["vivo_0x260"])
        print("ator escolhido:", json.dumps(ator, ensure_ascii=False), flush=True)
        if a.continuo:
            capturas = []
            t0 = time.time()
            while time.time() - t0 < a.duracao:
                if _u32(s, POOL + ator["slot"] * 4) != ator["ptr"]:
                    print("ABORTADO: ator substituido durante a coleta.", flush=True)
                    return 4
                capturas.append(snapshot(s, ator, "continuo"))
                time.sleep(1.0 / a.hz)
            andando = [c for c in capturas if c["stick"] >= LIMIAR_STICK]
            parado = [c for c in capturas if c["stick"] < LIMIAR_STICK]
            print(f"amostras: {len(capturas)} (andando {len(andando)}, parado {len(parado)})",
                  flush=True)
            if not andando:
                print("BLOQUEADO: nenhum movimento no periodo - mova o personagem "
                      "enquanto roda.", flush=True)
                comparacoes = []
            else:
                # compara o primeiro parado antes, uma amostra andando e o parado seguinte
                idx_mov = capturas.index(andando[0])
                antes = next((c for c in reversed(capturas[:idx_mov])
                              if c["stick"] < LIMIAR_STICK), capturas[0])
                depois = next((c for c in capturas[idx_mov:]
                               if c["stick"] < LIMIAR_STICK), capturas[-1])
                comparacoes = [diferencas(antes, andando[0]),
                               diferencas(andando[0], depois)]
        else:
            capturas = []
            for condicao, descricao in ((False, "parado"), (True, "andando"),
                                        (False, "parado de novo")):
                if not esperar_situacao(s, ator, condicao, descricao, a.timeout):
                    print("BLOQUEADO: situacao nao ocorreu no tempo limite.", flush=True)
                    return 3
                capturas.append(snapshot(s, ator, descricao))
                if _u32(s, POOL + ator["slot"] * 4) != ator["ptr"]:
                    print("ABORTADO: ator substituido entre snapshots.", flush=True)
                    return 4
            comparacoes = [diferencas(capturas[i - 1], capturas[i])
                           for i in range(1, len(capturas))]
    finally:
        s.fechar()
    resultado = {"quando": datetime.now().isoformat(timespec="seconds"),
                 "pid": a.pid, "ator": ator, "snapshots": capturas,
                 "diferencas": comparacoes}
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"progressao_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(resultado, ensure_ascii=False, indent=1), encoding="utf-8")
    if len(comparacoes) >= 2:
        print("diferencas parado->andando:", json.dumps(comparacoes[0], ensure_ascii=False)[:600])
        print("diferencas andando->parado:", json.dumps(comparacoes[1], ensure_ascii=False)[:600])
    else:
        print("sem movimento suficiente para comparar")
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
