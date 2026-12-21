"""Sonda read-only do no visual (HXHB): TRS, matriz local e validacoes.

Le, para cada ator vivo com raiz visual (+0x70), o cabecalho do no e TODAS as
entradas (ou um limite), registrando:
  - estado do slot (0x804866E4 + slot*0x34, campo +0x18), vivo (+0x260),
    vtable e raiz visual validados;
  - modelo (+0x4C, HXHB): magia, contagem, base, passo e tabela hash;
  - por entrada: flags (+0x34, incluindo 0x400), ponteiros +0x30/+0x38/+0x48/
    +0x4C/+0x50/+0x58/+0xC0/+0xC4 validados, nome da peca (+0x38), TRS
    (+0x98..+0xBC) e matriz local (+0x68..+0x94);
  - reconstrucao dos 12 valores da matriz a partir do TRS com as formulas de
    FUN_80041FC4 e erro maximo por entrada;
  - relacao com o pai: para onde *(entrada+0x30) aponta (no ou outra entrada).

Uso:
    python sondar_trs_entrada.py --pid 21252 [--slot 7] [--max-entradas 512]
        [--json 00-comum/evidencias/animacao_hxab/sonda_PID_slot.json]
Somente leitura (SessaoLeitura: QUERY_INFORMATION|VM_READ). Nenhuma escrita.
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
ESTADO_BLOCO = 0x804866E4
ESTADO_PASSO = 0x34
ESTADO_OFF = 0x18
MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
MAX_ENTRADAS = 512
TAM_ENTRADA = 0xC8
MAGIC_HXHB = 0x48584842


def faixa_valida(inicio, tamanho) -> bool:
    return any(ini <= inicio and inicio + tamanho <= fim for ini, fim in (MEM1, MEM2))


def ponteiro_valido(v) -> bool:
    return isinstance(v, int) and v % 4 == 0 and faixa_valida(v, 4)


def limites_entradas(contagem, base, passo, maximo: int = MAX_ENTRADAS):
    if not isinstance(contagem, int) or contagem <= 0:
        return 0, "contagem_invalida"
    if not isinstance(base, int) or base % 4 or not faixa_valida(base, 4):
        return 0, "base_invalida"
    if not isinstance(passo, int) or passo % 4 or not 4 <= passo <= 0x400:
        return 0, "passo_invalido"
    n = min(contagem, maximo)
    if not faixa_valida(base, passo * n):
        return 0, "faixa_das_entradas_ultrapassa_memoria"
    if contagem > maximo:
        return maximo, "truncado"
    return n, "ok"


def _f(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 6) if v else None


def _u16(s, a):
    """Leitura Big Endian de um ushort (SessaoLeitura so tem ler/u32)."""
    bruto = s.ler(a, 2)
    return struct.unpack(">H", bruto)[0] if bruto else None


def _s16(s, a):
    bruto = s.ler(a, 2)
    return struct.unpack(">h", bruto)[0] if bruto else None


def _fs(s, a, n):
    v = s.floats(a, n)
    return [round(float(x), 6) for x in v] if v else None


def compor_trs(t, q, esc) -> list[float]:
    """Reconstrucao exata de FUN_80041FC4: T x R(q) x S (3x4 row-major)."""
    x, y, z, w = q
    m = [0.0] * 12
    m[3], m[7], m[11] = t[0], t[1], t[2]
    m[0] = esc[0] * (1 - 2 * y * y - 2 * z * z)
    m[1] = esc[1] * (2 * x * y - 2 * w * z)
    m[2] = esc[2] * (2 * x * z + 2 * w * y)
    m[4] = esc[0] * (2 * x * y + 2 * w * z)
    m[5] = esc[1] * (1 - 2 * x * x - 2 * z * z)
    m[6] = esc[2] * (2 * y * z - 2 * w * x)
    m[8] = esc[0] * (2 * x * z - 2 * w * y)
    m[9] = esc[1] * (2 * y * z + 2 * w * x)
    m[10] = esc[2] * (1 - 2 * x * x - 2 * y * y)
    return m


def erro_maximo(a, b) -> float:
    if not a or not b:
        return float("inf")
    return round(max(abs(x - y) for x, y in zip(a, b)), 6)


def classificar_vinculo_hxhb(p3c, indice_runtime, hxhb, ler_registro,
                             nome_esperado=None, id_esperado=None) -> dict:
    """Classifica o ponteiro entrada+0x3C contra a tabela HXHB.

    Categorias: modelo_invalido, sem_ponteiro, fora_da_tabela, desalinhado,
    indice_errado, leitura_incompleta, nome_divergente, id_divergente, vinculado.
    Somente 'vinculado' conta como correspondencia.
    """
    r = {"ptr_0x3C": f"0x{(p3c or 0):08X}", "dentro_da_tabela": False,
         "alinhado": False, "indice": None, "mesmo_indice": None,
         "nome": None, "id": None, "categoria": None}
    if not hxhb.get("eh_hxhb"):
        r["categoria"] = "modelo_invalido"
        return r
    if not isinstance(p3c, int) or p3c == 0:
        r["categoria"] = "sem_ponteiro"
        return r
    base, passo, contagem = hxhb["base"], hxhb["passo"], hxhb["ossos"]
    fim = base + passo * contagem
    if not (base <= p3c < fim):
        r["categoria"] = "fora_da_tabela"
        return r
    r["dentro_da_tabela"] = True
    delta = p3c - base
    if delta % passo != 0:
        r["categoria"] = "desalinhado"
        return r
    r["alinhado"] = True
    indice = delta // passo
    r["indice"] = indice
    r["mesmo_indice"] = indice == indice_runtime
    if not r["mesmo_indice"]:
        r["categoria"] = "indice_errado"
        return r
    bruto = ler_registro(p3c, 0x14)
    if not bruto or len(bruto) < 0x14:
        r["categoria"] = "leitura_incompleta"
        return r
    nome = bruto[:16].split(b"\x00")[0].decode("ascii", "replace")
    ident = struct.unpack_from(">I", bruto, 0x10)[0]
    r["nome"] = nome
    r["id"] = f"0x{ident:08X}"
    if nome_esperado is not None and nome != nome_esperado:
        r["categoria"] = "nome_divergente"
        return r
    if id_esperado is not None and ident != id_esperado:
        r["categoria"] = "id_divergente"
        return r
    r["categoria"] = "vinculado"
    return r


def retrato(s, slot, ator, max_entradas):
    estado = s.u32(ESTADO_BLOCO + slot * ESTADO_PASSO + ESTADO_OFF)
    no = s.u32(ator + 0x70)
    vivo = s.u32(ator + 0x260)
    d = {
        "slot": slot,
        "ator": f"0x{ator:08X}",
        "estado_slot_0x18": estado,
        "vivo_0x260": vivo,
        "vtable": f"0x{(s.u32(ator) or 0):08X}",
        "raiz_0x70": f"0x{(no or 0):08X}",
        "pos_0x04": _fs(s, ator + 0x04, 3),
        "pos_0x84": _fs(s, ator + 0x84, 3),
    }
    # ATIVO: estado do slot 2, ator vivo e raiz visual valida (os tres criterios).
    d["situacao"] = ("ATIVO" if estado == 2 and vivo == 1 and ponteiro_valido(no)
                     else "INATIVO")
    if not ponteiro_valido(no):
        d["erro"] = "raiz visual invalida"
        return d
    palavra_30 = s.u32(no + 0x30)
    d.update({
        "no_palavra_0x30_bruta": f"0x{(palavra_30 or 0):08X}",
        "no_flags_u16_0x30": _u16(s, no + 0x30),
        "no_mode_u16_0x32": _u16(s, no + 0x32),
        "no_mode_s16_0x32": _s16(s, no + 0x32),
        "no_contagem_0x34": s.u32(no + 0x34),
        "no_base_0x38": f"0x{(s.u32(no + 0x38) or 0):08X}",
        "no_passo_0x3C": s.u32(no + 0x3C),
        "no_hxab_0x48": f"0x{(s.u32(no + 0x48) or 0):08X}",
        "no_tempo_0x54": _f(s, no + 0x54),
        "no_vel_0x58": _f(s, no + 0x58),
        "no_blend_0x5C": _f(s, no + 0x5C),
        "no_blend_0x60": _f(s, no + 0x60),
    })
    modelo = s.u32(no + 0x4C)
    hxhb = {}
    if ponteiro_valido(modelo):
        magia = s.u32(modelo)
        hxhb = {
            "endereco": f"0x{modelo:08X}",
            "magic": f"0x{magia:08X}" if magia is not None else None,
            "eh_hxhb": magia == MAGIC_HXHB,
            "ossos": s.u32(modelo + 0x08),
            "base": s.u32(modelo + 0x0C),
            "passo": s.u32(modelo + 0x28),
            "hash": f"0x{(s.u32(modelo + 0x2C) or 0):08X}",
        }
        d["modelo_0x4C"] = hxhb
    base, passo = s.u32(no + 0x38), s.u32(no + 0x3C)
    n, motivo = limites_entradas(s.u32(no + 0x34), base, passo, max_entradas)
    d["limite"] = motivo
    enderecos = {base + passo * i for i in range(n)}
    entradas = []
    for i in range(n):
        e = base + passo * i
        bruto_34 = s.u32(e + 0x34)
        flags_u16 = _u16(s, e + 0x34)
        ed = {"i": i, "end": f"0x{e:08X}",
              "flags_palavra_0x34_bruta": f"0x{(bruto_34 or 0):08X}",
              "flags_u16_0x34": flags_u16}
        ed["flag_0x400"] = bool((flags_u16 or 0) & 0x400)
        auto = {}
        for campo in (0x30, 0x38, 0x3C, 0x48, 0x4C, 0x50, 0x58, 0xC0):
            v = s.u32(e + campo)
            auto[f"0x{campo:02X}"] = f"0x{(v or 0):08X}"
        auto["0xC4"] = _f(s, e + 0xC4)
        ed["ponteiros"] = auto
        p30 = s.u32(e + 0x30)
        ed["pai_0x30"] = ("no" if p30 == no else
                         f"entrada { (p30 - base) // passo }" if p30 in enderecos else
                         f"0x{(p30 or 0):08X}")
        ed["auto_ponteiros_ok"] = (s.u32(e + 0x48) == e + 0x98 and
                                  s.u32(e + 0x4C) == e + 0x68 and
                                  s.u32(e + 0x50) == e)
        nome = None
        p38 = s.u32(e + 0x38)
        if ponteiro_valido(p38):
            bruto = s.ler(p38, 0x14)
            if bruto:
                nome = bruto.split(b"\x00")[0].decode("ascii", "replace")
        ed["peca_0x38"] = nome
        # --- vinculo runtime -> HXHB -------------------------------------------------
        p3c = s.u32(e + 0x3C)
        nome_esp = id_esp = None
        if hxhb.get("eh_hxhb"):
            esperado = s.ler(hxhb["base"] + hxhb["passo"] * i, 0x14)
            if esperado and len(esperado) >= 0x14:
                nome_esp = esperado[:16].split(b"\x00")[0].decode("ascii", "replace")
                id_esp = struct.unpack_from(">I", esperado, 0x10)[0]
        ed["vinculo_hxhb"] = classificar_vinculo_hxhb(
            p3c, i, hxhb, s.ler, nome_esp, id_esp)
        trs = {"t": _fs(s, e + 0x98, 3), "q": _fs(s, e + 0xA4, 4), "s": _fs(s, e + 0xB4, 3)}
        matriz = _fs(s, e + 0x68, 12)
        ed["trs"] = trs
        ed["matriz_local_0x68"] = matriz
        if trs["t"] and trs["q"] and trs["s"] and matriz:
            rec = compor_trs(trs["t"], trs["q"], trs["s"])
            ed["reconstrucao"] = {
                "matriz": [round(v, 6) for v in rec],
                "erro_maximo": erro_maximo(rec, matriz),
                "translacao_ok": erro_maximo(rec[3::4], matriz[3::4]) < 1e-3,
            }
            ed["reconstrucao"]["completa_ok"] = ed["reconstrucao"]["erro_maximo"] < 1e-2
        entradas.append(ed)
    d["entradas"] = entradas
    d["resumo_entradas"] = {
        "total": len(entradas),
        "auto_ponteiros_ok": sum(1 for x in entradas if x["auto_ponteiros_ok"]),
        "flag_0x400": sum(1 for x in entradas if x["flag_0x400"]),
        "reconstrucao_completa_ok": sum(1 for x in entradas
                                       if x.get("reconstrucao", {}).get("completa_ok")),
        "com_peca_nomeada": sum(1 for x in entradas if x["peca_0x38"]),
        "vinculo_hxhb_ok": sum(1 for x in entradas
                              if x["vinculo_hxhb"]["categoria"] == "vinculado"),
        "vinculo_hxhb_categorias": {
            c: sum(1 for x in entradas if x["vinculo_hxhb"]["categoria"] == c)
            for c in {x["vinculo_hxhb"]["categoria"] for x in entradas}},
    }
    return d


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, action="append", default=None)
    p.add_argument("--max-entradas", type=int, default=MAX_ENTRADAS)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    try:
        frame = s.u32(FRAME)
        slots = a.slot if a.slot else range(33)
        captura = {"quando": datetime.now().isoformat(timespec="seconds"), "pid": s.pid,
                   "frame": frame, "atores": []}
        for i in slots:
            ator = s.u32(POOL + i * 4)
            if not ator or not ponteiro_valido(ator):
                continue
            raiz = s.u32(ator + 0x70)
            if not ponteiro_valido(raiz):
                continue
            d = retrato(s, i, ator, a.max_entradas)
            captura["atores"].append(d)
            print(f"slot {i} [{d['situacao']}]: ator={d['ator']} vtable={d['vtable']} "
                  f"vivo={d['vivo_0x260']} estado={d['estado_slot_0x18']} no={d['raiz_0x70']} "
                  f"flags_u16={d.get('no_flags_u16_0x30')} modo_u16={d.get('no_mode_u16_0x32')} "
                  f"entradas={d.get('no_contagem_0x34')} passo={d.get('no_passo_0x3C')} "
                  f"modelo={d.get('modelo_0x4C', {}).get('endereco')} "
                  f"hxhb={d.get('modelo_0x4C', {}).get('eh_hxhb')} limite={d.get('limite')}")
            if "resumo_entradas" in d:
                print(f"    resumo: {d['resumo_entradas']}")
        ativos = [d for d in captura["atores"] if d["situacao"] == "ATIVO"]
        inativos = [d for d in captura["atores"] if d["situacao"] != "ATIVO"]
        captura["resumo"] = {
            "ativos": [d["slot"] for d in ativos],
            "inativos": [d["slot"] for d in inativos],
            "vinculo_hxhb_ativos": {d["slot"]: d["resumo_entradas"]["vinculo_hxhb_ok"]
                                    for d in ativos if "resumo_entradas" in d},
            "reconstrucao_ativos": {d["slot"]: d["resumo_entradas"]["reconstrucao_completa_ok"]
                                    for d in ativos if "resumo_entradas" in d},
            "nota": "dados de ator INATIVO nao contam como validacao dinamica",
        }
        print(f"resumo: {captura['resumo']}")
        captura["frame_fim"] = s.u32(FRAME)
        captura["amostra_coerente"] = captura["frame"] == captura["frame_fim"]
        if a.json:
            a.json.parent.mkdir(parents=True, exist_ok=True)
            a.json.write_text(json.dumps(captura, indent=1), encoding="utf-8")
            print(f"salvo em {a.json} (amostra_coerente={captura['amostra_coerente']})")
    finally:
        s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
