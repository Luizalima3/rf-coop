# -*- coding: utf-8 -*-
"""Sequencia de carga do save no jogo (interpreter lento): titulo -> CONTINUE -> slot -> Play.

Depois monitora o pool ate um ator aparecer (estado jogavel) e salva F5.
"""
import ctypes
import struct
import subprocess
import shutil
import time
import os

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
# nova base MEM1 pode mudar apos reinicio do Dolphin — reresolver por VirtualQueryEx
EVID = r"c:\Users\JAN\rf coop\00-comum\evidencias\poc_pc07"
os.makedirs(EVID, exist_ok=True)


def achar_mem1():
    """Retorna (pid, base) da regiao MEM_MAPPED de 0x1800000 B do processo Dolphin."""
    import ctypes.wintypes as wt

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

    k32 = ctypes.windll.kernel32
    for pid in (p for p in _pids()):
        h = k32.OpenProcess(0x438, False, pid)
        if not h:
            continue
        addr = 0
        mbi = MBI()
        while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
            base = mbi.BaseAddress or 0
            nxt = base + mbi.RegionSize
            if nxt <= base:
                break
            addr = nxt
            if addr > 0x7FFFFFFEFFFF:
                break
            if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize == 0x1800000:
                return pid, base
    return None, None


def _pids():
    import ctypes

    arr = (ctypes.c_uint32 * 4096)()
    ret = ctypes.windll.psapi.EnumProcesses(arr, ctypes.sizeof(arr))
    n = ret // 4
    return [arr[i] for i in range(n) if arr[i]]


PID, BASE = achar_mem1()
print(f"PID={PID} MEM1 base={hex(BASE) if BASE else None}")
if not BASE:
    # fallback: processo unico visivel
    import subprocess
    out = subprocess.run(["powershell", "-c", "(Get-Process Dolphin).Id"], capture_output=True, text=True).stdout.split()
    PID = int(out[-1])
    print("fallback PID:", PID)
h = ctypes.windll.kernel32.OpenProcess(0x438, False, PID)
kb = ctypes.windll.user32


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = ctypes.windll.kernel32.ReadProcessMemory(h, ctypes.c_void_p(BASE + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = rd(a)
    return struct.unpack(">I", r)[0] if r else None


def tecla(vk, ms=140):
    kb.keybd_event(vk, 0, 0, 0)
    time.sleep(ms / 1000.0)
    kb.keybd_event(vk, 0, 2, 0)


def foto(nome):
    subprocess.run(["python", r"00-comum\ferramentas\debug\foto_jogo.py"], cwd=r"c:\Users\JAN\rf coop")
    try:
        shutil.copy2(r"02-implementacao\C-dolphin\automacao\render_agora.png", os.path.join(EVID, nome))
    except OSError:
        pass


# aguardar o jogo chegar ao titulo: frame counter avancando e pool zerado
print("aguardando titulo (frame avancando)...")
for i in range(30):
    fr = u32(0x80570FF4)
    if fr and fr > 0x1000:
        break
    time.sleep(4)
print("frame:", hex(u32(0x80570FF4)))

# sequencia de carga com pausas longas
tecla(0x46); time.sleep(10)   # A no titulo
tecla(0x46); time.sleep(10)   # A em CONTINUE
tecla(0x4E); time.sleep(10)   # Start no slot
tecla(0x4E); time.sleep(10)   # Start em Play
print("carga enviada")

foto("exec2_carregando.png")

# monitor: quando pool0 ganhar ator, salvar savestate F5
print("aguardando estado jogavel...")
for i in range(60):
    p0 = u32(0x804863D8)
    if p0:
        print(f"ATOR APARECEU (pool0={hex(p0)}) — salvando F5")
        time.sleep(4)
        tecla(0x74)  # F5
        time.sleep(6)
        foto("exec2_estado_jogavel.png")
        break
    time.sleep(5)
else:
    print("timeout sem ator")
