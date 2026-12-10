"""Tarefa 8 — teste final do hook por entidade.
REQUER AUTORIZAÇÃO EXPLÍCITA — faz escrita na RAM (mailbox + patch 0x800F35E8).
Uso: python tarefa8_primeiro_teste.py --autorizado
Etapas com backup, verificação e reversão automática em falha.
"""
import struct, time, sys, os, hashlib
os.environ["PYTHONIOENCODING"] = "utf-8"
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import dolphin_memory_engine as dme

HOOK   = 0x800F35E8
ORIG   = 0x4BF70F65          # bl FUN_8006454C
RET    = HOOK + 4
MODULE_ENTRY = 0x80408A00    # p2_update_hook (elf entry)
MAILBOX = 0x80408280
POOL    = 0x804863D8
FRAME   = 0x80570FF4

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def w32(a, v): dme.write_bytes(a, struct.pack('>I', v))

def bl(from_addr, to_addr):
    delta = to_addr - from_addr
    assert -0x2000000 <= delta < 0x2000000, "fora de alcance"
    return 0x48000001 | (delta & 0x03FFFFFC)

if "--autorizado" not in sys.argv:
    print("DRY-RUN. Use --autorizado para executar a instalação real.")
    sys.exit(0)

dme.hook()
print("=== TAREFA 8: instalação e teste do hook P2 ===")

# 0. pré-condições
cur = u32(HOOK)
if cur != ORIG:
    print(f"ABORT: hook já modificado (0x{cur:08X})"); sys.exit(1)

pool5 = u32(POOL + 5*4)
if not pool5:
    print("ABORT: pool5 vazio"); sys.exit(1)
print(f"pool5 = 0x{pool5:08X}")

# 1. backup
hook_backup = dme.read_bytes(HOOK, 4)
sha = hashlib.sha256(hook_backup).hexdigest()
print(f"backup hook bytes: {hook_backup.hex()} sha256={sha[:16]}…")

# 2. mailbox: flag=2, entity=pool5 → módulo faz init
w32(MAILBOX+0, 2)
w32(MAILBOX+4, 0)
w32(MAILBOX+8, 5)
w32(MAILBOX+12, pool5)
print("mailbox: flag=2, slot=5, entity=pool5 (aguardando módulo processar)")

# 3. patch do hook
new = bl(HOOK, MODULE_ENTRY)
print(f"patch: 0x{HOOK:08X}: 0x{ORIG:08X} -> 0x{new:08X}")
w32(HOOK, new)
chk = u32(HOOK)
if chk != new:
    print("ERRO: verificação pós-escrita falhou — revertendo")
    dme.write_bytes(HOOK, hook_backup); sys.exit(1)
print("hook instalado e verificado")

# 4. aguardar módulo inicializar (primeiro tick)
for i in range(50):
    time.sleep(0.2)
    flag = u32(MAILBOX)
    if flag == 1:
        reg2 = u32(MAILBOX+16); ctrl2 = u32(MAILBOX+20)
        print(f"módulo pronto: reg2=0x{reg2:08X} ctrl2=0x{ctrl2:08X}")
        break
    if flag >= 0xE0:
        print(f"módulo FALHOU: flag=0x{flag:02X}"); sys.exit(1)
else:
    print("TIMEOUT aguardando módulo"); sys.exit(1)

# 5. monitor de movimento do P2 — 60s
print("\n=== MONITOR 60s: mova o CONTROLE 2 ===")
prev = None; t0 = time.time()
def f32(a): return struct.unpack('>f', dme.read_bytes(a,4))[0]
while time.time()-t0 < 60:
    x = f32(0x803C0880+0x58); y = f32(0x803C0880+0x5C)
    pos = (f32(pool5+0x3C), f32(pool5+0x40))  # aproximação posição entidade
    st = (round(x,3), round(y,3), round(pos[0],2), round(pos[1],2))
    if st != prev:
        print(f"[{time.time()-t0:5.1f}s] CH1=({x:+.3f},{y:+.3f}) entP2≈({pos[0]:.2f},{pos[1]:.2f})")
        prev = st
    time.sleep(0.1)

print("\n=== REVERSÃO ===")
dme.write_bytes(HOOK, hook_backup)
print(f"hook restaurado: 0x{u32(HOOK):08X} (esperado 0x{ORIG:08X})")
