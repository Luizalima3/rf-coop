"""Identifica qual região mapeada contém a MEM1 do jogo (frame counter / pool[7])."""
import ctypes
import ctypes.wintypes as wt
import struct
import sys

kernel32 = ctypes.windll.kernel32
ACCESS = 0x0400 | 0x0008 | 0x0010 | 0x0020

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 28916
h = kernel32.OpenProcess(ACCESS, False, pid)
if not h:
    print("OpenProcess falhou", kernel32.GetLastError())
    sys.exit(1)

candidatos = [
    (0x028B80000000, 0x1000000),
    (0x028B81000000, 0x800000),
    (0x028B85C80000, 0x2000000),
    (0x028B87CC0000, 0x4000000),
]

def ler(base, off):
    buf = ctypes.create_string_buffer(4)
    read = ctypes.c_size_t()
    if kernel32.ReadProcessMemory(h, ctypes.c_void_p(base + off), buf, 4, ctypes.byref(read)):
        return buf.raw
    return None

print("=== frame counter (guest 0x80570FF4 => offset 0x570FF4) ===")
for base, size in candidatos:
    if 0x570FF4 < size:
        raw = ler(base, 0x570FF4)
        print(f"  base=0x{base:012X} size=0x{size:X}: {struct.unpack('>I', raw)[0] if raw else 'FALHA'}")
    else:
        print(f"  base=0x{base:012X} size=0x{size:X}: fora do intervalo")

print("=== pool[7] (guest 0x804863F4 => offset 0x4863F4) ===")
for base, size in candidatos:
    if 0x4863F4 < size:
        raw = ler(base, 0x4863F4)
        print(f"  base=0x{base:012X} size=0x{size:X}: {hex(struct.unpack('>I', raw)[0]) if raw else 'FALHA'}")
    else:
        print(f"  base=0x{base:012X} size=0x{size:X}: fora do intervalo")

kernel32.CloseHandle(h)