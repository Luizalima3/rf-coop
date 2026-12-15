# -*- coding: utf-8 -*-
"""Carga do save — JIT PID 17400, MEM1 0x1882a5b0000. Foco por clique."""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

PID = 17400
MEM1 = 0x1882A5B0000
MEM2 = None  # heap
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, PID)


class MBI(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", ctypes.c_uint32),
        ("RegionSize", ctypes.c_size_t),
        ("State", ctypes.c_uint32),
        ("Protect", ctypes.c_uint32),
        ("Type", ctypes.c_uint32),
    ]


addr = 0
while True:
    mbi = MBI()
    if k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) != ctypes.sizeof(mbi):
        break
    base = mbi.BaseAddress or 0
    nxt = base + mbi.RegionSize
    if nxt <= base:
        break
    addr = nxt
    if addr > 0x7FFFFFFEFFFF:
        break
    if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize == 0x4000000:
        MEM2 = base
        break

print("MEM2:", hex(MEM2) if MEM2 else None)


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def rdh(a, n=4):
    if MEM2 is None:
        return None
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM2 + (a - 0x90000000)), b, n, None)
    return b.raw if ok else None


def wr1(a, data):
    k32.WriteProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), data, len(data), None)


def wrh(a, data):
    if MEM2 is not None:
        k32.WriteProcessMemory(h, ctypes.c_void_p(MEM2 + (a - 0x90000000)), data, len(data), None)


def u32h(a):
    r = rdh(a)
    return struct.unpack(">I", r)[0] if r else 0


def f32h(a):
    r = rdh(a)
    return struct.unpack(">f", r)[0] if r else 0.0


# --- foco por clique ---
import win32gui
import win32con

hs = []
def cb(hh, _):
    if "Dolphin" in win32gui.GetWindowText(hh) and win32gui.IsWindowVisible(hh):
        hs.append(hh)
    return True
win32gui.EnumWindows(cb, None)
HH = hs[0]
win32gui.ShowWindow(HH, win32con.SW_RESTORE)
win32gui.SetForegroundWindow(HH)
time.sleep(0.5)
l, tp, r, b = win32gui.GetWindowRect(HH)
user32 = ctypes.windll.user32
user32.SetCursorPos((l + r) // 2, (tp + b) // 2)
user32.mouse_event(2, 0, 0, 0, 0)
user32.mouse_event(4, 0, 0, 0, 0)
time.sleep(0.4)
kb = ctypes.windll.user32


def A(ms=180):
    kb.keybd_event(0x46, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x46, 0, 2, 0)


def START(ms=180):
    kb.keybd_event(0x4E, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(0x4E, 0, 2, 0)


def pool_vivo():
    for i in range(33):
        p = u32h if False else None
    # pool vive em MEM2 heap
    for i in range(33):
        p = u32h(0x804863D8 + i * 4)
        if p and u32h(p + 0x260) == 1:
            return i, p
    return None, 0


def pos_global():
    b = rd(0x804B9F14, 12)
    return struct.unpack(">fff", b) if b else (0, 0, 0)


EV = {"inicio": datetime.now().isoformat(timespec="seconds")}
# carga
A(); time.sleep(5)
A(); time.sleep(6)
START(); time.sleep(7)
START(); time.sleep(10)
for ciclo in range(30):
    slot, p = pool_vivo()
    linha = {"ciclo": ciclo, "slot": slot, "pool": hex(p) if p else None,
             "pos_global": [round(v, 1) for v in pos_global()],
             "frame": hex(struct.unpack(">I", rd(0x80570FF4))[0])}
    print(linha, flush=True)
    EV[f"c{ciclo}"] = linha
    if slot is not None:
        print("JOGAVEL")
        break
    A(); time.sleep(4)

json.dump(EV, open(r"00-comum\evidencias\poc_pc07\execucao_2\carga_jit4.json", "w"), indent=2, default=str)
