"""Monitora o ator vivo da lista 0x8046B7E4 e correlaciona com o stick (somente leitura)."""
import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

import numpy as np

sys.path.insert(0, str(Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\debug")))
from camada_leitura import SessaoLeitura  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]


def main(argv=None) -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--segundos", type=float, default=45)
    parser.add_argument("--hz", type=float, default=8)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "monitor_ator.json")
    args = parser.parse_args(argv)
    sess = SessaoLeitura()
    amostras = []
    try:
        fim = time.time() + args.segundos
        while time.time() < fim:
            no = sess.u32(0x8046B7E4)
            obj = sess.u32(no + 8) if no else None
            raiz = sess.u32(obj + 0x70) if obj else None
            amostras.append({
                "t": round(time.time(), 3),
                "obj": obj,
                "ator_pos": sess.floats(obj + 4) if obj else None,
                "raiz_pos": sess.floats(raiz + 4) if raiz else None,
                "player": sess.u32(0x80571140),
                "stick": [sess.f32(0x803BF6E8 + 0x60), sess.f32(0x803BF6E8 + 0x64)],
                "frame": sess.u32(0x80570FF4),
            })
            time.sleep(1.0 / args.hz)
    finally:
        sess.fechar()

    stick = np.array([math.hypot(*a["stick"]) for a in amostras])
    pos = [a["ator_pos"] for a in amostras]
    velocidades = []
    for anterior, atual in zip(pos, pos[1:]):
        if anterior and atual:
            velocidades.append(float(np.linalg.norm(np.array(atual) - np.array(anterior))))
        else:
            velocidades.append(0.0)
    velocidades = np.array(velocidades)
    alvo = stick[1:]
    if len(velocidades) and np.std(velocidades) > 0 and np.std(alvo) > 0:
        correlacao = float(np.corrcoef(alvo, velocidades)[0, 1])
    else:
        correlacao = None
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "amostras": len(amostras),
        "ator": f"0x{amostras[0]['obj']:08X}" if amostras and amostras[0]["obj"] else None,
        "stick_max": round(float(stick.max()), 3),
        "velocidade_max": round(float(velocidades.max()), 4),
        "deslocamento_total": round(float(np.sum(velocidades)), 3),
        "correlacao_stick_velocidade": round(correlacao, 4) if correlacao is not None else None,
        "player_global_algum_valor": sorted({a["player"] for a in amostras if a["player"]}),
        "amostras_json": [
            {k: v for k, v in a.items() if k in ("t", "ator_pos", "stick", "player")}
            for a in amostras
        ],
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps({k: v for k, v in resultado.items() if k != "amostras_json"},
                     ensure_ascii=False))
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
