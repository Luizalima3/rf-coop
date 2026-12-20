"""Estado de animação POR COMPONENTE de um ator — leitura tipada, somente leitura.

Fonte estática (AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md §1-2, decomp):
  - `FUN_80094864` (decomp, linhas 10-21): índice do componente
    `i = byte(&DAT_8049F1B6)[(id - 0x287) * 0x10]`; componente do ator em
    `param_1 + uVar3 * 0xAC + 0x26C`; grava o id corrente em
    `DAT_8049B004[grupo*0x38 + i*4]` com `grupo = *(int*)(param_1 + 0x25C)`.
  - `FUN_800EF5C4` (decomp, linhas 15-21): aplica somente se
    `*(int*)(param_10 + 0xB8) == 1`; id lido de `param_9+0x1C`.
  - `FUN_800F31D8` (assembly etapa3, ramo 0x800F32C8-0x800F3368; decomp
    linhas 42-66): com o componente em r28 (base = ator + i*0xAC + 0x26C):
    `+0x70` lido e validado; falha se 0;
    `+0x98` = 1 somente no ramo de SUCESSO da resolução (800F32F4);
    `+0x9C`, `+0xA0` zerados antes e depois do ramo;
    `+0x88/+0x8C/+0x90/+0x94` ← floats 3/4/5/6 da pilha (0x800F3300-0x800F3318)
    e inválidos como -1e9 (local_24..local_1c inicializados com FLOAT_80573b60,
    valor não lido — a comparação registrada é "> 1e6", dominante no primeiro
    frame sem resolução);
    `+0x1C..+0x24` ← floats 1/2/3 da pilha (0x800F3330-0x800F3340);
    `+0x26/+0x28/+0x2A/+0x29` zerados no ramo de sucesso e no de falha;
    `+0xA8` zerado somente no ramo de sucesso (800F334C).
  - `FUN_800F2E7C` (decomp, linhas 43-84): só enquadra entradas com
    `*(s16)(entidade + 0x68) == -1`; `frame_total = *(u16*)(entidade + 0x5E)`;
    gerente `*(int*)(ctx + 0x208)`, base da tabela `*(int*)(gerente + 0x10)`,
    contagem `*(int*)(gerente + 0xC)`, passo 0x64 (25 ints) e chave de 4 ints
    de `FUN_80042618(entidade)`.
  - Componente como array: `piVar4[k]` = word em base + 4k. Todos os offsets
    de componente escritos por `FUN_800F31D8` são alinhados.
"""
from __future__ import annotations

import struct

# Índice do componente por id: byte em (0x8049F1B6 + (id - 0x287) * 0x10).
IDX_COMP = 0x8049F1B6
ID_MIN = 0x287
ID_MAX = 0x2E7
# Passo do índice (0x10 bytes por id na tabela) — usado para validar.
PASSO_IDX = 0x10

# Id corrente por grupo/componente: word em 0x8049B004 + grupo*0x38 + comp*4.
TABELA_IDS = 0x8049B004
# byte de estado por grupo: 0x8049B034 + grupo*0x38
TABELA_BYTE = 0x8049B034
STRIDE_GRUPO = 0x38
# Máscara do grupo por id: word em 0x8049F1B4 + (id-0x287)*0x10.
TABELA_MASCARAS = 0x8049F1B4

# Dados por componente: ator + i*0xAC + 0x26C
STRIDE_COMP = 0xAC
BASE_COMP = 0x26C
N_COMPONENTES = 12

# Gerente de animações: word em 0x80573AC8 → dados em gerente:
GERENTE_ANIM = 0x80573AC8
OFS_GERENTE = 0x208  # ponteiro do gerente de animações no contexto
OFS_COUNT = 0xC
OFS_BASE = 0x10
PASSO_ENTRADA = 0x64  # 25 words
N_INTS_ENTRADA = 25
# Word do valor único em cada entrada observada (0x1FFCFFA0): 25 words → offset 0x50.
OFS_VALOR_1FFCFFA0 = 0x50  # HIPÓTESE, rotulada

# Campos por componente (words, big-endian), evidência no docstring do módulo.
CAMPOS = (0x1C, 0x20, 0x24, 0x26, 0x28, 0x29, 0x2A, 0x88, 0x8C, 0x90, 0x94,
          0x98, 0x9C, 0xA0, 0xA4, 0xA8)
# Campos do componente em que TODO valor observado foi 0 nos dois estágios.
CAMPOS_ZERADOS = (0x26, 0x28, 0x29, 0x2A, 0x9C, 0xA0, 0xA4, 0xA8)
LIMIAR_INV = 1e6
VALOR_INVALIDO = -1e9  # sentinela de FUN_800F31D8 (rotulada HIPÓTESE)
FEIXE_F31D8 = (-1.25, 1.25)


def _norm(ler):
    """Aceita uma função ler(end, n) ou um objeto com método .ler."""
    return ler if callable(ler) else ler.ler


def _u32(ler, a):
    b = _norm(ler)(a, 4)
    return struct.unpack(">I", b)[0] if b and len(b) == 4 else None


def _u16(ler, a):
    b = _norm(ler)(a, 2)
    return struct.unpack(">H", b)[0] if b and len(b) == 2 else None


def _u8(ler, a):
    b = _norm(ler)(a, 1)
    return b[0] if b and len(b) == 1 else None


def _f32(ler, a):
    b = _norm(ler)(a, 4)
    return struct.unpack(">f", b)[0] if b and len(b) == 4 else None


def id_corrente_global(ler, grupo: int, comp: int):
    """Word em TABELA_IDS + grupo*0x38 + comp*4 (cache compartilhado)."""
    return _u32(ler, TABELA_IDS + grupo * STRIDE_GRUPO + comp * 4)


def byte_estado_global(ler, grupo: int):
    """Byte em TABELA_BYTE + grupo*0x38 (estado por grupo)."""
    return _u8(ler, TABELA_BYTE + grupo * STRIDE_GRUPO)


def grupo_do_ator(ler, ator: int):
    """Word em ator+0x25C (evidência FUN_80094864:16, FUN_800EF5C4:16)."""
    return _u32(ler, ator + 0x25C)


def estado_ator_b8(ler, ator: int):
    """Word em ator+0xB8 (decomp FUN_800EF5C4:15, caso explícito == 1)."""
    return _u32(ler, ator + 0xB8)


def componente_do_id(ler, id_anim: int):
    """Índice do componente dono do id (byte em IDX_COMP). None em falha.

    id fora de [ID_MIN, ID_MAX] devolve "invalido" (valor da indexação no
    decomp seria endereço de tabela fora do domínio registrado)."""
    if not isinstance(id_anim, int) or not ID_MIN <= id_anim <= ID_MAX:
        return "invalido", None
    b = _u8(ler, IDX_COMP + (id_anim - ID_MIN) * PASSO_IDX)
    return ("ok", b) if b is not None else ("falha_leitura", None)


def entrada_de_animacao(ler, entidade: int):
    """Não reproduzível sem FUN_80042618: a chave de 4 ints da entidade não é
    derivada aqui. Use localizar_entrada_por_chave com a chave já obtida."""
    raise NotImplementedError(
        "a chave de 4 ints depende de FUN_80042618 sobre a entidade; "
        "use localizar_entrada_por_chave com a chave já obtida")


def localizar_entrada_por_chave(ler, ctx: int, chave: tuple[int, int, int, int]):
    """Busca a entrada (passo 0x64) cujas 4 primeiras words == chave.

    Reprodução direta de FUN_800F2E7C:47-63. O valor da chave em runtime vem de
    FUN_80042618 sobre a entidade e deve ser capturado separadamente (P).
    Devolve (endereco, frame_total, dump) ou (None, None, None)."""
    gerente = _u32(ler, ctx + OFS_GERENTE)
    if not gerente:
        return None, None, None
    count = _u32(ler, gerente + OFS_COUNT)
    base = _u32(ler, gerente + OFS_BASE)
    if not count or not base:
        return None, None, None
    for i in range(count):
        end = base + i * PASSO_ENTRADA
        ws = [_u32(ler, end + 4 * k) for k in range(4)]
        if any(w is None for w in ws):
            return None, None, None  # falha de leitura aborta a busca
        if tuple(ws) == tuple(chave):
            ft = frame_total_da_entrada(ler, end)
            dump = _dump_entrada(ler, end)
            return end, ft, dump
    return None, None, None


def _dump_entrada(ler, end: int, n=N_INTS_ENTRADA) -> list[int]:
    return [_u32(ler, end + 4 * k) for k in range(n)]


def dump_entrada_bruto(ler, end: int, n=N_INTS_ENTRADA) -> list[int]:
    """Dump bruto das 25 words da entrada (para diff offline)."""
    return _dump_entrada(ler, end, n)


def frame_total_da_entrada(ler, end: int):
    """Word u16 em entrada+0x3C+0x5E = +0x9A (decomp FUN_800f2e7c:68)."""
    return _u16(ler, end + 0x9A)


def ler_componente(ler, ator: int, i: int) -> dict:
    """Um componente (ator + i*0xAC + 0x26C), campos de FUN_800F31D8."""
    base = ator + i * STRIDE_COMP + BASE_COMP
    d: dict = {"i": i, "base": f"0x{base:08X}",
               "vtable": _u32(ler, base)}
    for off in CAMPOS:
        d[f"0x{off:02X}"] = _u32(ler, base + off)
    d["0x70"] = _u32(ler, base + 0x70)  # raiz visual do componente
    return d


def ler_componentes(ler, ator: int, n: int = N_COMPONENTES) -> list[dict]:
    return [ler_componente(ler, ator, i) for i in range(n)]


def interpretar_componente(comp: dict) -> dict:
    """Classificação dos campos de UM componente (função pura, offline).

    Regras aplicadas por campo:
      - fields CAMPOS_ZERADOS: "zero" se valor 0, "nao_zero" caso contrário;
      - 0x98: "resolvido" (1) / "zerado" (0) / "invalido";
      - 0x88..0x94 (4 floats): "f31d8" se |v| <= 1.25; "invalido" se |v| > 1e6;
        "outro" caso contrário (rotulada HIPÓTESE o domínio exato);
      - 0x1C..0x24 (3 floats): "f31d8" se |v| <= 1e6 e finito; "nao_finito" ou
        "invalido" caso contrário (domínioHIPÓTESE);
      - 0x70 (ponteiro): "zero" (sem raiz) / "ponteiro" / "valor";
      - vtable: registrada como ponteiro ou None.
    """
    d: dict = {"i": comp.get("i")}
    for campo in CAMPOS_ZERADOS:
        v = comp.get(f"0x{campo:02X}")
        d[f"0x{campo:02X}"] = ("faltando" if v is None else
                               "zero" if v == 0 else "nao_zero")
    v98 = comp.get("0x98")
    d["0x98"] = ("resolvido" if v98 == 1 else
                 "zerado" if v98 == 0 else
                 "faltando" if v98 is None else "invalido")
    for campo in (0x88, 0x8C, 0x90, 0x94):
        v = comp.get(f"0x{campo:02X}")
        f = _u32_para_f32(v)
        d[f"0x{campo:02X}"] = (None if f is None else
                               "f31d8" if abs(f) <= 1.25 else
                               "invalido" if abs(f) > LIMIAR_INV else
                               "outro")
    for campo in (0x1C, 0x20, 0x24):
        v = comp.get(f"0x{campo:02X}")
        f = _u32_para_f32(v)
        if f is None:
            d[f"0x{campo:02X}"] = None
        elif abs(f) <= LIMIAR_INV:
            d[f"0x{campo:02X}"] = "f31d8"
        else:
            d[f"0x{campo:02X}"] = "nao_finito"
    v70 = comp.get("0x70")
    d["0x70"] = "zero" if v70 == 0 else (
        "ponteiro" if isinstance(v70, int) and v70 % 4 == 0 and
        ((0x80000000 <= v70 < 0x81800000) or (0x90000000 <= v70 < 0x94000000))
        else "valor" if v70 is not None else None)
    vtable = comp.get("vtable")
    d["vtable"] = ("hipotese" if vtable is not None else None)
    return d


def _u32_para_f32(v):
    if v is None:
        return None
    return struct.unpack(">f", struct.pack(">I", v & 0xFFFFFFFF))[0]


def ler_estado(ler, ator: int, ctx: int, chave: tuple | None = None) -> dict:
    """Estado completo de animação de um ator (somente leitura)."""
    d: dict = {"ator": f"0x{ator:08X}", "ctx": f"0x{ctx:08X}"}
    d["grupo"] = grupo_do_ator(ler, ator)
    d["b8"] = estado_ator_b8(ler, ator)
    g = d["grupo"]
    d["ids_globais"] = (None if g is None else
                        [id_corrente_global(ler, g, i) for i in range(N_COMPONENTES)])
    d["byte_estado_global"] = None if g is None else byte_estado_global(ler, g)
    d["componentes"] = [interpretar_componente(c)
                        for c in ler_componentes(ler, ator)]
    d["componentes_brutos"] = ler_componentes(ler, ator)
    d["entrada_anim"] = None
    if chave:
        end, ft, dump = localizar_entrada_por_chave(ler, ctx, chave)
        d["entrada_anim"] = {
            "endereco": f"0x{end:08X}" if end else None,
            "frame_total": ft,
            "dump": dump,
        }
    return d


def diff_estado(a: dict, b: dict) -> list[str]:
    """Diferenças (representação textual) entre dois estados de animação."""
    difs: list[str] = []
    if a.get("grupo") != b.get("grupo"):
        difs.append(f"grupo {a.get('grupo')} != {b.get('grupo')}")
    for campo in ("b8", "byte_estado_global"):
        if a.get(campo) != b.get(campo):
            difs.append(f"{campo} {a.get(campo)} != {b.get(campo)}")
    ga, gb = a.get("ids_globais") or [], b.get("ids_globais") or []
    if ga != gb:
        difs.append("ids_globais %s != %s" % (ga, gb))
    ea, eb = a.get("entrada_anim"), b.get("entrada_anim")
    if ea != eb:
        difs.append("entrada_anim %s != %s" % (_resumo_entrada(ea),
                                               _resumo_entrada(eb)))
    ca, cb = a.get("componentes") or [], b.get("componentes") or []
    for i, (x, y) in enumerate(zip(ca, cb)):
        for k in x:
            if x.get(k) != y.get(k):
                difs.append(f"comp{i}.{k} {x.get(k)} != {y.get(k)}")
    return difs


def _resumo_entrada(e) -> str:
    if not isinstance(e, dict):
        return str(e)
    return ("endereco=%s frame_total=%s dump[0]=%s"
            % (e.get("endereco"), e.get("frame_total"),
               (e.get("dump") or [None])[0]))
