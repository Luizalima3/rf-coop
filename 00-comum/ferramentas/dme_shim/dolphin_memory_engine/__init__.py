"""dolphin_memory_engine (SHIM puro-Python para Dolphin 2609b)

O DME nativo (1.3.1) nao encontra a MEM1 no Dolphin 2609b porque ela e mapeada
como regiao MEM_MAPPED de 32 MiB (nao 24 MiB exatos). Alem disso o DME nativo
escolhe o PRIMEIRO processo "Dolphin.exe" mesmo se OpenProcess falhar
(processos-zumbi). Este shim reproduz a API publica usada pelo projeto:

  hook / un_hook / is_hooked / assert_hooked / get_status
  read_bytes / read_byte / read_word / read_float / read_double
  write_bytes / write_byte / write_word / write_float / write_double
  follow_pointers
  MemWatch (minimo)

Descoberta: enumera processos Dolphin.exe, abre cada um e procura a MEM1
(regiao MAPPED comprometida >= 24 MiB) validando ancoras conhecidas do jogo
(frame counter em 0x80570FF4 plausivel e pool[7] em 0x804863F4 apontando
para MEM2 0x9xxxxxxx). MEM2 = regiao MAPPED de 64 MiB.

Sem byteswap: read_bytes devolve os bytes como estao (big-endian na RAM).
Ambiente: DME_DOLPHIN_PROCESS_NAME pode trocar o nome do processo.
"""
import ctypes
import ctypes.wintypes as wt
import os
import struct
from enum import IntEnum

__version__ = "1.3.1+shim"

MEM1_START = 0x80000000
MEM2_START = 0x90000000
MEM1_SIZE = 0x1800000
MEM2_SIZE = 0x4000000

MEM_COMMIT = 0x1000
MEM_MAPPED = 0x40000
PROCESS_ACCESS = 0x0400 | 0x0008 | 0x0010 | 0x0020  # QI | VM_OP | VM_READ | VM_WRITE
TH32CS_SNAPPROCESS = 0x00000002
INVALID_HANDLE_VALUE = ctypes.c_void_p(-1).value

kernel32 = ctypes.windll.kernel32


class DolphinStatus(IntEnum):
    hooked = 0
    notRunning = 1
    noEmu = 2
    unHooked = 3


class _MEMORY_BASIC_INFORMATION(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", wt.DWORD),
        ("RegionSize", ctypes.c_size_t),
        ("State", wt.DWORD),
        ("Protect", wt.DWORD),
        ("Type", wt.DWORD),
    ]


class _PROCESSENTRY32(ctypes.Structure):
    _fields_ = [
        ("dwSize", wt.DWORD),
        ("cntUsage", wt.DWORD),
        ("th32ProcessID", wt.DWORD),
        ("th32DefaultHeapID", ctypes.POINTER(ctypes.c_ulong)),
        ("th32ModuleID", wt.DWORD),
        ("cntThreads", wt.DWORD),
        ("th32ParentProcessID", wt.DWORD),
        ("pcPriClassBase", ctypes.c_long),
        ("dwFlags", wt.DWORD),
        ("szExeFile", ctypes.c_char * 260),
    ]


# --- Assinaturas WinAPI explícitas (obrigatório em 64-bit: handles/ponteiros
# --- têm 64 bits; sem restype o ctypes assume int de 32 bits e trunca) ---
kernel32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
kernel32.OpenProcess.restype = wt.HANDLE
kernel32.CloseHandle.argtypes = [wt.HANDLE]
kernel32.CloseHandle.restype = wt.BOOL
kernel32.CreateToolhelp32Snapshot.argtypes = [wt.DWORD, wt.DWORD]
kernel32.CreateToolhelp32Snapshot.restype = wt.HANDLE
kernel32.Process32First.argtypes = [wt.HANDLE, ctypes.POINTER(_PROCESSENTRY32)]
kernel32.Process32First.restype = wt.BOOL
kernel32.Process32Next.argtypes = [wt.HANDLE, ctypes.POINTER(_PROCESSENTRY32)]
kernel32.Process32Next.restype = wt.BOOL
kernel32.VirtualQueryEx.argtypes = [wt.HANDLE, ctypes.c_void_p,
                                    ctypes.POINTER(_MEMORY_BASIC_INFORMATION), ctypes.c_size_t]
kernel32.VirtualQueryEx.restype = ctypes.c_size_t
kernel32.ReadProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                       ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
kernel32.ReadProcessMemory.restype = wt.BOOL
kernel32.WriteProcessMemory.argtypes = [wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                        ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
kernel32.WriteProcessMemory.restype = wt.BOOL


class _State:
    handle = None
    pid = -1
    mem1 = 0
    mem2 = 0
    status = DolphinStatus.unHooked


_state = _State()


def _dolphin_pids():
    nome = os.environ.get("DME_DOLPHIN_PROCESS_NAME")
    if nome:
        # selecao determinística: SOMENTE o executável pedido
        alvo = nome if nome.lower().endswith(".exe") else nome + ".exe"
        alvos = {alvo.lower()}
    else:
        alvos = {"dolphin.exe", "dolphinqt2.exe", "dolphinwx.exe"}
    snap = kernel32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if not snap or snap == INVALID_HANDLE_VALUE:
        return []
    entry = _PROCESSENTRY32()
    entry.dwSize = ctypes.sizeof(_PROCESSENTRY32)
    pids = []
    if kernel32.Process32First(snap, ctypes.byref(entry)):
        while True:
            exe = entry.szExeFile.decode("ascii", "replace").lower()
            if exe in alvos:
                pids.append(entry.th32ProcessID)
            if not kernel32.Process32Next(snap, ctypes.byref(entry)):
                break
    kernel32.CloseHandle(snap)
    return pids


def _read(handle, host_addr, size):
    buf = ctypes.create_string_buffer(size)
    n = ctypes.c_size_t()
    if kernel32.ReadProcessMemory(handle, ctypes.c_void_p(host_addr), buf, size, ctypes.byref(n)):
        if n.value == size:
            return buf.raw
    return None


def _write(handle, host_addr, data):
    n = ctypes.c_size_t()
    buf = ctypes.create_string_buffer(data, len(data))
    ok = kernel32.WriteProcessMemory(handle, ctypes.c_void_p(host_addr), buf, len(data), ctypes.byref(n))
    return bool(ok) and n.value == len(data)


def _try_process(pid):
    """Retorna (handle, mem1, mem2) se o processo tem MEM1 valida, senao None."""
    handle = kernel32.OpenProcess(PROCESS_ACCESS, False, pid)
    if not handle:
        return None
    mbi = _MEMORY_BASIC_INFORMATION()
    addr = 0
    mem1 = mem2 = 0
    while kernel32.VirtualQueryEx(handle, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
        base = mbi.BaseAddress or 0
        if mbi.State == MEM_COMMIT and mbi.Type == MEM_MAPPED:
            if mbi.RegionSize == MEM2_SIZE and not mem2:
                mem2 = base
            elif mbi.RegionSize >= MEM1_SIZE and not mem1:
                # valida ancoras do jogo: frame counter plausivel + pool[7] em MEM2
                fr = _read(handle, base + (0x80570FF4 - MEM1_START), 4)
                p7 = _read(handle, base + (0x804863F4 - MEM1_START), 4)
                if fr and p7:
                    frame = struct.unpack(">I", fr)[0]
                    pool7 = struct.unpack(">I", p7)[0]
                    if frame < 0x10000000 and MEM2_START <= pool7 < MEM2_START + MEM2_SIZE:
                        mem1 = base
        addr = base + mbi.RegionSize
    if mem1:
        return handle, mem1, mem2
    kernel32.CloseHandle(handle)
    return None


def hook():
    """Conecta ao Dolphin. Sem retorno (como o nativo)."""
    if _state.status == DolphinStatus.hooked:
        return
    pids = _dolphin_pids()
    if not pids:
        _state.status = DolphinStatus.notRunning
        return
    for pid in pids:
        encontrado = _try_process(pid)
        if encontrado:
            handle, mem1, mem2 = encontrado
            _state.handle = handle
            _state.pid = pid
            _state.mem1 = mem1
            _state.mem2 = mem2
            _state.status = DolphinStatus.hooked
            return
    _state.status = DolphinStatus.noEmu


def hook_pid(pid: int):
    """Conecta a um PID explicito do Dolphin, sem ambiguidade entre instancias.

    Valida que o processo existe, que o nome comeca com 'Dolphin' e que a
    MEM1 e valida. Nao aceita outro PID alem do pedido.
    """
    if _state.status == DolphinStatus.hooked:
        if _state.pid == pid:
            return
        raise RuntimeError("ja conectado ao PID %d; chame un_hook() antes" % _state.pid)
    nome = _nome_processo(pid)
    if not nome or not nome.lower().startswith("dolphin"):
        _state.status = DolphinStatus.noEmu
        raise RuntimeError("PID %d nao e um processo Dolphin (nome=%r)" % (pid, nome))
    encontrado = _try_process(pid)
    if not encontrado:
        _state.status = DolphinStatus.noEmu
        return
    handle, mem1, mem2 = encontrado
    _state.handle = handle
    _state.pid = pid
    _state.mem1 = mem1
    _state.mem2 = mem2
    _state.status = DolphinStatus.hooked


def _nome_processo(pid: int):
    snap = kernel32.CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0)
    if not snap or snap == INVALID_HANDLE_VALUE:
        return None
    entry = _PROCESSENTRY32()
    entry.dwSize = ctypes.sizeof(_PROCESSENTRY32)
    nome = None
    if kernel32.Process32First(snap, ctypes.byref(entry)):
        while True:
            if entry.th32ProcessID == pid:
                nome = entry.szExeFile.decode("ascii", "replace")
                break
            if not kernel32.Process32Next(snap, ctypes.byref(entry)):
                break
    kernel32.CloseHandle(snap)
    return nome


def un_hook():
    if _state.handle:
        kernel32.CloseHandle(_state.handle)
    _state.handle = None
    _state.pid = -1
    _state.mem1 = 0
    _state.mem2 = 0
    _state.status = DolphinStatus.unHooked


def is_hooked() -> bool:
    return _state.status == DolphinStatus.hooked


def assert_hooked():
    if not is_hooked():
        raise RuntimeError("Dolphin nao conectado (chame hook() primeiro)")


def get_status() -> DolphinStatus:
    return _state.status


def get_pid() -> int:
    """PID do processo Dolphin conectado (-1 se nao conectado)."""
    return _state.pid


def _addr(console_address):
    if console_address >= MEM2_START:
        if not _state.mem2:
            raise RuntimeError("MEM2 nao mapeada")
        return _state.mem2 + (console_address - MEM2_START)
    if console_address < MEM1_START:
        raise RuntimeError("endereco de console invalido: 0x%08X" % console_address)
    return _state.mem1 + (console_address - MEM1_START)


def read_bytes(console_address: int, size: int) -> bytes:
    assert_hooked()
    data = _read(_state.handle, _addr(console_address), size)
    if data is None:
        raise RuntimeError("Could not read memory at %d" % console_address)
    return data


def write_bytes(console_address: int, data: bytes):
    assert_hooked()
    if not _write(_state.handle, _addr(console_address), bytes(data)):
        raise RuntimeError("Could not write memory at %d" % console_address)


def read_byte(a): return read_bytes(a, 1)[0]
def read_word(a): return struct.unpack(">I", read_bytes(a, 4))[0]
def read_float(a): return struct.unpack(">f", read_bytes(a, 4))[0]
def read_double(a): return struct.unpack(">d", read_bytes(a, 8))[0]
def write_byte(a, v): write_bytes(a, bytes([v & 0xFF]))
def write_word(a, v): write_bytes(a, struct.pack(">I", v))
def write_float(a, v): write_bytes(a, struct.pack(">f", v))
def write_double(a, v): write_bytes(a, struct.pack(">d", v))


def follow_pointers(console_address: int, pointer_offsets) -> int:
    addr = read_word(console_address)
    for off in pointer_offsets:
        addr = read_word(addr + off)
    return addr


class MemWatch:
    """Minimo compativel: label, console_address, offsets, leitura/escrita u32."""
    def __init__(self, label: str, console_address: int, is_pointer: bool):
        self.label = label
        self.console_address = console_address
        self.is_pointer = is_pointer
        self.offsets = []

    def add_offset(self, offset: int):
        self.offsets.append(offset)

    def _target(self):
        if self.is_pointer:
            return follow_pointers(self.console_address, self.offsets)
        return self.console_address

    def get_value(self):
        return read_word(self._target())

    def read_memory_from_ram(self):
        try:
            self.get_value()
            return True
        except Exception:
            return False

    def write_memory_from_string(self, value: str):
        v = int(value, 0)
        write_word(self._target(), v)