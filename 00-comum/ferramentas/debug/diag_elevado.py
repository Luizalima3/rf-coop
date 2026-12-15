"""Diagnóstico ELEVADO do DME - roda como admin, escreve resultado em arquivo absoluto."""
import ctypes
import ctypes.wintypes as wt
import struct
import sys

OUT = r"C:\Users\JAN\rf coop\00-comum\logs\diag_elevado_out.txt"
lines = []
def log(msg=""):
    print(msg)
    lines.append(str(msg))

kernel32 = ctypes.windll.kernel32
PROCESS_ALL_ACCESS_N = 0x0400 | 0x0008 | 0x0010 | 0x0020
MEM1_SIZE = 24 * 1024 * 1024
MEM2_SIZE = 64 * 1024 * 1024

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

def check_pid(pid):
    h = kernel32.OpenProcess(PROCESS_ALL_ACCESS_N, False, pid)
    if not h:
        log(f"PID {pid}: OpenProcess FALHOU (erro {kernel32.GetLastError()})")
        return
    log(f"PID {pid}: OpenProcess OK")
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    mem1 = mem2 = None
    while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        if mbi.RegionSize == MEM1_SIZE:
            mem1 = mbi.BaseAddress
            log(f"  MEM1 @ 0x{mem1 or 0:08X} (0x{mbi.RegionSize:X}) type=0x{mbi.Type:X}")
        elif mbi.RegionSize == MEM2_SIZE:
            mem2 = mbi.BaseAddress
            log(f"  MEM2 @ 0x{mem2 or 0:08X} (0x{mbi.RegionSize:X}) type=0x{mbi.Type:X}")
        addr = (mbi.BaseAddress or 0) + mbi.RegionSize
    log(f"  MEM1={'SIM' if mem1 else 'NAO'} MEM2={'SIM' if mem2 else 'NAO'}")
    if mem1:
        # frame counter: 0x80570FF4 -> offset from MEM1 base
        buf = ctypes.create_string_buffer(4)
        read = ctypes.c_size_t()
        off = 0x80570FF4 - 0x80000000
        ok = kernel32.ReadProcessMemory(h, ctypes.c_void_p((mem1 or 0) + off), buf, 4, ctypes.byref(read))
        if ok:
            frame = struct.unpack(">I", buf.raw)[0]
            log(f"  frame counter @0x80570FF4 = 0x{frame:X}")
        else:
            log(f"  ReadProcessMemory falhou (erro {kernel32.GetLastError()})")
    kernel32.CloseHandle(h)

def main():
    log("=== ELEVADO: admin=%s ===" % ctypes.windll.shell32.IsUserAnAdmin())
    pids = [int(a) for a in sys.argv[1:]] or [39156, 41352]
    for pid in pids:
        check_pid(pid)
        log()
    # DME hook
    log("=== DME hook ===")
    try:
        import dolphin_memory_engine as dme
        dme.hook()
        log(f"is_hooked: {dme.is_hooked()}")
        log(f"status: {dme.get_status()}")
        if dme.is_hooked():
            frame = struct.unpack(">I", dme.read_bytes(0x80570FF4, 4))[0]
            log(f"frame counter via DME: 0x{frame:X}")
            pool7 = struct.unpack(">I", dme.read_bytes(0x804863D8 + 7*4, 4))[0]
            log(f"pool[7]: 0x{pool7:08X}")
            pool5 = struct.unpack(">I", dme.read_bytes(0x804863D8 + 5*4, 4))[0]
            log(f"pool[5]: 0x{pool5:08X}")
            mb = dme.read_bytes(0x80408220, 20)
            flag, slot = struct.unpack(">II", mb[:8])
            x, y, z = struct.unpack(">fff", mb[8:20])
            log(f"mailbox 0x80408220: flag={flag} slot={slot} pos=({x:.1f},{y:.1f},{z:.1f})")
            limite = struct.unpack(">I", dme.read_bytes(0x8046B7EC, 4))[0]
            log(f"limite atores: {limite}")
    except Exception as e:
        log(f"ERRO: {e}")
    with open(OUT, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))

if __name__ == "__main__":
    main()