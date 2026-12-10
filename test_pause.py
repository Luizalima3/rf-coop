"""Testa pause + conecta de novo (hook pode ter caído)."""
import ctypes, time
import dolphin_memory_engine as dme, struct

dme.hook()
FR = 0x80570FF4
def frame(): return struct.unpack('>I', dme.read_bytes(FR,4))[0]

a = frame(); time.sleep(3); b = frame()
print(f"antes: {a:#x}->{b:#x} delta={b-a}")
if b - a == 0:
    ctypes.windll.user32.keybd_event(0x72, 0, 0, 0)
    ctypes.windll.user32.keybd_event(0x72, 0, 2, 0)
    time.sleep(2)
    a = frame(); time.sleep(4); b = frame()
    print(f"após F2: {a:#x}->{b:#x} delta={b-a}")
