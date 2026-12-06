#!/usr/bin/env python3
import win32gui
hs = []
def cb(h, _):
    if win32gui.IsWindowVisible(h):
        t = win32gui.GetWindowText(h)
        if 'Dolphin' in t and '|' in t:
            hs.append((h, t))
    return True
win32gui.EnumWindows(cb, None)
for h, t in hs:
    print(hex(h), repr(t), win32gui.GetWindowRect(h), 'restaurada=', not win32gui.IsIconic(h))
