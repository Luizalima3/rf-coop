#!/usr/bin/env python3
"""
Localiza a posicao autoritativa do Raguna (G1).

Passos automaticos:
  1. lista processos do Dolphin e a qual o DME esta ligado;
  2. verifica se o espelho 0x807B7FDC esta estavel (personagem parado);
  3. procura em MEM1 (e MEM2 se preciso) o trio de floats igual ao espelho;
  4. imprime candidatos ordenados por proximidade.

SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import os
import time
import struct
import subprocess

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

MEM1_INI, MEM1_FIM, PASSO = 0x80000000, 0x81800000, 0x100000
ESPELHO = 0x807B7FDC
TOL = 1.0


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def ler_espelho():
    return (f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8))


def processos_dolphin():
    try:
        out = subprocess.run(["tasklist"], capture_output=True, text=True).stdout
        linhas = [l for l in out.splitlines() if "dolphin" in l.lower()]
        return linhas
    except Exception as e:
        return ["(erro: %s)" % e]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: nao conectei ao Dolphin")
        return 1

    print("=== 1. PROCESSOS DOLPHIN ===")
    for l in processos_dolphin():
        print("  " + l)
    try:
        print("  PID ligado ao DME: %s" % dme.get_process_id())
    except Exception:
        pass
    print()

    print("=== 2. ESTABILIDADE DO ESPELHO (nao mexa por 3s) ===")
    amostras = []
    for _ in range(12):
        amostras.append(ler_espelho())
        time.sleep(0.25)
    xs = [a[0] for a in amostras]
    ys = [a[1] for a in amostras]
    zs = [a[2] for a in amostras]
    var = (max(xs) - min(xs), max(ys) - min(ys), max(zs) - min(zs))
    print("  variacao em 3s: X=%.3f Y=%.3f Z=%.3f" % var)
    estavel = max(var) < 1.0
    print("  estavel? %s" % ("SIM" if estavel else "NAO - personagem se movendo"))
    ref = (xs[-1], ys[-1], zs[-1])
    print("  referencia: (%.3f, %.3f, %.3f)" % ref)
    print()

    if not estavel:
        print("PARE DE MOVER O RAGUNA e rode de novo.")
        return 2

    print("=== 3. BUSCA DO TRIO EM MEM1 ===")
    achados = []
    end = MEM1_INI
    while end < MEM1_FIM:
        try:
            bloco = dme.read_bytes(end, PASSO)
        except Exception:
            end += PASSO
            continue
        for off in range(0, PASSO - 12, 4):
            vx = struct.unpack(">f", bloco[off:off + 4])[0]
            if vx != vx or abs(vx - ref[0]) > TOL:
                continue
            vy = struct.unpack(">f", bloco[off + 4:off + 8])[0]
            if vy != vy or abs(vy - ref[1]) > TOL:
                continue
            vz = struct.unpack(">f", bloco[off + 8:off + 12])[0]
            if vz != vz or abs(vz - ref[2]) > TOL:
                continue
            achados.append((end + off, bloco[off:off + 12]))
        end += PASSO
        01-engenharia-reversa/executavel/sys.stdout.write(".")
        01-engenharia-reversa/executavel/sys.stdout.flush()
    print()
    print("  Trios encontrados: %d" % len(achados))
    for addr, bruto in achados[:50]:
        vx, vy, vz = struct.unpack(">fff", bruto)
        print("  0x%08X  (%.3f, %.3f, %.3f)" % (addr, vx, vy, vz))
    if len(achados) > 50:
        print("  ... e mais %d" % (len(achados) - 50))
    print()

    print("=== 4. TRIOS COM VALORES INTEIROS EM MEM1 (amostra) ===")
    print("(util se a posicao estiver guardada como inteiro 16.16)")
    print("  ignorado por enquanto")

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())