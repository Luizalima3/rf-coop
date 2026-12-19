"""Ativa a mailbox2 por alguns instantes, captura a tela da instancia e desativa.

Uso:
    python provar_posicao_puppet.py --pid 25688 --x -513.5 --y 15.2 --z -165.3
"""
from __future__ import annotations

import argparse
import ctypes
import struct
import sys
import time
from pathlib import Path

import win32gui
import win32ui

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def janela_do_pid(pid: int) -> int:
    alvo = []

    def cb(h, _):
        if win32gui.IsWindowVisible(h) and "RUFEMV" in win32gui.GetWindowText(h):
            _, p = win32process.GetWindowThreadProcessId(h)
            if p == pid:
                alvo.append(h)
        return True

    import win32process
    win32gui.EnumWindows(cb, None)
    if not alvo:
        raise SystemExit(f"janela do PID {pid} nao encontrada")
    return alvo[0]


def capturar(h: int, destino: Path) -> None:
    l, t, r, b = win32gui.GetWindowRect(h)
    w, alt = r - l, b - t
    hwnd_dc = win32gui.GetWindowDC(h)
    mfc = win32ui.CreateDCFromHandle(hwnd_dc)
    save = mfc.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mfc, w, alt)
    save.SelectObject(bmp)
    ctypes.windll.user32.PrintWindow(h, save.GetSafeHdc(), 2)
    bmp.SaveBitmapFile(save, str(destino))
    save.DeleteDC()
    mfc.DeleteDC()
    win32gui.ReleaseDC(h, hwnd_dc)
    win32gui.DeleteObject(bmp.GetHandle())


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--espera", type=float, default=2.0)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print(f"conectado ao PID {d.get_pid()}")
    janela = janela_do_pid(a.pid)
    SAIDA.mkdir(parents=True, exist_ok=True)

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    c0 = (u32(L.CONTADORES), u32(L.CONTADORES + 4))
    d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", a.x, a.y, a.z))
    d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
    try:
        time.sleep(a.espera)
        destino = SAIDA / f"puppet_pos_{a.pid}_{int(time.time())}.bmp"
        capturar(janela, destino)
        print("captura:", destino)
    finally:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
    c1 = (u32(L.CONTADORES), u32(L.CONTADORES + 4))
    print(f"contadores antes={c0} depois={c1}")
    p5 = u32(L.ENDERECO_PUPPET)
    print("pool5", hex(p5),
          "mundo", [round(v, 1) for v in struct.unpack('>fff', d.read_bytes(p5 + L.ATOR_POS_MUNDO, 12))],
          "local", [round(v, 1) for v in struct.unpack('>fff', d.read_bytes(p5 + L.ATOR_POS_LOCAL, 12))])
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
