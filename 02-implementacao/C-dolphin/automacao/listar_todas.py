import win32gui

hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t or 'Debug' in t or 'RUFEMV' in t:
            hs.append((h, t))
    return True

win32gui.EnumWindows(cb, None)
for h, t in hs:
    print(hex(h), repr(t), win32gui.GetWindowRect(h))
