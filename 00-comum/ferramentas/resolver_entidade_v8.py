#!/usr/bin/env python3
"""Resolvedor de entidades v8 — SOMENTE LEITURA.

Varre os 33 slots do pool, valida ponteiros, deriva candidatos pela arvore
de desenho e classifica o resultado. Nao escreve RAM. Nao usa pool[7] fixo.

Uso:
  python resolver_entidade_v8.py            # Dolphin (dme) se conectado
  python resolver_entidade_v8 --offline PATH # le dumps .bin locais
"""
import math
import struct
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

POOL = 0x804863D8
POOL_N = 33
FILHO_IDX = 72          # hipotese derivada de observacoes anteriores
CHILD_STRIDE = 0xC8
MEM2_MIN, MEM2_MAX = 0x90000000, 0x94000000
MEM1_MIN, MEM1_MAX = 0x80000000, 0x81700000

FOUND = "FOUND"
NOT_FOUND = "NOT_FOUND"
INVALID_POINTER = "INVALID_POINTER"
UNKNOWN_SOURCE = "UNKNOWN_SOURCE"
MULTIPLE_CANDIDATES = "MULTIPLE_CANDIDATES"


def valid_ptr(p):
    return (MEM1_MIN <= p < MEM1_MAX) or (MEM2_MIN <= p < MEM2_MAX)


class Reader:
    def __init__(self):
        self.dme = None
    def connect(self):
        try:
            import dolphin_memory_engine as dme
            dme.hook()
            if dme.is_hooked():
                self.dme = dme
                return True
        except Exception:
            pass
        return False
    def u32(self, a):
        if self.dme:
            return struct.unpack(">I", self.dme.read_bytes(a, 4))[0]
        return None
    def f32(self, a):
        if self.dme:
            return struct.unpack(">f", self.dme.read_bytes(a, 4))[0]
        return None


def derivar(r):
    candidatos = []
    invalidos = []
    for slot in range(POOL_N):
        p = r.u32(POOL + slot * 4)
        if p is None or p == 0:
            continue
        if not valid_ptr(p):
            invalidos.append((slot, p, "ator"))
            continue
        cont = r.u32(p + 0x70)
        if cont is None:
            continue
        if cont == 0:
            continue
        if not valid_ptr(cont):
            invalidos.append((slot, cont, "container"))
            continue
        base = r.u32(cont + 0x38)
        stride = r.u32(cont + 0x3C)
        if base is None or not valid_ptr(base):
            invalidos.append((slot, base or 0, "base"))
            continue
        if not stride or stride > 0x1000:
            stride = CHILD_STRIDE
        ent = base + FILHO_IDX * stride
        if not valid_ptr(ent):
            invalidos.append((slot, ent, "entidade"))
            continue
        vals = []
        ok = True
        for off in (0x0C, 0x1C, 0x2C):
            v = r.f32(ent + off)
            if v is None or not math.isfinite(v):
                ok = False
                break
            vals.append(v)
        if not ok:
            invalidos.append((slot, ent, "matriz nao finita"))
            continue
        callback = r.u32(ent + 0x5C)
        candidatos.append({
            "slot": slot, "ator": p, "container": cont,
            "base": base, "stride": stride, "entidade": ent,
            "xyz": vals, "callback": callback,
        })
    # Regra: se tem pelo menos um container valido, mas nenhum candidato valido,
    # e INVALID_POINTER (ponteiros sujos), nao UNKNOWN_SOURCE.
    # Clasificar invalidos: ponteiro sujo (ator/container/base/entidade fora de faixa)
    # vs. matriz nao finita (leitura completa, mas valores invalidos).
    ponteiros_sujos = any(motivo != "matriz nao finita" for _, _, motivo in invalidos)

    if not candidatos:
        if ponteiros_sujos:
            return INVALID_POINTER, [], invalidos
        if any(motivo == "matriz nao finita" for _, _, motivo in invalidos):
            # todos os slots validos foram descartados por matriz nao finita
            return NOT_FOUND, [], invalidos
        return UNKNOWN_SOURCE, [], invalidos
    if len(candidatos) > 1:
        return MULTIPLE_CANDIDATES, candidatos, invalidos
    return FOUND, candidatos, invalidos


def main():
    import 01-engenharia-reversa/executavel/sys
    if len(01-engenharia-reversa/executavel/sys.argv) > 1 and 01-engenharia-reversa/executavel/sys.argv[1] == "--offline":
        if len(01-engenharia-reversa/executavel/sys.argv) < 3:
            print("Uso: python resolver_entidade_v8.py --offline PATH")
            return 1
        dump_path = 01-engenharia-reversa/executavel/sys.argv[2]
        r = Reader()
        r.dme = None  # modo offline
        # Carregar dump binario
        try:
            with open(dump_path, "rb") as f:
                data = f.read()
        except Exception as e:
            print("Erro ao ler dump:", e)
            return 1
        # Implementar modo offline: ler regioes conhecidas
        def u32_off(a):
            if a < 0 or a + 4 > len(data):
                return None
            return struct.unpack(">I", data[a:a+4])[0]
        def f32_off(a):
            if a < 0 or a + 4 > len(data):
                return None
            return struct.unpack(">f", data[a:a+4])[0]
        r.u32 = u32_off
        r.f32 = f32_off
    else:
        r = Reader()
        if not r.connect():
            print("Dolphin nao conectado -- modo offline nao suportado.")
            return 1
    estado, cand, inval = derivar(r)
    print("ESTADO:", estado)
    for c in cand:
        print("  slot=%d ator=0x%08X container=0x%08X ent=0x%08X "
              "X=%.2f Y=%.2f Z=%.2f callback=0x%08X" %
              (c["slot"], c["ator"], c["container"], c["entidade"],
               c["xyz"][0], c["xyz"][1], c["xyz"][2], c["callback"] or 0))
    for s, p, motivo in inval:
        print("  invalido slot=%d ptr=0x%08X (%s)" % (s, p, motivo))
    print("FILHO_IDX=%d e hipotese; MULTIPLE_CANDIDATES exige validacao visual." % FILHO_IDX)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
