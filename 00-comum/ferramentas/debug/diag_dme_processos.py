"""Diagnóstico: quais processos Dolphin têm MEM1/MEM2 mapeados."""
import ctypes
import ctypes.wintypes as wt

kernel32 = ctypes.windll.kernel32

PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_OPERATION = 0x0008
PROCESS_VM_READ = 0x0010
PROCESS_VM_WRITE = 0x0020
ACCESS = PROCESS_QUERY_INFORMATION | PROCESS_VM_OPERATION | PROCESS_VM_READ | PROCESS_VM_WRITE

MEM_COMMIT = 0x1000
MEM_MAPPED = 0x40000
MEM1_SIZE = 24 * 1024 * 1024   # 0x1800000
MEM2_SIZE = 64 * 1024 * 1024   # 0x4000000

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

def regions(pid):
    h = kernel32.OpenProcess(ACCESS, False, pid)
    if not h:
        err = kernel32.GetLastError()
        print(f"  PID {pid}: OpenProcess FALHOU (erro {err})" + (" = ACCESS DENIED" if err == 5 else ""))
        return
    print(f"  PID {pid}: OpenProcess OK (handle {h})")
    mbi = MEMORY_BASIC_INFORMATION()
    addr = 0
    mem1 = mem2 = None
    count = 0
    while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        count += 1
        if mbi.RegionSize == MEM1_SIZE:
            print(f"    MEM1 cand: base=0x{mbi.BaseAddress or 0:08X} size=0x{mbi.RegionSize:X} type=0x{mbi.Type:X}")
            mem1 = mbi.BaseAddress
        elif mbi.RegionSize == MEM2_SIZE:
            print(f"    MEM2 cand: base=0x{mbi.BaseAddress or 0:08X} size=0x{mbi.RegionSize:X} type=0x{mbi.Type:X}")
            mem2 = mbi.BaseAddress
        addr = (mbi.BaseAddress or 0) + mbi.RegionSize
    print(f"    Total regiões: {count}; MEM1={'SIM' if mem1 else 'NAO'}; MEM2={'SIM' if mem2 else 'NAO'}")
    kernel32.CloseHandle(h)

for pid in (39156, 41352):
    print(f"=== PID {pid} ===")
    regions(pid)
    print()