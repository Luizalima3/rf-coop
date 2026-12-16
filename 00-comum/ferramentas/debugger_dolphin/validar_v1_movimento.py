"""V1 read-only: associa Player Object e ator do pool por delta de posicao.

- Le DAT_80571140, posicao/integrada do Player e posicao de cada slot do pool.
- Foca a janela do Dolphin e segura uma tecla de direcao (input, nao RAM).
- Compara os deltas e aponta o slot cujo deslocamento mais se aproxima do Player.
- Salva JSON. Nao escreve na RAM.

Uso:
    python validar_v1_movimento.py [--tecla W] [--duracao 1.5]
"""
from __future__ import annotations

import argparse
import ctypes
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI.parent / "debug"))

from camada_leitura import SessaoLeitura, PLAYER_OBJ, POOL  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "v1_movimento.json"


def focar_janela(hwnd: int) -> bool:
    user32 = ctypes.windll.user32
    user32.ShowWindow(hwnd, 9)  # SW_RESTORE
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk: int, pressionar: bool) -> None:
    ctypes.windll.user32.keybd_event(vk, 0, 0 if pressionar else 2, 0)


def estado(sess) -> dict:
    player = sess.u32(PLAYER_OBJ)
    dados = {"timestamp": datetime.now().isoformat(timespec="milliseconds"),
             "frame": sess.u32(0x80570FF4), "player": None, "slots": {}}
    if sess.ponteiro_plausivel(player):
        dados["player"] = {
            "ptr": player,
            "vtable": sess.u32(player),
            "pos": sess.floats(player + 4),
            "integrada": sess.floats(player + 0xCF4),
            "bit31_0x9C": bool((sess.u32(player + 0x9C) or 0) & 0x80000000),
        }
    for slot in range(33):
        ponteiro = sess.u32(POOL + slot * 4)
        if sess.ponteiro_plausivel(ponteiro):
            dados["slots"][str(slot)] = {
                "ptr": ponteiro,
                "vtable": sess.u32(ponteiro),
                "pos": sess.floats(ponteiro + 4),
            }
    return dados


def delta(a, b):
    if not a or not b:
        return None
    return [round(y - x, 4) for x, y in zip(a, b)]


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--tecla", default="W", help="tecla de direcao (W/A/S/D)")
    parser.add_argument("--duracao", type=float, default=1.5)
    parser.add_argument("--saida", type=Path, default=SAIDA)
    args = parser.parse_args(argv)

    sess = SessaoLeitura()
    try:
        ok, motivo = sess.pronto_para_coleta()
        if not ok:
            raise SystemExit(f"JOGO NAO JOGAVEL ({motivo})")
        import win32gui
        import win32process
        janelas = []
        win32gui.EnumWindows(
            lambda h, _: janelas.append(h) or True
            if win32gui.IsWindowVisible(h) and "Dolphin" in win32gui.GetWindowText(h)
            and win32process.GetWindowThreadProcessId(h)[1] == sess.pid else True,
            None,
        )
        if not janelas:
            raise SystemExit("janela do Dolphin nao encontrada")
        if not focar_janela(janelas[0]):
            raise SystemExit("nao foi possivel focar a janela; teclas NAO enviadas")

        antes = estado(sess)
        vk = ord(args.tecla.upper())
        tecla(vk, True)
        try:
            time.sleep(args.duracao)
            durante = estado(sess)
        finally:
            tecla(vk, False)
        time.sleep(0.4)
        depois = estado(sess)

        resultado = {
            "tecla": args.tecla.upper(), "duracao_s": args.duracao,
            "antes": antes, "durante": durante, "depois": depois,
            "delta_player": delta((antes.get("player") or {}).get("pos"),
                                  (depois.get("player") or {}).get("pos")),
            "delta_integrada": delta((antes.get("player") or {}).get("integrada"),
                                     (depois.get("player") or {}).get("integrada")),
            "delta_slots": {
                slot: delta((antes["slots"].get(slot) or {}).get("pos"),
                            (depois["slots"].get(slot) or {}).get("pos"))
                for slot in depois["slots"]
            },
        }
        args.saida.parent.mkdir(parents=True, exist_ok=True)
        args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
        print("player ptr:", hex(antes["player"]["ptr"]) if antes["player"] else None,
              "delta player:", resultado["delta_player"],
              "delta integrada:", resultado["delta_integrada"])
        for slot, d in resultado["delta_slots"].items():
            if d and any(abs(v) > 0.01 for v in d):
                print(f"  slot {slot:>2} vtable=0x{depois['slots'][slot]['vtable']:08X} delta={d}")
        print("SALVO:", args.saida)
        return 0
    finally:
        sess.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
