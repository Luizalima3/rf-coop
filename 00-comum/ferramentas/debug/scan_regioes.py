"""Varredura ampla de regiões grandes no Dolphin real (41352) - roda elevado."""
import ctypes
import ctypes.wintypes as wt
import struct
import sys

OUT = r"C:\Users\JAN\rf coop\scan_regioes_out.txt"
lines = []
def log(msg=""):
    print(msg)
    lines.append(str(msg))

kernel32 = ctypes.windll.kernel32
ACCESS = 0x0400 | 0x0008 | 0x0010 | 0x0020

class MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wt.DWORD),
        ("RegionSize", ctypes.c_size_t),
        ("State", wt.DWORD),
        ("Protect", wt.DWORD),
        ("Type", wt.DWORD),
    ]

def scan(pid):
    h = kernel32.OpenProcess(ACCESS, False, pid)
    if not h:
        log(f"PID {pid}: OpenProcess falhou {kernel32.GetLastError()}")
        return
    log(f"=== PID {pid}: regiões >= 8MB ===")
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        if mbi.RegionSize >= 8 * 1024 * 1024:
            tipos = {0x20000: "PRIVATE", 0x40000: "MAPPED", 0x1000000: "IMAGE"}
            log(f"  0x{mbi.BaseAddress or 0:012X} size=0x{mbi.RegionSize:X} state=0x{mbi.State:X} type={tipos.get(mbi.Type, hex(mbi.Type))} protect=0x{mbi.Protect:X}")
        addr = (mbi.BaseAddress or 0) + mbi.RegionSize
    kernel32.CloseHandle(h)

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 41352
scan(pid)
with open(OUT, "w", encoding="utf-8") as f:
    f.write("\n".join(lines))