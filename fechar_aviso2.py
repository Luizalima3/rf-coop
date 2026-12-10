"""Fecha diálogo 'Aviso' — enumera janelas filhas e clica OK/botão padrão via Win32."""
import ctypes, ctypes.wintypes as wt, time, subprocess, sys

user32 = ctypes.windll.user32
ENUM = ctypes.WINFUNCTYPE(ctypes.c_void_p, wt.HWND, wt.LPARAM)

janelas = []
def cb(hwnd, lparam):
    txt = ctypes.create_unicode_buffer(256)
    user32.GetWindowTextW(hwnd, txt, 256)
    cls = ctypes.create_unicode_buffer(256)
    user32.GetClassNameW(hwnd, cls, 256)
    if user32.IsWindowVisible(hwnd):
        janelas.append((hwnd, txt.value, cls.value))
    return 1

# enumerar TODAS as janelas top-level do processo Dolphin
pids = wt.DWORD()
user32.GetWindowThreadProcessId(user32.GetForegroundWindow(), ctypes.byref(pids))

import subprocess
out = subprocess.run(["powershell","-c","(Get-Process Dolphin).Id"], capture_output=True, text=True).stdout.strip()
pid = int(out.splitlines()[0])

found = []
def cb2(hwnd, lparam):
    pid_out = wt.DWORD()
    user32.GetWindowThreadProcessId(hwnd, ctypes.byref(pid_out))
    if pid_out.value == pid and user32.IsWindowVisible(hwnd):
        txt = ctypes.create_unicode_buffer(256)
        user32.GetWindowTextW(hwnd, txt, 256)
        cls = ctypes.create_unicode_buffer(256)
        user32.GetClassNameW(hwnd, cls, 256)
        found.append((hwnd, txt.value, cls.value))
    return 1

ENUM(cb2)
print("Janelas do Dolphin:", found)

# tentar fechar com WM_CLOSE e depois clicar no botão padrão
BM_CLICK = 0x00F5
for hwnd, title, cls in found:
    if "Aviso" in title or title == "":
        # listar child controls (botões)
        kids = []
        def cb3(h, l):
            kids.append(h); return 1
        ENUM(cb3)
        # EnumChildWindows
        EnumChildWindows = user32.EnumChildWindows
        CW = ctypes.WINFUNCTYPE(ctypes.c_void_p, wt.HWND, wt.LPARAM)
        child_handles = []
        def cbc(h, l):
            child_handles.append(h); return 1
        EnumChildWindows(hwnd, CW(cbc), 0)
        print(f"  janela '{title}' hwnd={hwnd:#x} children={len(child_handles)}")
        for ch in child_handles:
            txt = ctypes.create_unicode_buffer(128)
            user32.GetWindowTextW(ch, txt, 128)
            print(f"    child {ch:#x} '{txt.value}'")
            if "OK" in txt.value or "Sim" in txt.value or txt.value == "":
                user32.SendMessageW(ch, BM_CLICK, 0, 0)
                print(f"    clicado!")
                time.sleep(0.5)
                break
