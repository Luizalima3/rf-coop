# Varredura read-only: localiza o bloco MEM1 emulado do Dolphin procurando
# o ponteiro do pool de atores (0x804863EC / 0x804863D8) na memória do processo.
# Read-only: apenas OpenProcess + VirtualQueryEx + ReadProcessMemory.
import ctypes, struct, sys, time

k = ctypes.windll.kernel32
PID = int(sys.argv[1]) if len(sys.argv) > 1 else 33544
OUT = r"c:\Users\JAN\rf coop\00-comum\evidencias\mem1_poolptr_20261213.txt"

h = k.OpenProcess(0x410, False, PID)
assert h, "open fail"

class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', ctypes.c_ulong), ('RegionSize', ctypes.c_size_t),
                ('State', ctypes.c_ulong), ('Protect', ctypes.c_ulong), ('Type', ctypes.c_ulong)]

regs = [tuple(map(lambda x: int(x, 16), l.split()))
        for l in open(r"c:\Users\JAN\rf coop\00-comum\ferramentas\debug\mem_regions_20261213.txt")]

buf = ctypes.create_string_buffer(0x8000000)
r = ctypes.c_size_t(0)
pats = {b'ec': struct.pack('<I', 0x804863EC), b'd8': struct.pack('<I', 0x804863D8)}
hits, scanned = [], 0
t0 = time.time()
for b, s in regs:
    if s > 0x8000000:
        continue
    scanned += s
    if k.ReadProcessMemory(h, ctypes.c_void_p(b), buf, s, ctypes.byref(r)) and r.value > 0:
        d = buf.raw[:r.value]
        for tag, p in pats.items():
            i = d.find(p)
            while i != -1:
                hits.append((b + i, tag.decode()))
                i = d.find(p, i + 1)
                if len(hits) > 50:
                    break
    if time.time() - t0 > 590:
        print("time budget reached at", hex(b))
        break

with open(OUT, "w") as f:
    for a, t in hits:
        f.write(hex(a) + " " + t + "\n")
print("scanned MB:", scanned >> 20, "hits:", len(hits), "elapsed:", round(time.time() - t0, 1))
for a, t in hits[:20]:
    print(hex(a), t)
