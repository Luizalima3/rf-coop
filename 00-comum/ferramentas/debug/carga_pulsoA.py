# -*- coding: utf-8 -*-
"""Carga + cutscene + pulso de A até o estado jogável.

Fluxo validado na Fase A: título → A → CONTINUE(A) → slot(Start) → Play(Start)
→ cutscene (~6-10 min). Sem input após isso, o jogo VOLTA AO TÍTULO (observado).
Correção desta versão: após a cutscene, pulsa SOMENTE A (tecla F) — nunca Start —
a cada 30 s, parando no momento em que pool[0]/Player Object ativarem.
"""
import ctypes
import json
import sys
import time
from datetime import datetime
from pathlib import Path

import win32con
import win32gui

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import SessaoLeitura  # noqa: E402

EV = AQUI.parents[1] / "evidencias" / "poc_pc07" / "execucao_2" / "fase_B"
HH = 12126434
kb = ctypes.windll.user32


def key(vk, ms=220):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


def focar():
    win32gui.ShowWindow(HH, win32con.SW_RESTORE)
    time.sleep(0.6)
    win32gui.SetForegroundWindow(HH)
    time.sleep(0.8)


def main():
    sess = SessaoLeitura()
    log = []
    focar()

    # 1. sequência de carga (A, A, Start, Start)
    key(0x46); time.sleep(6)
    key(0x46); time.sleep(6)
    key(0x4E); time.sleep(6)
    key(0x4E); time.sleep(10)
    print("sequência de carga enviada; aguardando cutscene...", flush=True)

    # 2. aguardar cutscene (sem input por 6 min), depois pulsar A
    t0 = time.time()
    ultimo_frame = None
    while time.time() - t0 < 75 * 60:
        m = sess.marcadores()
        ok, motivo = sess.pronto_para_coleta(m)
        linha = {"t": datetime.now().isoformat(timespec="seconds"),
                 "frame": m["frame_counter"], "pool0": m["pool0"],
                 "pobj": m["player_obj_ptr"], "pos": m["pos_global"],
                 "pronto": ok}
        log.append(linha)
        fc = m["frame_counter"]
        print(f"[{int(time.time()-t0):4d}s] fc={hex(fc or 0)} pool0={hex(m['pool0'] or 0)} "
              f"pobj={hex(m['player_obj_ptr'] or 0)} pos={m['pos_global']} "
              f"pronto={ok} {motivo}", flush=True)
        if ok:
            (EV / "carga_faseB_OK.json").write_text(
                json.dumps(log, indent=2, default=str), encoding="utf-8")
            print("ESTADO JOGÁVEL ALCANÇADO", flush=True)
            return 0
        # após 6 min sem pool, começar a pulsar A (cutscene deve ter acabado;
        # A pula diálogo/confirma e nunca reinicia o jogo)
        if time.time() - t0 > 360:
            focar()
            key(0x46, 180)
        time.sleep(30)
    (EV / "carga_faseB_timeout2.json").write_text(
        json.dumps(log, indent=2, default=str), encoding="utf-8")
    print("timeout 75 min", flush=True)
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
