"""Estado consolidado — frame, hook bytes, mailbox, cave módulo."""
import dolphin_memory_engine as dme, struct, time, sys, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
dme.hook()
if not dme.is_hooked():
    print("SEM HOOK no Dolphin"); sys.exit(1)

FR = 0x80570FF4
a = struct.unpack('>I', dme.read_bytes(FR,4))[0]
time.sleep(4)
b = struct.unpack('>I', dme.read_bytes(FR,4))[0]
print(f"[frame] {a:#x} -> {b:#x} delta={b-a} fps={(b-a)/4:.1f}")

hb = struct.unpack('>I', dme.read_bytes(0x800F35E8, 4))[0]
print(f"[hook]  0x800F35E8 = 0x{hb:08X}  ({'ORIG' if hb==0x4BF70F65 else 'PATCH' if hb==0x48315419 else 'OUTRO'})")

vals = struct.unpack('>6I', dme.read_bytes(0x80408280, 24))
print(f"[mailbox] {[hex(v) for v in vals]}")

cave = bytes(dme.read_bytes(0x80408A00, 16))
print(f"[cave módulo] {cave.hex()}")

# validação do pool5
pool5 = struct.unpack('>I', dme.read_bytes(0x804863D8+5*4, 4))[0]
print(f"[pool5] = 0x{pool5:08X}")
