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
VT_PLAYER_REF = 0x80366250     # vtable do Player Object (classe própria)
# Nomes históricos mantidos por compatibilidade; a identidade dos objetos
# abaixo NÃO está provada. 0x80363E80 é a vtable do ator humanoide do pool;
# 0x803500D0 foi observada em pool[0] em uma sessão (classe não identificada).
VT_RAGUNA_REF = 0x803500D0
# ATENCAO: pool[0] NAO e garantidamente o personagem controlado - na virada
# de cena/titulo/menu o slot ativo muda. Use diagnostico_jogador.py para
# identificar dinamicamente o jogador de cada PID.
VT_RAGUNA_POOL0 = 0x80363E80
VT_CONHECIDAS = {VT_RAGUNA_REF, VT_RAGUNA_POOL0}
KPAD0 = 0x803BF6E8             # buffer KPADStatus canal 0 (+0x843 bit0 = A; stick +0x60/+0x64)
LISTA_ACOES = 0x8046AD74       # cabeça da lista de objetos atualizados (FUN_80074EB8)
NODE_OBJ_OFF = 0x08            # nó+8 = objeto (FUN_8007AEDC: [0]=next,[1]=prev,[2]=obj)
NODE_PTR_OFF = 0x15C           # Player+0x15C = nó da lista (FUN_80075094)
FLAGS_9C_OFF = 0x9C           # Player+0x9C = flags; bit 31 = gate de atualização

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


# Handle PRIVADO de VirtualQueryEx: o dme_shim configura a MESMA funcao global
# com a struct dele; usar o objeto compartilhado quebra com ArgumentError
# quando SessaoLeitura e DME coexistem no processo. Um WinDLL novo tem
# objetos de funcao proprios, sem conflito.
_vq = ctypes.WinDLL("kernel32").VirtualQueryEx
_vq.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.POINTER(MBI), ctypes.c_size_t]
_vq.restype = ctypes.c_size_t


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
        r = _vq(handle, ctypes.c_void_p(addr),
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


def avaliar_prontidao(m):
    """Prontidão combinada (função pura, testável sem Dolphin).

    Regra: ponteiro plausível NÃO é prova de objeto válido; a vtable de pool[0]
    precisa ser uma das conhecidas. 0x804B9F14 não participa da decisão.
    """
    if not m.get("frame_counter"):
        return False, "sem frame counter"
    vtp = m.get("player_obj_vtable")
    vtr = m.get("pool0_vtable")
    if not m.get("player_obj_plausivel") or vtp != VT_PLAYER_REF:
        return False, ("Player Object inválido: ptr=%s vtable=%s"
                       % (hex(m.get("player_obj_ptr") or 0), hex(vtp or 0)))
    if not m.get("pool0_plausivel"):
        return False, "pool[0] inválido: %s" % hex(m.get("pool0") or 0)
    if vtr not in VT_CONHECIDAS:
        return False, ("pool[0] vtable não reconhecida: %s (não tratar plausível como válido)"
                       % hex(vtr or 0))
    return True, "jogável"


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
        erros = []
        for pid in pids:
            h = kernel32.OpenProcess(PROCESS_ACCESS_READ, False, pid)
            if not h:
                erros.append(f"pid {pid}: OpenProcess falhou")
                continue
            try:
                regs = _regioes(h)
                mem1 = self._achar_mem1(h, regs)
                if not mem1:
                    erros.append(f"pid {pid}: MEM1 válida não identificada (frame counter não avança)")
                    ctypes.windll.kernel32.CloseHandle(h)
                    continue
                self.pid, self.handle = pid, h
                self.regioes = regs
                self.mem1 = mem1
                self.mem2 = self._achar_mem2(regs)
                self._verificar_acesso()
                return
            except Exception:
                ctypes.windll.kernel32.CloseHandle(h)
                raise
        raise ErroLeitura(
            "Dolphin encontrado, mas nenhuma instância válida: " + "; ".join(erros)
            + " (jogo rodando?)"
        )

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
        """Verificação independente: frame counter, pool e MEM2 ancorados."""
        fr = self.u32(FRAMECNT)
        if fr is None:
            raise ErroLeitura("frame counter 0x%08X ilegível após conexão" % FRAMECNT)
        p0 = self.u32(POOL)
        if p0 is None:
            raise ErroLeitura("pool 0x%08X ilegível após conexão" % POOL)
        if self.ponteiro_plausivel(p0):
            # pool[0] está em MEM2: a leitura da vtable prova que MEM2 está certa.
            if self.u32(p0) is None:
                raise ErroLeitura(
                    "MEM2 não validada: pool[0]=0x%08X ilegível na região MEM2" % p0)
        elif p0 != 0:
            raise ErroLeitura("pool[0]=0x%08X não é ponteiro plausível para MEM1/MEM2" % p0)

    # --- leituras ---
    def ler(self, addr_wii, n=4):
        """Lê n bytes de um endereço Wii (MEM1 ou MEM2). None em falha."""
        if addr_wii is None or not isinstance(n, int) or n <= 0:
            return None
        if self.mem1 and MEM1_START <= addr_wii and addr_wii + n <= MEM1_END:
            host = self.mem1 + (addr_wii - MEM1_START)
        elif self.mem2 and MEM2_START <= addr_wii and addr_wii + n <= MEM2_END:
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
        return avaliar_prontidao(marcadores or self.marcadores())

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

    def captura_gate_p1(self):
        """Captura read-only da identidade do gate da lista 0x8046AD74.

        Prova dinâmica do encadeamento estático (FUN_80075094 → FUN_8007AEDC →
        FUN_80074EB8): o objeto no nó+8 da lista é o mesmo ponteiro em
        DAT_80571140, e registra o valor completo de P+0x9C para localizar o
        momento em que o bit 31 é ligado. Nenhuma escrita.

        Coerência temporal (ReadProcessMemory NÃO é atômica): frame counter é
        lido antes e depois, e P/N/N+8 são relidos ao final. A amostra só é
        conclusiva se amostra_coerente == true.
        """
        fr_ini = self.u32(FRAMECNT)
        p = self.u32(PLAYER_OBJ)
        capt = {
            "timestamp": datetime.now().isoformat(timespec="milliseconds"),
            "frame_inicio": fr_ini,
            "player_ptr": p,
            "player_plausivel": self.ponteiro_plausivel(p),
            "list_head": LISTA_ACOES,
            "list_count": self.u32(LISTA_ACOES + 8),
        }
        if not capt["player_plausivel"]:
            capt["erro"] = "DAT_80571140 não é ponteiro plausível"
            capt["frame_fim"] = self.u32(FRAMECNT)
            capt["amostra_coerente"] = False
            return capt
        capt["player_vtable"] = self.u32(p)
        capt["vtable_esperada_ok"] = capt["player_vtable"] == VT_PLAYER_REF
        capt["flags_9c"] = self.u32(p + FLAGS_9C_OFF)
        capt["flags_9c_bit31"] = (
            None if capt["flags_9c"] is None else bool(capt["flags_9c"] >> 31))
        capt["flags_9c_hex"] = (
            None if capt["flags_9c"] is None else "0x%08X" % capt["flags_9c"])
        capt["player_plus_1a8"] = self.u32(p + 0x1A8)
        n = self.u32(p + NODE_PTR_OFF)
        capt["node_ptr"] = n
        capt["node_plausivel"] = self.ponteiro_plausivel(n)
        if capt["node_plausivel"]:
            capt["node_obj"] = self.u32(n + NODE_OBJ_OFF)
            capt["identidade_no_igual_player"] = capt["node_obj"] == p
            capt["node_obj_vtable"] = self.u32(capt["node_obj"])
        else:
            capt["erro_node"] = "P+0x15C não é ponteiro plausível"
        # --- releitura para coerência temporal ---
        capt["player_ptr_releitura"] = self.u32(PLAYER_OBJ)
        capt["node_ptr_releitura"] = (
            None if capt["player_ptr_releitura"] is None
            else self.u32(capt["player_ptr_releitura"] + NODE_PTR_OFF))
        capt["node_obj_releitura"] = (
            None if not self.ponteiro_plausivel(capt["node_ptr_releitura"])
            else self.u32(capt["node_ptr_releitura"] + NODE_OBJ_OFF))
        capt["frame_fim"] = self.u32(FRAMECNT)
        return self.avaliar_coerencia_temporal(capt)

    def fechar(self):
        if self.handle:
            kernel32.CloseHandle(self.handle)
            self.handle = None

    @staticmethod
    def avaliar_coerencia_temporal(cap):
        """Regra pura de coerência temporal de uma amostra (testável sem Dolphin).

        Uma amostra só é evidência conclusiva sobre o bit 31 se os campos lidos
        pertencem ao mesmo estado do jogo (frame counter não mudou, P e N
        estáveis, identidade nó→Player mantida na releitura).
        """
        ok = True
        # frame estável: lido antes e depois dentro da própria captura
        fr_a, fr_b = cap.get("frame_inicio"), cap.get("frame_fim")
        frame_estavel = (fr_a is not None and fr_a == fr_b)
        cap["frame_estavel"] = frame_estavel
        ok = ok and frame_estavel
        # ponteiros estáveis entre captura e releitura
        p_ini, p_fim = cap.get("player_ptr"), cap.get("player_ptr_releitura")
        cap["player_ptr_estavel"] = (p_ini is not None and p_ini == p_fim)
        ok = ok and cap["player_ptr_estavel"]
        n_ini, n_fim = cap.get("node_ptr"), cap.get("node_ptr_releitura")
        cap["no_estavel"] = (n_ini is not None and n_ini == n_fim)
        ok = ok and cap["no_estavel"]
        # identidade mantida na releitura
        p_rel = cap.get("player_ptr_releitura")
        nobj_rel = cap.get("node_obj_releitura")
        if p_rel is not None and nobj_rel is not None:
            cap["identidade_estavel"] = (nobj_rel == p_rel)
            ok = ok and cap["identidade_estavel"]
        else:
            cap["identidade_estavel"] = False
            ok = False
        cap["amostra_coerente"] = ok
        return cap


def listar_slots(sessao):
    """Enumera os 33 slots do pool (somente leitura).

    NAO assume que pool[0] e o jogador: devolve todos os slots com ponteiro,
    vtable, vivo (+0x260), raiz visual (+0x70) e posicao (+0x04). A identificacao
    do jogador controlado e feita por debugger_dolphin/diagnostico_jogador.py
    (correlacao posicao x stick real).
    """
    out = []
    for slot in range(33):
        ponteiro = sessao.u32(POOL + slot * 4)
        if not ponteiro:
            continue
        posicao = sessao.floats(ponteiro + 4, 3)
        out.append({
            "slot": slot,
            "ptr": ponteiro,
            "vtable": sessao.u32(ponteiro),
            "vivo": sessao.u32(ponteiro + 0x260),
            "raiz": sessao.u32(ponteiro + 0x70),
            "pos": list(posicao) if posicao else None,
        })
    return out
