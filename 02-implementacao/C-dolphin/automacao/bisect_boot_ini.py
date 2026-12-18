"""Bisecta qual arquivo/linha do perfil Dolphin1 faz o jogo travar no boot.

Para cada variante: monta um user dir temporario (Wii do perfil + INIs),
lanca Dolphin -u dir -e ROM, amostra o frame counter por leitura de memoria
e encerra o processo. Nao escreve no jogo.
"""
import ctypes
import ctypes.wintypes as wt
import shutil
import subprocess
import sys
import time
from pathlib import Path

RAIZ = Path(r"C:\Users\JAN\rf coop")
BASE = Path(r"C:\Users\JAN\AppData\Local\Temp\opencode")
PERFIL = RAIZ / "02-implementacao/C-dolphin/perfis/dolphin1"
APPDATA_CFG = Path(r"C:\Users\JAN\AppData\Roaming\Dolphin Emulator\Config")
EXE = Path(r"E:\GAMES\Dolphin-x64\Dolphin.exe")
ROM = Path(r"E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz")

k32 = ctypes.windll.kernel32
k32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
k32.OpenProcess.restype = wt.HANDLE
k32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                 ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
k32.CloseHandle.argtypes = [wt.HANDLE]


class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", ctypes.c_uint32), ("RegionSize", ctypes.c_size_t),
                ("State", ctypes.c_uint32), ("Protect", ctypes.c_uint32),
                ("Type", ctypes.c_uint32)]


def mem1(pid):
    h = k32.OpenProcess(0x0410, False, pid)
    if not h:
        return None
    try:
        addr = 0
        while True:
            mbi = MBI()
            r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
            if r != ctypes.sizeof(mbi):
                return None
            base = mbi.BaseAddress or 0
            if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize == 0x1800000:
                return base
            addr = base + mbi.RegionSize
            if addr > 0x7FFFFFFEFFFF:
                return None
    finally:
        k32.CloseHandle(h)


def ler(pid, endereco, tamanho=4):
    h = k32.OpenProcess(0x0410, False, pid)
    if not h:
        return None
    try:
        m1 = None
        addr = 0
        while True:
            mbi = MBI()
            r = k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi))
            if r != ctypes.sizeof(mbi):
                return None
            base = mbi.BaseAddress or 0
            if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize == 0x1800000:
                m1 = base
                break
            addr = base + mbi.RegionSize
            if addr > 0x7FFFFFFEFFFF:
                return None
        buf = ctypes.create_string_buffer(tamanho)
        n = ctypes.c_size_t()
        if not k32.ReadProcessMemory(h, ctypes.c_void_p(m1 + (endereco - 0x80000000)), buf, tamanho, ctypes.byref(n)):
            return None
        return int.from_bytes(buf.raw, "big")
    finally:
        k32.CloseHandle(h)


def testar(nome, ini_variant: Path):
    d = BASE / f"boot_{nome}"
    if d.exists():
        shutil.rmtree(d)
    d.mkdir(parents=True)
    shutil.copytree(PERFIL / "Wii", d / "Wii")
    shutil.copytree(APPDATA_CFG, d / "Config",
                    ignore=shutil.ignore_patterns("Profiles"))
    shutil.copy2(ini_variant, d / "Config" / "Dolphin.ini")
    p = subprocess.Popen([str(EXE), "-u", str(d), "-e", str(ROM)],
                         stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    frames = []
    try:
        time.sleep(25)
        for _ in range(5):
            if p.poll() is not None:
                break
            frames.append(ler(p.pid, 0x80570FF4))
            time.sleep(1.5)
    finally:
        p.kill()
        p.wait()
    vals = [f for f in frames if f is not None]
    ok = bool(vals) and any(v > 0 for v in vals) and vals[-1] != vals[0]
    print(f"{nome:28s} frames={[hex(v) for v in vals]} -> {'BOOT OK' if ok else 'TRAVADO'}", flush=True)
    return ok


if __name__ == "__main__":
    variantes = [("appdata", APPDATA_CFG / "Dolphin.ini"),
                 ("perfil", PERFIL / "Config" / "Dolphin.ini"),
                 ("appdata_rep", APPDATA_CFG / "Dolphin.ini"),
                 ("perfil_rep", PERFIL / "Config" / "Dolphin.ini")]
    res = {n: testar(n, p) for n, p in variantes}
    print(res)
