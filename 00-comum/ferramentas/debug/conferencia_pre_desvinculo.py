"""Conferencia pre-desvinculacao do slot 5 (SOMENTE LEITURA) + backup novo.

1. Confirma pool[5] == 0x929E8CE0
2. Backup novo de 0x804863EC (4B) e 0x804867E8 (52B), com PID, hora, SHA256
3. Confirma Raguna 1 intacto e lista com apenas ele
4. Nao escreve nada no jogo
"""
import hashlib
import json
import struct
import time
from pathlib import Path

import dolphin_memory_engine as d

POOL5 = 0x804863EC
BLOCO5 = 0x804867E8
BLOCO5_TAM = 0x34
T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC

d.hook()
assert d.is_hooked(), "Dolphin nao conectado"
pid = d._state.pid
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

print("=== 1. pool[5] ===")
p5 = u(POOL5)
print("  pool[5] @0x%08X = 0x%08X %s" % (POOL5, p5, "(esperado 0x929E8CE0)" if p5 == 0x929E8CE0 else "<-- DIFERENTE!"))

print("\n=== 2. backup novo ===")
agora = time.strftime("%Y-%m-%d %H:%M:%S")
bdir = Path("00-comum/evidencias") / ("backup_desvincular_slot5_" + time.strftime("%Y%m%d_%H%M%S"))
bdir.mkdir(parents=True, exist_ok=False)
manifest = {"pid": pid, "timestamp": agora, "operacao": "desvincular ponteiro residual slot 5", "regioes": {}}
for nome, addr, tam in (("pool5_ptr", POOL5, 4), ("bloco5", BLOCO5, BLOCO5_TAM)):
    data = d.read_bytes(addr, tam)
    volta = d.read_bytes(addr, tam)
    ok = data == volta
    manifest["regioes"][nome] = {
        "addr": "0x%08X" % addr, "size": tam,
        "sha256": hashlib.sha256(data).hexdigest(), "data_hex": data.hex(),
        "verificado": ok,
    }
    (bdir / (nome + ".bin")).write_bytes(data)
    print("  %-10s @0x%08X %3dB sha256=%s... verificado=%s" % (nome, addr, tam, hashlib.sha256(data).hexdigest()[:16], ok))
(bdir / "manifest.json").write_text(json.dumps(manifest, indent=2), encoding="utf-8")
print("  destino:", bdir)

print("\n=== 3. Raguna 1 e lista ===")
p7 = u(T + 7 * 4)
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]
print("  pool[7] = 0x%08X vtable = 0x%08X raiz = 0x%08X pos = (%.1f, %.1f, %.1f) vivo = %d" % (
    p7, u(p7), u(p7 + 0x70), f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C), u(p7 + 0x260)))
no = u(LISTA)
i = 0
print("  lista 0x8046B7E4 (limite %d):" % u(LIMITE))
while no and i < 10:
    print("    no[%d] 0x%08X -> ator 0x%08X%s" % (i, no, u(no + 8), "  (Raguna 1)" if u(no + 8) == p7 else ""))
    prox = u(no)
    if prox == no:
        break
    no = prox
    i += 1
print("  total de nos:", i)

print("\n=== 4. rollback ===")
print("  dados:", bdir / "manifest.json")
print("  script: rollback_desvincular_slot5.py (pronto, NAO executado)")
d.un_hook()