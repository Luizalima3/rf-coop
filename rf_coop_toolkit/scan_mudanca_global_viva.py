#!/usr/bin/env python3
"""Varredura definitiva de MEM1 e MEM2 (8 segundos entre amostras) para
responder: a CPU emulada roda e muda MEMória?
MEM1: 0x80000000-0x81800000 em blocos de 0x10000 (bloco rápido)
MEM2: 0x90000000-0x94000000 em blocos de 0x40000 (menos denso)
Somente leitura.
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
print("hooked:", dme.is_hooked())

def snap(end, n):
    try:
        b = dme.read_bytes(end, n * 4)
        return struct.unpack(">%dI" % n, b) if b and len(b) == n * 4 else None
    except Exception:
        return None

def varrer(ranges, label):
    print("\n%s:" % label, flush=True)
    first = {}
    for base, n in ranges:
        first[base] = snap(base, n)
    time.sleep(8)
    total = 0
    for base, n in ranges:
        s2 = snap(base, n)
        a = first[base]
        if a is None or s2 is None:
            continue
        mud = [j for j in range(len(a)) if a[j] != s2[j]]
        if mud:
            total += len(mud)
            print("  bloco 0x%08X: %d mudanças; exemplos:" % (base, len(mud)))
            for j in mud[:5]:
                print("    +0x%04X: 0x%08X -> 0x%08X"
                      % (j * 4, a[j], s2[j]))
    print("  TOTAL: %d palavras mudando" % total)
    return total

m1 = varrer([(0x80000000 + i * 0x10000, 0x10000 // 4) for i in range(0x180)],
            "MEM1 (0x80000000-0x81800000)")
m2 = varrer([(0x90000000 + i * 0x40000, 0x40000 // 4) for i in range(0x100)],
            "MEM2 (0x90000000-0x94000000)")
print("\nCONCLUSAO:", "CPU viva (MEM mudando)" if (m1 + m2) > 0
      else "MEM1+MEM2 estaticas em 8 s — CPU efetivamente parada ou idle total")
