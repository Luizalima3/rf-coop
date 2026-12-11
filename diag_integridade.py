"""Verifica nível de integridade do shell atual e dos processos Dolphin."""
import ctypes
import ctypes.wintypes as wt

kernel32 = ctypes.windll.kernel32
advapi32 = ctypes.windll.advapi32
PROCESS_QUERY_LIMITED_INFORMATION = 0x1000
TOKEN_QUERY = 0x0008
TokenIntegrityLevel = 25

class SID_AND_ATTRIBUTES(ctypes.Structure):
    _fields_ = [("Sid", ctypes.c_void_p), ("Attributes", wt.DWORD)]

class TOKEN_MANDATORY_LABEL(ctypes.Structure):
    _fields_ = [("Label", SID_AND_ATTRIBUTES)]

def integrity_level(h_process, label):
    h_token = wt.HANDLE()
    if not advapi32.OpenProcessToken(h_process, TOKEN_QUERY, ctypes.byref(h_token)):
        print(f"{label}: OpenProcessToken falhou (erro {kernel32.GetLastError()})")
        return
    size = wt.DWORD(0)
    advapi32.GetTokenInformation(h_token, TokenIntegrityLevel, None, 0, ctypes.byref(size))
    buf = ctypes.create_string_buffer(size.value)
    if advapi32.GetTokenInformation(h_token, TokenIntegrityLevel, buf, size, ctypes.byref(size)):
        tml = ctypes.cast(buf, ctypes.POINTER(TOKEN_MANDATORY_LABEL)).contents
        sid = tml.Label.Sid
        subauth_count = ctypes.cast(sid, ctypes.POINTER(ctypes.c_ubyte))[1]
        rid = ctypes.cast(sid + 8 + (subauth_count - 1) * 4, ctypes.POINTER(wt.DWORD)).contents.value
        nomes = {0x1000: "MEDIUM", 0x2000: "HIGH (admin)", 0x3000: "SYSTEM", 0x2100: "HIGH+ (protected)"}
        print(f"{label}: integrity RID 0x{rid:X} = {nomes.get(rid, '?')}")
    kernel32.CloseHandle(h_token)

# Nosso processo
integrity_level(kernel32.GetCurrentProcess(), "Python atual")
print()

# Dolphin
import sys
pids = [int(a) for a in sys.argv[1:]] or [39156, 41352]
for pid in pids:
    h = kernel32.OpenProcess(PROCESS_QUERY_LIMITED_INFORMATION, False, pid)
    if not h:
        print(f"Dolphin {pid}: OpenProcess(QUERY_LIMITED) falhou (erro {kernel32.GetLastError()})")
        continue
    integrity_level(h, f"Dolphin {pid}")
    kernel32.CloseHandle(h)