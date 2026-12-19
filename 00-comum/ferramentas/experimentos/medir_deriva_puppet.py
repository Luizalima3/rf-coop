"""Mede a deriva do puppet com alvo fixo na mailbox2 (origem do deslocamento).

Procedimento:
  1. lê o jogador A e o puppet;
  2. grava um alvo FIXO na mailbox2 (x, y, z) e a mantém ativa;
  3. amostra a cada --intervalo: desejado (mailbox2), real (+0x04 e +0x84),
     +0x10 local, translação da matriz (+0x4C/+0x5C/+0x6C), erro X/Y/Z,
     frame de A, contadores hits/total e último r3;
  4. resume a deriva (velocidade média do erro) e por campo;
  5. desativa a mailbox2 e salva JSON com todas as amostras.

Somente leitura fora da mailbox2 autorizada. PID explícito.

Uso:
    python medir_deriva_puppet.py --pid 30792 --x -613.7 --y 15.2 --z -275.5 --segundos 60
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"
FRAME = 0x80570FF4


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--segundos", type=float, default=60)
    p.add_argument("--intervalo", type=float, default=0.2)
    a = p.parse_args(argv)

    d = conectar(a.pid)

    def u32(e):
        return struct.unpack(">I", d.read_bytes(e, 4))[0]

    def f3(e):
        return list(struct.unpack(">fff", d.read_bytes(e, 12)))

    p5 = u32(L.ENDERECO_PUPPET)
    if not p5:
        print("puppet ausente")
        return 2
    alvo = (a.x, a.y, a.z)
    d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
    d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))

    amostras = []
    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            real = f3(p5 + L.ATOR_POS_MUNDO)
            auth = f3(p5 + L.ATOR_POS_AUTH)
            local = f3(p5 + L.ATOR_POS_LOCAL)
            matriz = [f3(p5 + 0x4C)[0], f3(p5 + 0x5C)[0], f3(p5 + 0x6C)[0]]
            erro = [round(real[i] - alvo[i], 3) for i in range(3)]
            amostras.append({
                "t": round(time.time() - t0, 3),
                "hora": datetime.now().isoformat(timespec="milliseconds"),
                "frame": u32(FRAME),
                "desejado": list(alvo),
                "real_04": [round(v, 3) for v in real],
                "espelho_84": [round(v, 3) for v in auth],
                "local_10": [round(v, 3) for v in local],
                "matriz_4c_5c_6c": [round(v, 3) for v in matriz],
                "erro": erro,
                "hits": u32(L.endereco_contador(L.CONTADOR_HITS)),
                "total": u32(L.endereco_contador(L.CONTADOR_TOTAL)),
                "ultimo_r3": f"0x{u32(L.endereco_contador(L.CONTADOR_ULTIMO_R3)):08X}",
            })
            if len(amostras) % max(1, int(2 / a.intervalo)) == 0:
                s = amostras[-1]
                print(f"[{s['t']:5.1f}s] real={s['real_04']} erro={s['erro']} "
                      f"local={s['local_10']} mat={s['matriz_4c_5c_6c']} "
                      f"hits={s['hits']} total={s['total']}", flush=True)
            time.sleep(a.intervalo)
    finally:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

    n = len(amostras)
    erro_final = amostras[-1]["erro"]
    dist = [math.sqrt(sum(v * v for v in s["erro"])) for s in amostras]
    campos = {}
    for nome in ("real_04", "espelho_84", "local_10", "matriz_4c_5c_6c"):
        primeiro, ultimo = amostras[0][nome], amostras[-1][nome]
        campos[nome] = round(math.sqrt(sum((ultimo[i] - primeiro[i]) ** 2 for i in range(3))), 3)
    resumo = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid": a.pid, "puppet": f"0x{p5:08X}", "alvo": list(alvo),
        "amostras": n, "duracao_s": round(amostras[-1]["t"], 1),
        "erro_inicial": amostras[0]["erro"], "erro_final": erro_final,
        "dist_erro_inicial": round(dist[0], 3), "dist_erro_final": round(dist[-1], 3),
        "dist_erro_max": round(max(dist), 3),
        "deriva_por_campo": campos,
        "velocidade_erro_media": round((dist[-1] - dist[0]) / max(amostras[-1]["t"], 1e-9), 3),
        "hits_inicio": amostras[0]["hits"], "hits_fim": amostras[-1]["hits"],
        "total_inicio": amostras[0]["total"], "total_fim": amostras[-1]["total"],
        "ultimo_r3": amostras[-1]["ultimo_r3"],
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"deriva_puppet_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps({"resumo": resumo, "amostras": amostras},
                                  ensure_ascii=False, indent=1), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", caminho)
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
