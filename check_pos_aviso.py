"""Verificação pós-fechamento: frame counter, hook bytes, mailbox."""
import dolphin_memory_engine as dme, struct, time

dme.hook()
FR = 0x80570FF4
HOOK = 0x800F35E8
MAILBOX = 0x80408280

a = struct.unpack('>I', dme.read_bytes(FR,4))[0]
time.sleep(4)
b = struct.unpack('>I', dme.read_bytes(FR,4))[0]
print(f"frame: {a:#x} -> {b:#x}  delta={b-a}  fps≈{(b-a)/4:.1f}")

hb = struct.unpack('>I', dme.read_bytes(HOOK,4))[0]
print(f"hook @0x800F35E8: 0x{hb:08X}  (orig 0x4BF70F65, patch 0x48315419)")

vals = struct.unpack('>6I', dme.read_bytes(MAILBOX, 24))
print("mailbox P2:", [hex(v) for v in vals])

if vals[0] == 1:
    print(f"  ✅ MÓDULO INICIALIZADO: reg2=0x{vals[4]:08X} ctrl2=0x{vals[5]:08X}")
