"""Tenta despausar usando UI do Dolphin (menu Options > Pause) via automação Win32.

Dolphin pausa automaticamente após load de savestate por opção PauseOnFocusLost=False
mas savestate via -s pode deixar core em break (GDB). Tentativa: menu hotkey F2 do Dolphin
(própria, não do jogo) — F2 = TogglePause em perfil? Verificar a hotkey real via UI.
Fallback: clicar direto no botão Pause da toolbar do Dolphin.
"""
import ctypes, ctypes.wintypes as wt, time
import dolphin_memory_engine as dme, struct

user32 = ctypes.windll.user32
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
hwnd_main = None

def cb(h, l):
    global hwnd_main
    if not user32.IsWindowVisible(h): return 1
    t = ctypes.create_unicode_buffer(256)
    user32.GetWindowTextW(h, t, 256)
    if "Dolphin" in t.value and "Rune" not in t.value:
        hwnd_main = h
    return 1

user32.EnumWindows(CW(cb), 0)
print("hwnd Dolphin main:", hwnd_main)

dme.hook()
FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR,4))[0]

if hwnd_main:
    # enumerar menu da janela
    hmenu = user32.GetMenu(hwnd_main)
    print("menu handle:", hmenu)
    # Dolphin Qt não usa GetMenu — tentar SendMessage WM_COMMAND para o ID do Pause
    # Dolphin Qt toolbars: ação Pause tem ID interno; tentar clicar coordenadas conhecidas
    # Alternativa: teclas Qt do Dolphin (View > Pause)
    user32.SetForegroundWindow(hwnd_main)
    time.sleep(0.8)
    for vk, name in ((0x72,"F3"),(0x79,"F10"),(0x20,"SPACE"),(0x0D,"ENTER")):
        user32.keybd_event(vk, 0, 0, 0)
        user32.keybd_event(vk, 0, 2, 0)
        time.sleep(1.5)
        a = frame(); time.sleep(4); b = frame()
        print(f"{name}: {a:#x}->{b:#x} delta={b-a}")
        if b - a > 0:
            print(f"✅ retomado com {name}"); break
