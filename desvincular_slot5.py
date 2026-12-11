"""Desvinculacao do ponteiro residual do slot 5 - UMA escrita autorizada.

Backup de referencia: backup_desvincular_slot5_20261210_222841
Escrita: 0x804863EC <- 0x00000000 (4 bytes; original 0x929E8CE0)
"""
import json
import struct
import time
from pathlib import Path

import dolphin_memory_engine as d

BACKUP = Path("00-comum/evidencias/backup_desvincular_slot5_20261210_222841")
POOL5 = 0x804863EC
BLOCO5 = 0x804867E8
BLOCO5_TAM = 0x34
T = 0x804863D8
LISTA = 0x8046B7E4
LIMITE = 0x8046B7EC
FRAME = 0x80570FF4

man = json.loads((BACKUP / "manifest.json").read_text(encoding="utf-8"))
orig_pool5 = bytes.fromhex(man["regioes"]["pool5_ptr"]["data_hex"])
orig_bloco = bytes.fromhex(man["regioes"]["bloco5"]["data_hex"])
print("backup:", BACKUP.name, "| pid:", man["pid"], "| ", man["timestamp"])
print("original pool[5] =", orig_pool5.hex(), "| bloco sha =", man["regioes"]["bloco5"]["sha256"][:16])

d.hook()
assert d.is_hooked(), "Dolphin nao conectado"
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

# Pre-condicao
atual = d.read_bytes(POOL5, 4)
print("\npre-condicao pool[5]:", atual.hex(), "(esperado", orig_pool5.hex() + ")")
if atual != orig_pool5:
    print("ABORT: valor atual difere do backup - nada foi escrito")
    d.un_hook()
    raise SystemExit(1)

# --- UNICA ESCRITA ---
print("\nESCREVENDO 00 00 00 00 em 0x%08X..." % POOL5)
d.write_bytes(POOL5, b"\x00\x00\x00\x00")

# Leitura imediata
volta = d.read_bytes(POOL5, 4)
print("leitura imediata:", volta.hex(), "->", "ZERADO OK" if volta == b"\x00\x00\x00\x00" else "DIVERGENTE!")

# Verificacoes pos
falhas = []
if volta != b"\x00\x00\x00\x00":
    falhas.append("pool[5] != 0")

bloco = d.read_bytes(BLOCO5, BLOCO5_TAM)
if bloco != orig_bloco:
    falhas.append("bloco5 alterado")
print("bloco5 52B inalterado:", bloco == orig_bloco)

limite = u(LIMITE)
print("limite:", limite, "(esperado 1)")
if limite != 1:
    falhas.append("limite != 1")

p7 = u(T + 7 * 4)
vt7 = u(p7) if p7 else 0
raiz7 = u(p7 + 0x70) if p7 else 0
vivo7 = u(p7 + 0x260) if p7 else 0
print("Raguna 1: pool7=0x%08X vtable=0x%08X raiz=0x%08X vivo=%d pos=(%.1f, %.1f, %.1f)" % (
    p7, vt7, raiz7, vivo7, f(p7 + 0x84), f(p7 + 0x88), f(p7 + 0x8C)))
if not (p7 and vt7 == 0x80363E80 and raiz7 and vivo7 == 1):
    falhas.append("Raguna 1 invalido")

no = u(LISTA)
i = 0
atores = []
while no and i < 10:
    atores.append(u(no + 8))
    prox = u(no)
    if prox == no:
        break
    no = prox
    i += 1
print("lista: %d no(s) -> %s" % (len(atores), [hex(a) for a in atores]))
if atores != [p7]:
    falhas.append("lista inesperada")

f0 = u(FRAME)
time.sleep(1.5)
f1 = u(FRAME)
print("frames: %s -> %s (%s)" % (hex(f0), hex(f1), "AVANCANDO" if f1 != f0 else "CONGELADO"))
if f1 == f0:
    falhas.append("frames congelados")

d.un_hook()
print("\nRELATORIO:", "PASS - desvinculacao concluida" if not falhas else "FALHA: " + "; ".join(falhas))
raise SystemExit(0 if not falhas else 1)