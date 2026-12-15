# -*- coding: utf-8 -*-
"""Do título até jogável, com verificação de input no KPAD a cada tecla.

Estratégia: enviar A e confirmar no KPAD (0x803BF6E8+0x843, bit0=0 quando A)
que o jogo recebeu. Se não recebeu, refocar a janela e reenviar. Os pulsos de A
pulam a intro; Start é usado apenas 2x (slot e Play), conforme Fase A.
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


def focar():
    win32gui.ShowWindow(HH, win32con.SW_RESTORE)
    time.sleep(0.5)
    try:
        win32gui.SetForegroundWindow(HH)
    except Exception:
        pass
    time.sleep(0.8)


def A(sess, tentativas=3):
    """Envia A e confirma recepção no KPAD (bit0 do +0x843 vai a 0)."""
    for _ in range(tentativas):
        antes = sess.kpad_estado()
        focar()
        kb.keybd_event(0x46, 0, 0, 0)
        time.sleep(0.15)
        kb.keybd_event(0x46, 0, 2, 0)
        time.sleep(0.4)
        depois = sess.kpad_estado()
        # btn 7 = sem botão; valores com bit0 limpo indicam A recebido
        if depois and depois["btn_0x843"] is not None and depois["btn_0x843"] != antes.get("btn_0x843"):
            return True
        time.sleep(0.5)
    return False


def ST(sess, tentativas=3):
    for _ in range(tentativas):
        antes = sess.kpad_estado()
        focar()
        kb.keybd_event(0x4E, 0, 0, 0)
        time.sleep(0.15)
        kb.keybd_event(0x4E, 0, 2, 0)
        time.sleep(0.4)
        depois = sess.kpad_estado()
        if depois and depois["btn_0x843"] != antes.get("btn_0x843"):
            return True
        time.sleep(0.5)
    return False


def main():
    sess = SessaoLeitura()
    log = []
    focar()

    # 1. título → menu (A)
    print("A no título:", A(sess), flush=True)
    time.sleep(4)
    # 2. CONTINUE (A)
    print("A em CONTINUE:", A(sess), flush=True)
    time.sleep(6)
    # 3. slot (Start)
    print("Start no slot:", ST(sess), flush=True)
    time.sleep(6)
    # 4. Play (Start)
    print("Start em Play:", ST(sess), flush=True)
    time.sleep(10)

    # 5. fase crítica: pulsos de A (pulam a intro) até pool/pobj ativar
    t0 = time.time()
    while time.time() - t0 < 90 * 60:
        m = sess.marcadores()
        ok, motivo = sess.pronto_para_coleta(m)
        log.append({"t": datetime.now().isoformat(timespec="seconds"),
                    "frame": m["frame_counter"], "pool0": m["pool0"],
                    "pobj": m["player_obj_ptr"], "pos": m["pos_global"], "pronto": ok})
        print(f"[{int(time.time()-t0):4d}s] fc={hex(m['frame_counter'] or 0)} "
              f"pool0={hex(m['pool0'] or 0)} pobj={hex(m['player_obj_ptr'] or 0)} "
              f"pos={m['pos_global']} pronto={ok}", flush=True)
        if ok:
            (EV / "carga_faseB_OK.json").write_text(
                json.dumps(log, indent=2, default=str), encoding="utf-8")
            print("ESTADO JOGÁVEL", flush=True)
            return 0
        if time.time() - t0 > 240:
            A(sess, 2)
        time.sleep(20)
    (EV / "carga_faseB_timeout3.json").write_text(
        json.dumps(log, indent=2, default=str), encoding="utf-8")
    print("timeout", flush=True)
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
