# -*- coding: utf-8 -*-
"""Carga FINAL (2x A + 2x Start), depois ZERO input até o estado jogável.

Fase B: sem PID/MEM1 fixos. A conexão é resolvida dinamicamente
(camada_leitura.SessaoLeitura): PID por enumeração de processos, MEM1 pelo
frame counter avançando, MEM2 por região MAPPED de 64 MiB.

Critério de prontidão (COMBINADO, não 0x804B9F14 != 0):
  - frame counter avançando;
  - ponteiro 0x80571140 não nulo e plausível;
  - vtable do Player Object == 0x80366250 (referência conhecida);
  - pool[0] não nulo e plausível;
  - vtable do pool[0] plausível / vtable Raguna 0x803500D0;
  - PrintWindow comprovando tela jogável.

0x804B9F14 continua sendo lido como vetor de posição global (3 floats BE),
apenas registrado — nunca como condição de saída.

Timeout: 12 min, relatório periódico, sem comandos de teclado após a sequência
inicial (evita reiniciar ao título).
"""
import ctypes
import sys
import time
from datetime import datetime
from pathlib import Path

import win32con
import win32gui
import win32process
import win32ui
from PIL import Image

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import SessaoLeitura, VT_PLAYER_REF, VT_RAGUNA_REF  # noqa: E402

EV = AQUI.parents[1] / "evidencias" / "poc_pc07" / "execucao_2" / "fase_B"
TIMEOUT_S = 12 * 60
PERIODO_S = 8.0


def _trazer_para_frente(hh):
    """Contorna a restricao de foreground do Windows para um processo em segundo plano."""
    frente = win32gui.GetForegroundWindow()
    thread_frente = win32process.GetWindowThreadProcessId(frente)[0]
    thread_alvo = win32process.GetWindowThreadProcessId(hh)[0]
    preso = thread_frente != thread_alvo
    if preso:
        win32process.AttachThreadInput(thread_frente, thread_alvo, True)
    try:
        win32gui.ShowWindow(hh, win32con.SW_RESTORE)
        try:
            win32gui.BringWindowToTop(hh)
            win32gui.SetForegroundWindow(hh)
        except Exception:
            ctypes.windll.user32.SwitchToThisWindow(hh, True)
    finally:
        if preso:
            win32process.AttachThreadInput(thread_frente, thread_alvo, False)
    if win32gui.GetForegroundWindow() != hh:
        print(f"AVISO: janela 0x{hh:X} nao ficou em primeiro plano; "
              "as teclas podem nao chegar ao jogo", flush=True)


def focar(pid):
    """Foca a janela do Dolphin QUE PERTENCE ao PID conectado."""
    hs = []

    def callback(h, _):
        if win32gui.IsWindowVisible(h) and "Dolphin" in win32gui.GetWindowText(h):
            _, dono = win32process.GetWindowThreadProcessId(h)
            if dono == pid:
                hs.append(h)
        return True

    win32gui.EnumWindows(callback, None)
    if not hs:
        raise SystemExit(f"janela do Dolphin não encontrada para o PID {pid}")
    hh = hs[0]
    _trazer_para_frente(hh)
    time.sleep(0.6)
    return hh


def foto(hh, nome):
    l, tp, r, b = win32gui.GetWindowRect(hh)
    if r <= l or b <= tp:
        raise RuntimeError(f"GetWindowRect inválido para hwnd=0x{hh:X}: {(l, tp, r, b)}")
    hwndDC = win32gui.GetWindowDC(hh)
    mfcDC = win32ui.CreateDCFromHandle(hwndDC)
    saveDC = mfcDC.CreateCompatibleDC()
    bmp = win32ui.CreateBitmap()
    bmp.CreateCompatibleBitmap(mfcDC, r - l, b - tp)
    saveDC.SelectObject(bmp)
    ok = ctypes.windll.user32.PrintWindow(hh, saveDC.GetSafeHdc(), 2)
    img = Image.frombuffer("RGB", (r - l, b - tp), bmp.GetBitmapBits(True),
                           "raw", "BGRX", 0, 1)
    EV.mkdir(parents=True, exist_ok=True)
    destino = EV / f"{nome}.png"
    img.save(destino)
    if ok != 1:
        print(f"AVISO: PrintWindow retornou {ok} para hwnd=0x{hh:X} (imagem salva mesmo assim)",
              flush=True)
    win32gui.DeleteObject(bmp.GetHandle())
    saveDC.DeleteDC()
    mfcDC.DeleteDC()
    win32gui.ReleaseDC(hh, hwndDC)
    return destino


def key(tecla, ms=220):
    kb = ctypes.windll.user32
    kb.keybd_event(tecla, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(tecla, 0, 2, 0)


def main():
    # 1. conexão dinâmica — aborta se inválida
    try:
        sess = SessaoLeitura()
    except Exception as exc:
        raise SystemExit(f"FALHA DE CONEXÃO: {exc}\n"
                         "Confirme: Dolphin aberto, JIT, velocidade normal, jogo rodando.")
    print(f"PID={sess.pid} MEM1={hex(sess.mem1)} MEM2="
          f"{hex(sess.mem2) if sess.mem2 else 'N/A'}", flush=True)
    EV.mkdir(parents=True, exist_ok=True)
    (EV / "identificacao_processo.txt").write_text(
        f"pid={sess.pid}\nmem1={hex(sess.mem1)}\nmem2="
        f"{hex(sess.mem2) if sess.mem2 else 'N/A'}\n"
        f"regioes={[(hex(b), hex(s)) for b, s in sess.regioes]}\n",
        encoding="utf-8")

    hh = focar(sess.pid)
    kb = ctypes.windll.user32
    kb.SetCursorPos(200, 200)  # tira o mouse de cima da janela

    # 2. sequência inicial JÁ COMPROVADA na Fase A — nada depois dela
    def A(ms=220): key(0x46, ms)
    def ST(ms=220): key(0x4E, ms)

    A(); time.sleep(4);    foto(hh, "fB1_pos_menu")
    A(); time.sleep(6);    foto(hh, "fB2_pos_slot")
    ST(); time.sleep(6);   foto(hh, "fB3_pos_confirm")
    ST(); time.sleep(10);  foto(hh, "fB4_cutscene")

    # 3. monitor sem input até o estado jogável (timeout 12 min)
    print("aguardando estado jogável (sem input)...", flush=True)
    log, t0 = [], time.time()
    while time.time() - t0 < TIMEOUT_S:
        m = sess.marcadores()
        fr_antes = m["frame_counter"]
        time.sleep(2.0)
        m["frame_counter_avancando"] = (
            sess.u32(0x80570FF4) or 0) > (fr_antes or 0)
        ok, motivo = sess.pronto_para_coleta(m)
        linha = {**m, "pronto": ok, "motivo": motivo}
        log.append(linha)
        elapsed = int(time.time() - t0)
        print(f"[{elapsed:4d}s] pronto={ok} {motivo} "
              f"frame={hex(m['frame_counter'] or 0)} "
              f"pool0={hex(m['pool0'] or 0)} "
              f"pobj={hex(m['player_obj_ptr'] or 0)} "
              f"pos_global={m['pos_global']}", flush=True)
        if ok:
            caminho = foto(hh, "fB5_jogavel")
            (EV / "carga_faseB.json").write_text(
                __import__("json").dumps(log, indent=2, default=str),
                encoding="utf-8")
            print(f"ESTADO JOGÁVEL — screenshot {caminho}", flush=True)
            return 0
        time.sleep(PERIODO_S - 2.0)

    foto(hh, "fB5_timeout")
    (EV / "carga_faseB_timeout.json").write_text(
        __import__("json").dumps(log, indent=2, default=str), encoding="utf-8")
    print("TIMEOUT após 12 min — marcadores registrados no JSON", flush=True)
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
