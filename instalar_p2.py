"""Fluxo completo pós-abertura:
1. Espera o savestate carregar (~40s)
2. Fecha diálogo 'Aviso' via WM_KEYDOWN ENTER no hwnd
3. gdb_resume
4. Escreve módulo P2 na cave
5. Ativa mailbox
6. Monitora inicialização e aplica patch já instalado pelo host (se necessário)
"""
import ctypes, ctypes.wintypes as wt, time, sys, struct, socket, hashlib, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

user32 = ctypes.windll.user32
VK_RETURN = 0x0D
WM_KEYDOWN, WM_CHAR, WM_KEYUP = 0x0100, 0x0102, 0x0101

HOOK   = 0x800F35E8
ORIG   = 0x4BF70F65
PATCH  = 0x48315419          # bl 0x80408A00 (entry p2_update_hook) — confirmado
CAVE   = 0x80408A00
MAILBOX= 0x80408280
POOL   = 0x804863D8
FRAME  = 0x80570FF4
BIN    = os.path.join(os.path.dirname(os.path.abspath(__file__)),
                      "02-implementacao", "D-modulo-powerpc", "build", "p2_module.bin")

print("[1] aguardando savestate (40s)...")
time.sleep(40)

# hook na memória
import dolphin_memory_engine as dme
dme.hook()
for _ in range(5):
    if dme.is_hooked(): break
    time.sleep(2); dme.hook()
if not dme.is_hooked():
    print("ERRO: sem hook no Dolphin"); sys.exit(1)
print("[2] conectado ao Dolphin")

# fechar 'Aviso'
CW = ctypes.WINFUNCTYPE(ctypes.c_int, wt.HWND, wt.LPARAM)
alvo = None
def cb(hwnd, l):
    global alvo
    if user32.IsWindowVisible(hwnd):
        t = ctypes.create_unicode_buffer(256)
        user32.GetWindowTextW(hwnd, t, 256)
        if t.value == "Aviso": alvo = hwnd
    return 1
user32.EnumWindows(CW(cb), 0)
if alvo:
    for _ in range(2):
        user32.PostMessageW(alvo, WM_KEYDOWN, VK_RETURN, 0x001C0001)
        user32.PostMessageW(alvo, WM_CHAR, 0x0D, 0x001C0001)
        user32.PostMessageW(alvo, WM_KEYUP, VK_RETURN, 0xC01C0001)
        time.sleep(0.5)
    print("[3] diálogo 'Aviso' fechado")
else:
    print("[3] sem diálogo 'Aviso'")

time.sleep(2)

# gdb_resume
try:
    s = socket.create_connection(("127.0.0.1", 9090), timeout=5)
    s.sendall(b"+$c#00\n")
    time.sleep(1); s.close()
    print("[4] gdb resume enviado")
except Exception as e:
    print(f"[4] gdb: {e}")

time.sleep(3)

# frame counter
a = struct.unpack('>I', dme.read_bytes(FRAME,4))[0]
time.sleep(4)
b = struct.unpack('>I', dme.read_bytes(FRAME,4))[0]
print(f"[5] frame {a:#x} -> {b:#x} delta={b-a} fps≈{(b-a)/4:.1f}")

# escrever módulo na cave
data = open(BIN, 'rb').read()
print(f"[6] módulo: {len(data)} bytes sha256={hashlib.sha256(data).hexdigest()[:16]}")
dme.write_bytes(CAVE, data)
chk = bytes(dme.read_bytes(CAVE, len(data)))
assert chk == data, "escrita na cave falhou"
print("[6] módulo escrito e verificado na cave")

# mailbox: flag=2 + entity pool5
pool5 = struct.unpack('>I', dme.read_bytes(POOL+5*4, 4))[0]
print(f"[7] pool5 = 0x{pool5:08X}")
dme.write_bytes(MAILBOX, struct.pack('>6I', 2, 0, 5, pool5, 0, 0))
print("[7] mailbox ativada (flag=2)")

# hook: verificar e aplicar patch se necessário
cur = struct.unpack('>I', dme.read_bytes(HOOK, 4))[0]
if cur == ORIG:
    dme.write_bytes(HOOK, struct.pack('>I', PATCH))
    chk2 = struct.unpack('>I', dme.read_bytes(HOOK, 4))[0]
    print(f"[8] hook patcheado: 0x{chk2:08X} (esperado 0x{PATCH:08X})")
elif cur == PATCH:
    print("[8] hook já estava patcheado")
else:
    print(f"[8] ATENÇÃO: hook em estado inesperado 0x{cur:08X}")

# aguardar módulo inicializar
print("[9] aguardando módulo...")
for i in range(40):
    time.sleep(0.5)
    flag = struct.unpack('>I', dme.read_bytes(MAILBOX, 4))[0]
    if flag == 1:
        vals = struct.unpack('>6I', dme.read_bytes(MAILBOX, 24))
        print(f"    ✅ MÓDULO PRONTO: reg2=0x{vals[4]:08X} ctrl2=0x{vals[5]:08X}")
        break
    if flag >= 0xE0:
        print(f"    ❌ módulo falhou: flag=0x{flag:02X}"); break
else:
    print("    ⏳ timeout (hook pode não ter rodado ainda — jogo precisa estar em cena com actors)")

# estado final CH1
dev = struct.unpack('>b', dme.read_bytes(0x803C0880+0xFC, 1))[0]
err = struct.unpack('>i', dme.read_bytes(0x803C0880+0x104, 4))[0]
print(f"[10] CH1: dev={dev} err={err}")
