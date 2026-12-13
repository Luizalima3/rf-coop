"""Diagnóstico: enumera regiões MAPPED dos processos Dolphin e mostra
por que nenhuma passa na validação de âncoras (somente-leitura)."""
import ctypes, ctypes.wintypes as wt, os, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                "..", "ferramentas", "dme_shim"))
import dolphin_memory_engine as dme

pids = dme._dolphin_pids()
print("PIDs Dolphin:", pids)
kernel32 = dme.kernel32
for pid in pids:
    h = kernel32.OpenProcess(dme.PROCESS_ACCESS, False, pid)
    print(f"--- PID {pid}: handle={bool(h)}")
    if not h:
        continue
    mbi = dme._MEMORY_BASIC_INFORMATION()
    addr = 0
    regs = []
    while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        base = mbi.BaseAddress or 0
        if mbi.State == dme.MEM_COMMIT and mbi.Type == dme.MEM_MAPPED and mbi.RegionSize >= 0x1000000:
            regs.append((base, mbi.RegionSize))
            # tenta âncoras em qualquer região grande
            for name, ca, va in [("frame 0x80570FF4", 0x80570FF4, base + 0x570FF4),
                                 ("frame(reg+570FF4)", None, base + (0x570FF4 if base < 0x1000000 else 0))]:
                pass
                w2 = dme._read(h, base + 0x1, 4)   # WORD @endereço base_game+0x01 = frame counter 0x80000001
                w3 = dme._read(h, base + 0x9, 4)   # WORD @base_game+0x09 = 0x01800000
                w4 = dme._read(h, base + 0x4863EC, 4)
                f1 = int.from_bytes(w2,'big') if w2 else None
                f2 = int.from_bytes(w3,'big') if w3 else None
                match = (f1 is not None and (f1 >> 16) == 0x8000) and (f2 == 0x01800000)
                print(f"  CANDIDATA base=0x{base:X} size=0x{mbi.RegionSize:X}: word@0x01=0x{(f1 or 0):08X} word@0x09=0x{(f2 or 0):08X} {'<== MATCH' if match else ''} poolptr@0x4863EC={'None' if not w4 else hex(int.from_bytes(w4,'big'))}")
        addr = base + mbi.RegionSize
        if addr > 0x80000000_0000:
            break
    if not regs:
        print("  (nenhuma região MAPPED >= 16 MiB)")
    kernel32.CloseHandle(h)

print("--- discriminador: assinatura de instrução @0x270FF4 (= 0x7C0802A6, mflr r0) ---")
kernel32 = dme.kernel32
for pid in pids:
    h = kernel32.OpenProcess(dme.PROCESS_ACCESS, False, pid)
    if not h:
        continue
    mbi = dme._MEMORY_BASIC_INFORMATION()
    addr = 0
    while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        base = mbi.BaseAddress or 0
        if mbi.State == dme.MEM_COMMIT and mbi.Type == dme.MEM_MAPPED and mbi.RegionSize >= 0x1000000:
            w27 = dme._read(h, base + 0x270FF4, 4)  # corresponde a RAM 0x80270FF4
            sig = int.from_bytes(w27,'big') if w27 else 0
            is_sig = (sig == 0x7C0802A6)
            w = dme._read(h, base + 0x4863EC, 4)
            if is_sig or w:
                w2 = dme._read(h, base + 0x49B14D, 1)  # byte A classe slot 5
                w4 = dme._read(h, base + 0x5B90A0, 4)
                print(f"  base=0x{base:X} size=0x{mbi.RegionSize:X}: sig@+0x270FF4=0x{sig:08X}{' <== RAM JIT?' if is_sig else ''} poolptr@0x4863EC={'None' if not w else hex(int.from_bytes(w,'big'))} byteA@+0x49B14D={'None' if not w2 else hex(w2[0])} word@+0x5B90A0={'None' if not w4 else hex(int.from_bytes(w4,'big'))}")
        addr = base + mbi.RegionSize
        if addr > 0x80000000_0000:
            break
    kernel32.CloseHandle(h)
