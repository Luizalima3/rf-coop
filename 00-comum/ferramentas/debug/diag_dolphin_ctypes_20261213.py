# Diagnostico Dolphin: usa ctypes (Python stdlib), SEM psutil, SEM psapi.
# Fase 1: localiza PID via OpenProcess enumeration fallback = tasklist.
# Fase 2: VirtualQueryEx para mapear regioes commitadas.
# Fase 3: procura assinatura 0x804863EC (LE: EC 63 48 80) = ponteiro pool atores.
# Read-only.
import ctypes, ctypes.wintypes as wt, subprocess, sys, struct

k32 = ctypes.windll.kernel32
PROCESS_VM_READ = 0x0010
PROCESS_QUERY_INFORMATION = 0x0400

class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p),
                ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", ctypes.c_ulong),
                ("RegionSize", ctypes.c_size_t),
                ("State", ctypes.c_ulong),
                ("Protect", ctypes.c_ulong),
                ("Type", ctypes.c_ulong)]

def get_pid(name="Dolphin.exe"):
    out = subprocess.run(["tasklist","/FI",f"IMAGENAME eq {name}","/FO","CSV"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        if line.lower().startswith(f'"{name.lower()}"'):
            return int(line.split('","')[1])
    return None

pid = get_pid()
print("pid=", pid)
if not pid:
    sys.exit(1)

h = k32.OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, False, pid)
print("handle=", hex(h or 0), "err=", k32.GetLastError())
if not h:
    sys.exit(1)

# mapear regioes
regions = []
addr = 0x10000
MAX = 0x7FFFFFFFFFFF
mbi = MBI()
while addr < MAX:
    ret = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
    if not ret:
        break
    if mbi.State == 0x1000:  # MEM_COMMIT
        regions.append((mbi.BaseAddress, mbi.RegionSize))
    addr += mbi.RegionSize
print("committed_regions=", len(regions))
big = [r for r in regions if r[1] >= 0x1000000]
print("regions_ge_16MB=", len(big))
for base, size in big[:30]:
    print("  base=0x%X size=0x%X" % (base, size))

# procurar assinatura nas regioes grandes
pat = struct.pack("<I", 0x804863EC)
total_scanned = 0
hits = []
for base, size in big:
    buf = ctypes.create_string_buffer(size)
    read = ctypes.c_size_t(0)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(read))
    n = read.value
    if not ok or n == 0:
        continue
    data = buf.raw[:n]
    total_scanned += n
    idx = data.find(pat)
    while idx != -1 and len(hits) < 20:
        hits.append((base + idx, idx))
        idx = data.find(pat, idx + 1)
print("scanned_bytes=0x%X" % total_scanned)
print("hits=", len(hits))
for va, off in hits:
    print("  vaddr=0x%X regoff=0x%X" % (va, off))
