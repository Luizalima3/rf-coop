"""Fecha diálogo Qt 'Aviso' via WM_CLOSE + teclado no hwnd do diálogo."""
import ctypes, ctypes.wintypes as wt, time, sys

user32 = ctypes.windll.user32
WM_CLOSE = 0x0010
WM_KEYDOWN = 0x0100
WM_KEYUP = 0x0101
WM_CHAR = 0x0102
BM_CLICK = 0x00F5
VK_RETURN = 0x0D

# reencontrar
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
alvo = None
def cb(hwnd, lparam):
    global alvo
    if not user32.IsWindowVisible(hwnd): return 1
    txt = ctypes.create_unicode_buffer(256)
    user32.GetWindowTextW(hwnd, txt, 256)
    if txt.value == "Aviso":
        alvo = hwnd
    return 1
user32.EnumWindows(CW(cb), 0)
if not alvo:
    print("'Aviso' não visível"); sys.exit(1)

# Qt: enviar Enter direto no hwnd do diálogo
for _ in range(2):
    user32.PostMessageW(alvo, WM_KEYDOWN, VK_RETURN, 0x001C0001)
    user32.PostMessageW(alvo, WM_CHAR, 0x0D, 0x001C0001)
    user32.PostMessageW(alvo, WM_KEYUP, VK_RETURN, 0xC01C0001)
    time.sleep(0.5)

# checar se fechou
vis = user32.IsWindowVisible(alvo)
print("diálogo ainda visível após Enter?", bool(vis))

if vis:
    # tentar WM_CLOSE
    user32.PostMessageW(alvo, WM_CLOSE, 0, 0)
    time.sleep(1)
    print("após WM_CLOSE:", bool(user32.IsWindowVisible(alvo)))
