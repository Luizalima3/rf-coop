"""Fecha diálogo 'Aviso' usando EnumWindows global (sem filtrar pid primeiro)."""
import ctypes, ctypes.wintypes as wt, time

user32 = ctypes.windll.user32
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)

found = []
def cb(hwnd, lparam):
    if not user32.IsWindowVisible(hwnd):
        return 1
    txt = ctypes.create_unicode_buffer(256)
    user32.GetWindowTextW(hwnd, txt, 256)
    cls = ctypes.create_unicode_buffer(256)
    user32.GetClassNameW(hwnd, cls, 256)
    found.append((hwnd, txt.value, cls.value))
    return 1

user32.EnumWindows(CW(cb), 0)
print("Top-level visíveis com 'Dolphin' ou 'Aviso':")
alvo = None
for hwnd, title, cls in found:
    if "Dolphin" in title or "Aviso" in title or cls.startswith("#"):
        print(f"  hwnd={hwnd:#x} title='{title}' class='{cls}'")
        if "Aviso" in title:
            alvo = hwnd

if alvo:
    # enumerar children
    kids = []
    def cbc(h, l):
        kids.append(h); return 1
    CE = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
    user32.EnumChildWindows(alvo, CE(cbc), 0)
    print(f"children de 'Aviso': {len(kids)}")
    BM_CLICK = 0x00F5
    for ch in kids:
        txt = ctypes.create_unicode_buffer(128)
        cls2 = ctypes.create_unicode_buffer(128)
        user32.GetWindowTextW(ch, txt, 128)
        user32.GetClassNameW(ch, cls2, 128)
        print(f"  child {ch:#x} class='{cls2.value}' text='{txt.value}'")
        if cls2.value == "Button" or "OK" in txt.value:
            user32.PostMessageW(ch, BM_CLICK, 0, 0)
            print("  -> clicado")
            time.sleep(0.6)
            break
else:
    print("diálogo 'Aviso' não encontrado — talvez título diferente")
    # listar últimos 12 títulos
    for hwnd, title, cls in found[-14:]:
        print(f"  {hwnd:#x} '{title}' '{cls}'")
