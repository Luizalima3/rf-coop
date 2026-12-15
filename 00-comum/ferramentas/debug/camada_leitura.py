# -*- coding: utf-8 -*-
"""Camada de leitura compartilhada (somente leitura) para os scripts da Fase B.

Um único ponto de verdade para:
  - descoberta automática do processo Dolphin.exe e do PID real;
  - abertura do processo com verificação de handle;
  - descoberta dinâmica de MEM1/MEM2 por VirtualQueryEx;
  - identificação de MEM1 pelo frame counter (0x80570FF4 avançando);
  - verificação independente de acesso aos endereços Wii;
  - tratamento explícito de falha de leitura (retorna None, nunca dado falso).

NÃO escreve na RAM. NÃO usa PID ou endereço-base fixo.
Regras técnicas do projeto: distinguir fato de hipótese; nunca inventar leitura.
"""

from __future__ import annotations

import ctypes
import ctypes.wintypes as wt
import struct
import time
from datetime import datetime

# Endereços Wii conhecidos (fatos registrados no projeto)
FRAMECNT = 0x80570FF4          # contador de frames (retrace)
POOL = 0x804863D8              # pool de 33 slots de atores
POS_GLOBAL = 0x804B9F14        # vetor de posição global (3 floats BE) — NÃO é critério de prontidão
PLAYER_OBJ = 0x80571140        # ponteiro do Player Object
VT_PLAYER_REF = 0x80366250     # vtable de referência do Player Object
VT_RAGUNA_REF = 0x803500D0     # vtable de referência do ator Raguna (pool slot 7: 0x804863F4)
VT_RAGUNA_POOL0 = 0x80363E80   # vtable observada em pool[0] (objeto histórico/ator vivo)
KPAD0 = 0x803BF6E8             # buffer KPADStatus canal 0 (+0x843 bit0 = A; stick +0x60/+0x64)

MEM1_START, MEM1_END = 0x80000000, 0x81800000
MEM2_START, MEM2_END = 0x90000000, 0x94000000

PROCESS_ACCESS_READ = 0x0400 | 0x0010  # QUERY_INFORMATION | VM_READ — sem VM_WRITE/VM_OP

kernel32 = ctypes.windll.kernel32
kernel32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
kernel32.OpenProcess.restype = wt.HANDLE
kernel32.CloseHandle.argtypes = [wt.HANDLE]
kernel32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                       ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", ctypes.c_uint32), ("RegionSize", ctypes.c_size_t),
                ("State", ctypes.c_uint32), ("Protect", ctypes.c_uint32),
                ("Type", ctypes.c_uint32)]


def _snap_pids(nome="Dolphin.exe"):
    """Enumera PIDs de processos pelo nome exato (Toolhelp32)."""
    TH32CS_SNAPPROCESS = 0x2

    class PE(ctypes.Structure):
        _fields_ = [("dwSize", wt.DWORD), ("cntUsage", wt.DWORD),
                    ("th32ProcessID", wt.DWORD),
                    ("th32DefaultHeapID", ctypes.POINTER(ctypes.c_ulong)),
                    ("th32ModuleID", wt.DWORD), ("cntThreads", wt.DWORD),
                    ("th32ParentProcessID", wt.DWORD), ("pcPriClassBase", ctypes.c_long),
                    ("dwFlags", wt.DWORD), ("szExeFile", ctypes.c_char * 260)]

    k32 = ctypes.windll.kernel32
    snap = k32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if snap in (0, -1):
        return []
    pids, pe = [], PE()
    pe.dwSize = ctypes.sizeof(PE)
    if k32.Process32First(snap, ctypes.byref(pe)):
        while True:
            if pe.szExeFile.decode("ascii", "replace").lower() == nome.lower():
                pids.append(pe.th32ProcessID)
            if not k32.Process32Next(snap, ctypes.byref(pe)):
                break
    k32.CloseHandle(snap)
    return pids


def _regioes(handle):
    """Regiões comprometidas MAPPED do processo (candidatas a MEM1/MEM2)."""
    out, addr = [], 0
    while True:
        mbi = MBI()
        r = kernel32.VirtualQueryEx(handle, ctypes.c_void_p(addr),
                                    ctypes.byref(mbi), ctypes.sizeof(mbi))
        if r != ctypes.sizeof(mbi):
            break
        base = mbi.BaseAddress or 0
        nxt = base + mbi.RegionSize
        if nxt <= base or addr > 0x7FFFFFFEFFFF:
            break
        addr = nxt
        if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize >= 0x1000000:
            out.append((base, mbi.RegionSize))
    return out


class ErroLeitura(Exception):
    pass


class SessaoLeitura:
    """Sessão somente leitura contra um Dolphin vivo, com MEM1/MEM2 validados."""

    def __init__(self, pid=None):
        self.pid = pid
        self.handle = None
        self.mem1 = None
        self.mem2 = None
        self.regioes = []
        self._conectar()

    # --- conexão e validação ---
    def _conectar(self):
        pids = [self.pid] if self.pid else _snap_pids()
        if not pids:
            raise ErroLeitura("nenhum processo Dolphin.exe encontrado")
        for pid in pids:
            h = kernel32.OpenProcess(PROCESS_ACCESS_READ, False, pid)
            if not h:
                continue
            regs = _regioes(h)
            mem1 = self._achar_mem1(h, regs)
            if mem1:
                self.pid, self.handle = pid, h
                self.regioes = regs
                self.mem1 = mem1
                self.mem2 = self._achar_mem2(regs)
                self._verificar_acesso()
                return
            ctypes.windll.kernel32.CloseHandle(h)
        raise ErroLeitura("Dolphin encontrado, mas MEM1 válida não identificada "
                          "(frame counter não avançando — jogo rodando?)")

    @staticmethod
    def _frame_cnt(handle, mem1, espera=1.2):
        def le():
            b = ctypes.create_string_buffer(4)
            n = ctypes.c_size_t()
            ok = kernel32.ReadProcessMemory(
                handle, ctypes.c_void_p(mem1 + (FRAMECNT - MEM1_START)), b, 4, ctypes.byref(n))
            return struct.unpack(">I", b.raw)[0] if ok and n.value == 4 else None
        v1 = le()
        if v1 is None:
            return None, None
        time.sleep(espera)
        return v1, le()

    @classmethod
    def _achar_mem1(cls, handle, regs):
        """MEM1 correta = região onde o frame counter avança."""
        for base, size in regs:
            if size < 0x1800000:
                continue
            v1, v2 = cls._frame_cnt(handle, base)
            if v1 is not None and v2 is not None and v2 > v1:
                return base
        return None

    @staticmethod
    def _achar_mem2(regs):
        for base, size in regs:
            if size >= 0x4000000 and size != 0x1800000:
                return base
        return None

    def _verificar_acesso(self):
        """Verificação independente: leitura direta dos endereços Wii ancorados."""
        fr = self.u32(FRAMECNT)
        if fr is None:
            raise ErroLeitura("frame counter 0x%08X ilegível após conexão" % FRAMECNT)
        p0 = self.u32(POOL)
        if p0 is None:
            raise ErroLeitura("pool 0x%08X ilegível após conexão" % POOL)

    # --- leituras ---
    def ler(self, addr_wii, n=4):
        """Lê n bytes de um endereço Wii (MEM1 ou MEM2). None em falha."""
        if addr_wii is None:
            return None
        if MEM1_START <= addr_wii < MEM1_END and self.mem1:
            host = self.mem1 + (addr_wii - MEM1_START)
        elif MEM2_START <= addr_wii < MEM2_END and self.mem2:
            host = self.mem2 + (addr_wii - MEM2_START)
        else:
            return None
        b = ctypes.create_string_buffer(n)
        got = ctypes.c_size_t()
        ok = kernel32.ReadProcessMemory(self.handle, ctypes.c_void_p(host),
                                        b, n, ctypes.byref(got))
        if not ok or got.value != n:
            return None
        return b.raw

    def u32(self, a):
        r = self.ler(a, 4)
        return struct.unpack(">I", r)[0] if r else None

    def f32(self, a):
        r = self.ler(a, 4)
        return struct.unpack(">f", r)[0] if r else None

    def floats(self, a, n=3):
        r = self.ler(a, 4 * n)
        return list(struct.unpack(">%df" % n, r)) if r else None

    # --- validações de ponteiro ---
    @staticmethod
    def ponteiro_plausivel(v):
        return (isinstance(v, int) and v % 4 == 0
                and ((MEM1_START <= v < MEM1_END) or (MEM2_START <= v < MEM2_END)))

    # --- marcadores de prontidão ---
    def marcadores(self):
        """Todos os marcadores exigidos pela Fase B (releitura a cada chamada)."""
        fr = self.u32(FRAMECNT)
        p_obj = self.u32(PLAYER_OBJ)
        pool0 = self.u32(POOL)
        return {
            "timestamp": datetime.now().isoformat(timespec="milliseconds"),
            "frame_counter": fr,
            "player_obj_ptr": p_obj,
            "player_obj_plausivel": self.ponteiro_plausivel(p_obj),
            "player_obj_vtable": self.u32(p_obj) if p_obj else None,
            "pool0": pool0,
            "pool0_plausivel": self.ponteiro_plausivel(pool0),
            "pool0_vtable": self.u32(pool0) if pool0 else None,
            "pos_global": self.floats(POS_GLOBAL),
            "pid": self.pid,
            "mem1_base": hex(self.mem1) if self.mem1 else None,
            "mem2_base": hex(self.mem2) if self.mem2 else None,
        }

    def pronto_para_coleta(self, marcadores=None):
        """Prontidão combinada (NÃO usa 0x804B9F14 != 0 como critério)."""
        m = marcadores or self.marcadores()
        if not m["frame_counter"]:
            return False, "sem frame counter"
        vtp = m["player_obj_vtable"]
        vtr = m["pool0_vtable"]
        ok = (m["player_obj_plausivel"] and vtp == VT_PLAYER_REF
              and m["pool0_plausivel"] and vtr is not None
              and (vtr in (VT_RAGUNA_POOL0, VT_RAGUNA_REF) or self.ponteiro_plausivel(vtr)))
        if not ok:
            return False, ("esperando: player_obj=%s vt=%s pool0=%s vt=%s"
                           % (hex(m["player_obj_ptr"] or 0), hex(vtp or 0),
                              hex(m["pool0"] or 0), hex(vtr or 0)))
        return True, "jogável"

    def kpad_estado(self):
        """Estado de input KPAD canal 0 (fatos: +0x843 bit0=A; stick +0x60/+0x64)."""
        raw = self.ler(KPAD0, 0x900)
        if not raw:
            return None
        return {
            "btn_0x843": raw[0x843] if len(raw) > 0x843 else None,
            "stick_x_0x60": struct.unpack(">f", raw[0x60:0x64])[0],
            "stick_y_0x64": struct.unpack(">f", raw[0x64:0x68])[0],
        }

    def fechar(self):
        if self.handle:
            kernel32.CloseHandle(self.handle)
            self.handle = None
