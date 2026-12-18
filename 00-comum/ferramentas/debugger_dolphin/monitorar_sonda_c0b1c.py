"""Monitora stick x contador da sonda C0B1C por N segundos (somente leitura)."""
import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(r"C:\Users\JAN\rf coop\00-comum\ferramentas\debug")))
from camada_leitura import SessaoLeitura  # noqa: E402

RAIZ = Path(r"C:\Users\JAN\rf coop")


def main(argv=None) -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--segundos", type=float, default=120)
    parser.add_argument("--pid", type=int, default=None)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ / "00-comum" / "evidencias" / "monitor_sonda_c0b1c.json")
    args = parser.parse_args(argv)
    sessao = SessaoLeitura(pid=args.pid)
    amostras = []
    try:
        fim = time.time() + args.segundos
        while time.time() < fim:
            u32 = lambda a: (lambda b: None if b is None else struct.unpack(">I", b)[0])(sessao.ler(a, 4))  # noqa: E731
            f32 = lambda a: (lambda b: None if b is None else struct.unpack(">f", b)[0])(sessao.ler(a, 4))  # noqa: E731
            amostras.append({
                "t": round(time.time(), 2),
                "stick": [f32(0x803BF6E8 + 0x60), f32(0x803BF6E8 + 0x64)],
                "estado": u32((u32(0x804863D8) or 0) + 0x290),
                "ctr": u32(0x8040C820),
                "c8": u32(0x8040C824),
                "cena": u32(0x805706E8),
                "pool0": u32(0x804863D8),
            })
            time.sleep(0.2)
    finally:
        sessao.fechar()
    sticks = [max(abs(v) for v in a["stick"] if v is not None) for a in amostras]
    contadores = [a["ctr"] for a in amostras if a["ctr"] is not None]
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "amostras": len(amostras),
        "stick_max": round(max(sticks), 3) if sticks else None,
        "ctr_inicio": contadores[0] if contadores else None,
        "ctr_fim": contadores[-1] if contadores else None,
        "c8_visto": sorted({a["c8"] for a in amostras if a["c8"]}),
        "cenas": sorted({a["cena"] for a in amostras if a["cena"] is not None}),
        "estados_vistos": sorted({a["estado"] for a in amostras if a["estado"] is not None}),
        "estados_com_stick": sorted({
            a["estado"] for a in amostras
            if a["estado"] is not None and a["stick"] and max(abs(v) for v in a["stick"]) > 0.3
        }),
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(resultado, ensure_ascii=False))
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
