"""Verifica o critério REAL de slot livre — FUN_800731A8(slot):

    FUN_800731A8(slot) = countLeadingZeros(*(word*)0x804866FC + slot*0x34) >> 5
    = 1 se o word de estado == 0, 0 caso contrário.

O word de estado é 0x804866FC + slot*0x34 (o campo +0x18 do bloco de
estado de 52 bytes — ver CICLO_VIDA_ATOR_RAGUNA.md §3.1).

Uso: python verificar_slot_livre.py
"""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

W = 0x804866FC  # base do word de estado (0x804866E4 + 0x18)


def fun_800731a8(slot):
    """Réplica exata de FUN_800731A8: retorna 1 se estado == 0, senão 0."""
    estado = u(W + slot * 0x34)
    # countLeadingZeros(0) = 32; >> 5 = 1
    return 1 if estado == 0 else 0


def fun_80073184(slot):
    """FUN_80073184: retorna 1 se estado == 1 (criação em andamento)."""
    return 1 if u(W + slot * 0x34) == 1 else 0


def fun_800731c8(slot):
    """FUN_800731C8: retorna 1 se estado == 2 (inicializado)."""
    return 1 if u(W + slot * 0x34) == 2 else 0


print("=== CRITÉRIO REAL DE SLOT LIVRE (FUN_800731A8/184/C8) ===")
print("frame:", hex(u(0x80570FF4)))
print()
print("slot | word estado | A(31a8: cria) | B(3184: criação) | C(31c8: destrói)")
print("-----+-------------+---------------+------------------|-----------------")
for slot in range(9):
    w = u(W + slot * 0x34)
    pool = u(0x804863D8 + slot * 4)
    a = fun_800731a8(slot)
    b = fun_80073184(slot)
    c = fun_800731c8(slot)
    marca = ""
    if slot == 5:
        marca = "  <<< SLOT 5"
    if slot == 7:
        marca = "  <<< SLOT 7 (Raguna 1)"
    print("%4d | %11x | %13d | %16d | %15d  pool=%08x%s" % (
        slot, w, a, b, c, pool, marca))

print()
w5 = u(W + 5 * 0x34)
print("SLOT 5: word estado = 0x%x" % w5)
print("  FUN_800731A8(5) =", fun_800731a8(5),
      "(1 = slot livre, cria; 0 = não livre)")
print("  FUN_80073184(5) =", fun_80073184(5), "(1 = em criação)")
print("  FUN_800731C8(5) =", fun_800731c8(5), "(1 = inicializado → destrói)")
print()
if fun_800731a8(5):
    print(">>> SLOT 5 ESTÁ LIVRE segundo FUN_800731A8 — o spawn deve tentar criar.")
elif fun_800731c8(5):
    print(">>> SLOT 5 ESTÁ INICIALIZADO (estado=2) — FUN_800A4260 chama")
    print("    FUN_800A4500 (destrói) e não cria. Precisa destruir antes.")
else:
    print(">>> SLOT 5 EM CRIAÇÃO (estado=1) — aguardar ou abortar.")
