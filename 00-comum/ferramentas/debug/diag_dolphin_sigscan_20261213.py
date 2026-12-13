# Procura assinatura "benchmark" de MEM1 emulada: a constante GC 0x81400 (buffer de video)
# OU o valor da vtable de Raguna 0x80363E80 LE (80 3E 36 80) OU 0x80366250 (Player).
# Tambem procura o valor do pool pointer LIDO (0x804863D8) para restringir onde fica MEM1.
# Read-only.
import ctypes, struct, sys

k32 = ctypes.windll.kernel32
pid = int(sys.argv[1]) if len(sys.argv) > 1 else None
if not pid:
    out = subprocess.run(["tasklist","/FI","IMAGENAME eq Dolphin.exe","/FO","CSV"], capture_output=True, text=True).stdout
    for line in out.splitlines():
        if line.lower().startswith('"dolphin'):
            pid = int(line.split('","')[1]); break

h = k32.OpenProcess(0x0410, False, pid)
print("pid=",pid,"handle=",hex(h or 0))

class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p),("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", ctypes.c_ulong),("RegionSize", ctypes.c_size_t),
                ("State", ctypes.c_ulong),("Protect", ctypes.c_ulong),("Type", ctypes.c_ulong)]

regions = []
addr = 0x10000
mbi = MBI()
while addr < 0x7FFFFFFFFFFF:
    if not k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)): break
    if mbi.State == 0x1000: regions.append((mbi.BaseAddress, mbi.RegionSize))
    addr += mbi.RegionSize

targets = {
    "pool_ptr_0x804863D8": struct.pack("<I", 0x804863D8),
    "pool_ptr_0x804863EC": struct.pack("<I", 0x804863EC),
    "vtable_raguna_0x80363E80": struct.pack("<I", 0x80363E80),
    "vtable_player_0x80366250": struct.pack("<I", 0x80366250),
    "list_ptr_0x8046B7E4": struct.pack("<I", 0x8046B7E4),
}
counts = {k:0 for k in targets}
found  = {k:[] for k in targets}
for base, size in regions:
    if size > 0x8000000: continue
    buf = ctypes.create_string_buffer(size)
    read = ctypes.c_size_t(0)
    if not k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(read)): continue
    n = read.value
    data = buf.raw[:n]
    for name, pat in targets.items():
        i = data.find(pat)
        while i != -1 and counts[name] < 8:
            counts[name]+=1
            if len(found[name])<8: found[name].append(base+i)
            i = data.find(pat, i+1)
for name in targets:
    print(name, "hits=", counts[name], "first=", [hex(x) for x in found[name][:4]])
