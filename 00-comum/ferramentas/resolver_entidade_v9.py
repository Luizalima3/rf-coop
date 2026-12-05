#!/usr/bin/env python3
"""Resolvedor de entidades v9 — SOMENTE LEITURA.

Varre os 33 slots do pool, valida ponteiros, deriva candidatos pela arvore
de desenho e classifica o resultado. Nao escreve RAM. Nao usa pool[7] fixo.

Unificacao de leitura: o mesmo algoritmo de derivacao roda online (Dolphin)
e offline (dump binario), usando a interface comum:
  read_bytes(addr, size) -> bytes | None
  u8 / u16 / u32 / f32(addr) -> valor | None

Modo offline (exige --base para mapear endereços absolutos para offsets):
  python resolver_entidade_v9.py --offline memoria.bin --base 0x80000000 --child-index 72

O indice 72 (FILHO_IDX) e uma HIPOTESE, nao verdade fixa. Pode ser ajustado.
Stride invalido (zero ou > 0x1000) rejeita o slot: nunca substitui silenciosamente.
"""
import math
import struct
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

POOL = 0x804863D8
POOL_N = 33
CHILD_STRIDE_MAX = 0x1000
DEFAULT_CHILD_INDEX = 72   # HIPOTESE: nao e verdade fixa
MEM2_MIN, MEM2_MAX = 0x90000000, 0x94000000
MEM1_MIN, MEM1_MAX = 0x80000000, 0x81700000

FOUND = "FOUND"
NOT_FOUND = "NOT_FOUND"
INVALID_POINTER = "INVALID_POINTER"
UNKNOWN_SOURCE = "UNKNOWN_SOURCE"
MULTIPLE_CANDIDATES = "MULTIPLE_CANDIDATES"

# Callbacks conhecidos da arvore de desenho (CONFIRMADO em breakpoints:
# FUN_8007C164 desenha a entidade do Raguna; FUN_8007BF90 e o caminho
# alternativo). Um callback fora desta lista deixa o candidato como
# "estrutural", nao "confirmado".
CALLBACKS_CONHECIDOS = (0x8007C164, 0x8007BF90)

# Classificacao de identidade do candidato:
#   "estrutural"   — cadeia de ponteiros valida + coordenadas finitas
#   "callback_ok"  — callback reconhecido (dentro de CALLBACKS_CONHECIDOS)
#   "confirmada"   — callback reconhecido E coordenadas nao-nulas
#                    (coordenadas todas zero em dump real indicam
#                    entidade nao inicializada)
ID_ESTRUTURAL = "estrutural"
ID_CALLBACK_OK = "callback_ok"
ID_CONFIRMADA = "confirmada"


def classificar_identidade(xyz, callback):
    """Classifica a identidade de um candidato sem afirmar demais."""
    if callback in CALLBACKS_CONHECIDOS:
        if any(v != 0.0 for v in xyz):
            return ID_CONFIRMADA
        return ID_CALLBACK_OK
    return ID_ESTRUTURAL


def valid_ptr(p):
    """Endereco dentro de MEM1 ou MEM2."""
    return (MEM1_MIN <= p < MEM1_MAX) or (MEM2_MIN <= p < MEM2_MAX)


# ============================================================================
# Interface unificada de leitura
# ============================================================================

class Reader:
    """Leitor que funciona online (DME) ou offline (dump binario + base)."""

    def __init__(self, data=None, base=None):
        self.dme = None
        self.data = data          # bytes do dump (offline) ou None (online)
        self.base = base          # endereco-base do dump (offline)

    def connect(self):
        """Tenta conectar ao Dolphin via DME (modo online)."""
        try:
            import dolphin_memory_engine as dme
            dme.hook()
            if dme.is_hooked():
                self.dme = dme
                return True
        except Exception:
            pass
        return False

    def _off(self, a):
        """Converte endereco absoluto para offset no dump (offline apenas)."""
        if self.data is None or self.base is None:
            return None
        if a < self.base:
            return None
        off = a - self.base
        if off < 0:
            return None
        return off

    def read_bytes(self, a, size):
        """Lê `size` bytes em `a`. Retorna bytes ou None se nao puder ler."""
        if self.dme is not None:
            try:
                return self.dme.read_bytes(a, size)
            except Exception:
                return None
        off = self._off(a)
        if off is None:
            return None
        if off + size > len(self.data):
            return None
        return self.data[off:off + size]

    def u8(self, a):
        b = self.read_bytes(a, 1)
        if b is None:
            return None
        return b[0]

    def u16(self, a):
        b = self.read_bytes(a, 2)
        if b is None or len(b) < 2:
            return None
        return struct.unpack(">H", b)[0]

    def u32(self, a):
        b = self.read_bytes(a, 4)
        if b is None or len(b) < 4:
            return None
        return struct.unpack(">I", b)[0]

    def f32(self, a):
        b = self.read_bytes(a, 4)
        if b is None or len(b) < 4:
            return None
        return struct.unpack(">f", b)[0]


# ============================================================================
# Derivacao de entidades
# ============================================================================

def derivar(r, child_index=DEFAULT_CHILD_INDEX):
    """
    Deriva candidatos de entidade usando o leitor unificado `r`.

    Argumentos:
        r: Reader (online ou offline)
        child_index: indice do filho na estrutura do container (hipotese)

    Retorna: (estado, candidatos, invalidos)
        estado: FOUND | NOT_FOUND | INVALID_POINTER | UNKNOWN_SOURCE | MULTIPLE_CANDIDATES
        candidatos: lista de dicts com slot, ator, container, base, stride,
                    entidade, xyz, callback, indice_utilizado
        invalidos: lista de (slot, ptr, motivo)
    """
    candidatos = []
    invalidos = []
    indice_utilizado = child_index

    for slot in range(POOL_N):
        p = r.u32(POOL + slot * 4)
        if p is None:
            # Leitura falhou (regiao ausente / truncada)
            continue
        if p == 0:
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

        # Stride: validacao estrita. Nenhuma substituicao silenciosa.
        if stride == 0 or stride > CHILD_STRIDE_MAX:
            invalidos.append((slot, stride, "stride invalido"))
            continue

        ent = base + child_index * stride
        if not valid_ptr(ent):
            invalidos.append((slot, ent, "entidade fora de faixa"))
            continue

        # Leitura atomica dos 3 eixos da matriz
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
            "slot": slot,
            "ator": p,
            "container": cont,
            "base": base,
            "stride": stride,
            "indice": child_index,
            "entidade": ent,
            "xyz": vals,
            "callback": callback,
            "identidade": classificar_identidade(vals, callback),
        })

    # Classificacao do estado final
    if not candidatos:
        ponteiros_sujos = any(motivo != "matriz nao finita"
                              for _, _, motivo in invalidos)
        if ponteiros_sujos:
            return INVALID_POINTER, [], invalidos
        if any(motivo == "matriz nao finita" for _, _, motivo in invalidos):
            return NOT_FOUND, [], invalidos
        return UNKNOWN_SOURCE, [], invalidos

    if len(candidatos) > 1:
        return MULTIPLE_CANDIDATES, candidatos, invalidos
    return FOUND, candidatos, invalidos


# ============================================================================
# Main
# ============================================================================

def main():
    import argparse

    parser = argparse.ArgumentParser(
        description="Resolvedor de entidades v9 (somente leitura).")
    parser.add_argument("--offline", metavar="PATH",
                        help="Caminho para dump binario de memoria")
    parser.add_argument("--base", type=lambda x: int(x, 0),
                        default=0x80000000,
                        help="Endereco-base do dump (padrao: 0x80000000)")
    parser.add_argument("--child-index", type=int,
                        default=DEFAULT_CHILD_INDEX,
                        help="Indice do filho (hipotese, padrao: 72)")
    args = parser.parse_args()

    if args.offline:
        # Modo offline: carregar dump binario
        try:
            with open(args.offline, "rb") as f:
                data = f.read()
        except Exception as e:
            print("Erro ao ler dump:", e)
            return 1
        r = Reader(data=data, base=args.base)
    else:
        # Modo online: tentar conectar ao Dolphin
        r = Reader()
        if not r.connect():
            print("Dolphin nao conectado. Use --offline para ler um dump.")
            return 1

    estado, cand, inval = derivar(r, child_index=args.child_index)

    print("ESTADO:", estado)
    print("Indice do filho (hipotese):", args.child_index,
          "(" + ("padrao" if args.child_index == DEFAULT_CHILD_INDEX
                 else "informado pelo usuario") + ")")
    for c in cand:
        print("  slot=%d ator=0x%08X container=0x%08X base=0x%08X "
              "stride=0x%X ent=0x%08X "
              "X=%.2f Y=%.2f Z=%.2f callback=0x%08X" %
              (c["slot"], c["ator"], c["container"], c["base"],
               c["stride"], c["entidade"],
               c["xyz"][0], c["xyz"][1], c["xyz"][2],
               c["callback"] or 0))
    for s, p, motivo in inval:
        print("  invalido slot=%d ptr=0x%08X (%s)" % (s, p, motivo))
    print("MULTIPLE_CANDIDATES exige validacao visual.")
    for c in cand:
        print("  identidade=%s" % c["identidade"])
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())