"""Procura TODAS as janelas do processo Dolphin (inclusive invisíveis e filhas)."""
import ctypes, ctypes.wintypes as wt, subprocess

user32 = ctypes.windll.user32

out = subprocess.run(["powershell", "-c", "(Get-Process Dolphin).Id"], capture_output=True, text=True).stdout.strip()
pid = int(out.splitlines()[0])
print("PID Dolphin:", pid)

CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
allw = []
def cb(h, l):
    p = wt.DWORD()
    user32.GetWindowThreadProcessId(h, ctypes.byref(p))
    if p.value == pid:
        t = ctypes.create_unicode_buffer(256)
        user32.GetWindowTextW(h, t, 256)
        c = ctypes.create_unicode_buffer(128)
        user32.GetClassNameW(h, c, 128)
        allw.append((h, t.value, c.value, bool(user32.IsWindowVisible(h))))
    return 1
user32.EnumWindows(CW(cb), 0)
print("janelas do Dolphin:")
for h, t, c, v in allw:
    print(f"  {h:#x} vis={v} class='{c}' title='{t}'")

# enumerar filhos da principal (título Rune Factory)
for h, t, c, v in allw:
    if v and t:
        kids = []
        def cbc(k, l):
            kids.append(k); return 1
        CE = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
        user32.EnumChildWindows(h, CE(cbc), 0)
        print(f"'{t}' ({h:#x}) tem {len(kids)} children")
