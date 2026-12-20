"""Analisa capturas de animação do capturador por slot.

Recebe um JSON de `capturar_animacao_slot.py` e janelas de fase (em segundos
desde a primeira amostra) e, para cada campo (yaw_14, ator.*, ctrl148.*,
ctrl148_f.*, stick, pos), mede:

  - n de amostras íntegras na fase;
  - valores distintos;
  - min/max bruto e como float (interpretação CANDIDATA);
  - se é monotônico crescente (candidato a contador de quadro);
  - amplitude (max-min).

Ao final cruza as fases e lista:
  - campos que MUDAM em caminhada/corrida e ficam CONSTANTES em parado
    (candidatos a estado de animação);
  - campos monotônicos durante movimento (candidatos a quadro atual).

Uso:
    python analisar_animacao.py captura.json \
        --fase parado=0-8 --fase caminhada=8-20 --fase corrida=20-32 \
        --fase giro=32-40 --fase parado2=40-50
"""
from __future__ import annotations

import argparse
import json
import math
import struct
from pathlib import Path


def _como_float(v: int | None) -> float | None:
    if v is None:
        return None
    f = struct.unpack(">f", struct.pack(">I", v & 0xFFFFFFFF))[0]
    return round(f, 4) if math.isfinite(f) and abs(f) < 1e6 else None


def _valores(amostras: list[dict], chave: str) -> list:
    out = []
    for a in amostras:
        if chave.startswith("ator."):
            out.append((a.get("ator") or {}).get(chave[5:]))
        elif chave.startswith("ctrl148_f."):
            out.append((a.get("ctrl148_f") or {}).get(chave[9:]))
        elif chave.startswith("ctrl148."):
            out.append((a.get("ctrl148") or {}).get(chave[8:]))
        else:
            out.append(a.get(chave))
    return out


def _chaves(amostra: dict) -> list[str]:
    chaves = ["pos_mundo", "pos_auth", "yaw_14", "stick", "frame"]
    chaves += [f"ator.{k}" for k in (amostra.get("ator") or {})]
    chaves += [f"ctrl148.{k}" for k in (amostra.get("ctrl148") or {})]
    chaves += [f"ctrl148_f.{k}" for k in (amostra.get("ctrl148_f") or {})]
    return chaves


def perfil(amostras: list[dict], chaves: list[str]) -> dict:
    out = {}
    for chave in chaves:
        vals = _valores(amostras, chave)
        if chave in ("pos_mundo", "pos_auth", "stick"):
            n_comp = 3 if chave != "stick" else 2
            validos = [v for v in vals
                       if isinstance(v, (list, tuple)) and len(v) == n_comp
                       and all(isinstance(x, (int, float)) and not isinstance(x, bool)
                               and math.isfinite(float(x)) for x in v)]
            # None, vetor incompleto ou nao finito = ausencia; vetor zerado e valor
            planos = [[v[i] for v in validos] for i in range(n_comp)]
            amplitude = [round(max(p) - min(p), 3) if p else 0.0 for p in planos]
            out[chave] = {"n": len(validos), "ausentes": len(vals) - len(validos),
                          "distintos": len({tuple(v) for v in validos}),
                          "amplitude": amplitude}
            continue
        nums = [v for v in vals if isinstance(v, (int, float)) and not isinstance(v, bool)
                and math.isfinite(float(v))]
        flts = []
        for v in nums:
            f = round(float(v), 4) if isinstance(v, float) else _como_float(v)
            if f is not None:
                flts.append(f)
        out[chave] = {
            "n": len(nums),
            "ausentes": len(vals) - len(nums),
            "distintos": len(set(nums)),
            "valor_constante": (nums[0] if nums and len(set(nums)) == 1 else None),
            "min": min(nums) if nums else None,
            "max": max(nums) if nums else None,
            "amplitude": (max(nums) - min(nums)) if nums else 0,
            "float_min": min(flts) if flts else None,
            "float_max": max(flts) if flts else None,
            "monotonico": _eh_monotonico(nums),
        }
    return out


def _eh_monotonico(vals: list) -> bool:
    nums = [v for v in vals if isinstance(v, (int, float)) and not isinstance(v, bool)
                and math.isfinite(float(v))]
    if len(nums) < 8 or len(set(nums)) < 8:
        return False
    return all(b >= a for a, b in zip(nums, nums[1:])) and nums[-1] > nums[0]


def _dist_vet(a, b) -> float:
    if a is None or b is None:
        return 0.0
    return sum((a[i] - b[i]) ** 2 for i in range(min(len(a), len(b)))) ** 0.5


def segmentar(amostras: list[dict]) -> dict[str, list[dict]]:
    """Fases automaticas pela magnitude do stick real do jogador local."""
    fases = {"parado": [], "mov_lento": [], "mov_rapido": []}
    for a in amostras:
        if not a.get("integra"):
            continue
        stick = a.get("stick") or [0.0, 0.0]
        mag = (stick[0] ** 2 + stick[1] ** 2) ** 0.5
        if mag < 0.2:
            fases["parado"].append(a)
        elif mag < 0.8:
            fases["mov_lento"].append(a)
        else:
            fases["mov_rapido"].append(a)
    return fases


def _posicao_valida(v) -> bool:
    return (isinstance(v, (list, tuple)) and len(v) == 3
            and all(isinstance(x, (int, float)) and not isinstance(x, bool)
                    and math.isfinite(float(x)) for x in v))


def _tempo_valido(v) -> bool:
    return isinstance(v, (int, float)) and not isinstance(v, bool) and math.isfinite(float(v))


def _velocidade(atual, anterior, t_atual: float, t_anterior: float,
                 max_intervalo: float) -> tuple[float | None, str]:
    """Velocidade em unidades/s entre duas amostras, ou (None, motivo).

    Regras: vetores de 3 componentes numericos finitos, timestamps finitos,
    dt > 0 e dt <= max_intervalo. Uma lacuna de amostras NAO e tratada como
    intervalo continuo. Tipos invalidos nunca levantamm excecao.
    """
    if not _posicao_valida(atual) or not _posicao_valida(anterior):
        return None, "posicao_ausente"
    if not _tempo_valido(t_atual) or not _tempo_valido(t_anterior):
        return None, "timestamp_invalido"
    dt = t_atual - t_anterior
    if dt <= 0:
        return None, "intervalo_invalido"
    if dt > max_intervalo:
        return None, "lacuna_de_amostras"
    return _dist_vet(atual, anterior) / dt, "ok"


DEFAULT_LIMIAR_VELOCIDADE = 1.0  # unidades/s
DEFAULT_MAX_INTERVALO = 0.5    # s


def segmentar_por_velocidade(amostras: list[dict],
                             limiar: float = DEFAULT_LIMIAR_VELOCIDADE,
                             max_intervalo: float = 0.5) -> dict[str, list[dict]]:
    """Fases pela VELOCIDADE REAL (deslocamento / intervalo de tempo).

    limiar em unidades/s (padrao 1,0): abaixo disso e considerado parado.
    Justificativa: a 10-30 Hz, 1,0 u/s equivale a 0,03-0,1 unidades por amostra,
    ordem do jitter de leitura; o personagem anda na casa das centenas de u/s.
    O valor e CONFIGURAVEL e nao foi calibrado por medicao formal.
    max_intervalo (padrao 0,5 s): acima disso a amostra e indeterminada e NAO
    conecta com a seguinte (lacuna nao e movimento).
    Marca no proprio dicionario da amostra a classe e o motivo.
    """
    fases: dict[str, list[dict]] = {"parado_real": [], "mov_sem_stick": [],
                                   "mov_com_stick": [], "indeterminado": []}
    anterior = None  # (pos, t) da ultima amostra valida e contigua
    for am in amostras:
        if not am.get("integra"):
            anterior = None
            continue
        pos = am.get("pos_auth")
        velocidade, motivo = (None, "primeira_amostra") if anterior is None else _velocidade(
            pos, anterior[0], am["t"], anterior[1], max_intervalo)
        if velocidade is None:
            classe = "indeterminado"
            anterior = (pos, am["t"]) if pos else None
            if pos:
                anterior = (pos, am["t"])
        else:
            stick = am.get("stick") or [0.0, 0.0]
            mag = (stick[0] ** 2 + stick[1] ** 2) ** 0.5
            if velocidade <= limiar:
                classe = "parado_real"
            elif mag >= 0.2:
                classe = "mov_com_stick"
            else:
                classe = "mov_sem_stick"
            anterior = (pos, am["t"])
        am["classe"] = classe
        am["velocidade"] = round(velocidade, 3) if velocidade is not None else None
        am["motivo_classe"] = motivo
        fases[classe].append(am)
    return fases


MEM1 = (0x80000000, 0x81800000)
MEM2 = (0x90000000, 0x94000000)
CATEGORIAS = ("constante_valor_diferente", "variavel_na_fase",
              "correlacionado_stick", "correlacionado_deslocamento",
              "estrutural", "sem_significado", "candidato_estado_animacao")
MIN_AMOSTRAS_FASE = 5
MAX_AUSENCIA = 0.5
LIMIAR_CORR = 0.7


def _parece_ponteiro(v) -> bool:
    return (isinstance(v, int) and v % 4 == 0
            and (MEM1[0] <= v < MEM1[1] or MEM2[0] <= v < MEM2[1]))


def _corr_pares(xs, ys) -> float:
    pares = [(x, y) for x, y in zip(xs, ys)
             if isinstance(x, (int, float)) and isinstance(y, (int, float))
             and math.isfinite(float(x)) and math.isfinite(float(y))]
    if len(pares) < 3:
        return 0.0
    xs2 = [p[0] for p in pares]
    ys2 = [p[1] for p in pares]
    mx, my = sum(xs2) / len(xs2), sum(ys2) / len(ys2)
    sx = math.sqrt(sum((x - mx) ** 2 for x in xs2))
    sy = math.sqrt(sum((y - my) ** 2 for y in ys2))
    if sx == 0 or sy == 0:
        return 0.0
    return sum((xs2[i] - mx) * (ys2[i] - my) for i in range(len(xs2))) / (sx * sy)


def _series_auxiliares(amostras: list[dict],
                       max_intervalo: float = DEFAULT_MAX_INTERVALO) -> list[dict]:
    """[{stick, desloc}] alinhado as amostras INTEGRAS.

    desloc = velocidade (unidades/s) entre amostras consecutivas; None quando
    nao ha par comparavel (posicao ausente, dt zero/negativo/nao finito ou
    amostra invalida no meio - a continuidade e interrompida, nunca conectada).
    """
    serie = []
    anterior = None
    for am in amostras:
        if not am.get("integra"):
            anterior = None
            continue
        st = am.get("stick") or [0.0, 0.0]
        stick = (st[0] ** 2 + st[1] ** 2) ** 0.5
        pos, agora = am.get("pos_auth"), am.get("t")
        desloc = None
        if (pos and anterior and isinstance(agora, (int, float))
                and math.isfinite(float(agora)) and math.isfinite(float(anterior[1]))):
            dt = agora - anterior[1]
            if 0 < dt <= max_intervalo:
                desloc = _dist_vet(pos, anterior[0]) / dt
        serie.append({"stick": stick, "desloc": desloc})
        anterior = (pos, agora) if pos and agora is not None else None
    return serie


def comparar(perfis: dict[str, dict], amostras: list[dict] | None = None,
             min_amostras: int = MIN_AMOSTRAS_FASE,
             max_ausencia: float = MAX_AUSENCIA,
             limiar_corr: float = LIMIAR_CORR) -> dict:
    """Classifica os campos cruzando fases e series auxiliares.

    Distingue valor constante por fase (comparando VALORES), campo que varia
    dentro da fase, correlacao com stick e com deslocamento, campo estrutural
    (parece ponteiro) e candidato a estado de animacao. Nao classifica um campo
    como animacao apenas porque ele muda durante o movimento.
    """
    referencia = ("parado" if "parado" in perfis
                  else "parado_real" if "parado_real" in perfis
                  else next(iter(perfis), None))
    if referencia is None or len(perfis) < 2:
        return {}
    comuns = set.intersection(*(set(p) for p in perfis.values()))
    serie_aux = _series_auxiliares(amostras or [])
    stick = [x["stick"] for x in serie_aux]
    desloc = [x["desloc"] for x in serie_aux]
    valores_serie = {}
    if amostras:
        validas = [am for am in amostras if am.get("integra")]
        for c in comuns:
            valores_serie[c] = _valores(validas, c)

    categorias = {nome: [] for nome in CATEGORIAS}
    campos: dict[str, dict] = {}
    for c in comuns:
        infos = {f: p.get(c, {}) for f, p in perfis.items()}
        # fase "vazia" para o campo pode significar: sem amostras (ignorar) ou
        # amostras todas ausentes (conta como ausencia e reprova o minimo)
        com_amostras = {f: i for f, i in infos.items()
                        if i.get("n", 0) + i.get("ausentes", 0) > 0}
        total = sum(i.get("n", 0) + i.get("ausentes", 0) for i in com_amostras.values())
        ausentes = sum(i.get("ausentes", 0) for i in com_amostras.values())
        amostras_ok = (len(com_amostras) >= 2
                       and all(i.get("n", 0) >= min_amostras for i in com_amostras.values()))
        ausencia_ok = total == 0 or ausentes / total <= max_ausencia
        constantes = {f: i["valor_constante"] for f, i in infos.items()
                      if i.get("distintos") == 1 and "valor_constante" in i}
        valores_fases = {v for v in constantes.values()}
        categoria_campo = set()

        if amostras_ok and ausencia_ok and referencia in constantes:
            diferentes = {f: v for f, v in constantes.items()
                          if f != referencia and v != constantes[referencia]}
            if diferentes:
                categoria_campo.add("constante_valor_diferente")
        if any(i.get("distintos", 0) > 1 for i in infos.values()):
            categoria_campo.add("variavel_na_fase")

        estrutural = (constantes and all(_parece_ponteiro(v) for v in constantes.values()))
        if valores_fases and sum(1 for v in valores_fases if _parece_ponteiro(v)) > len(valores_fases) / 2:
            estrutural = True
        if estrutural:
            categoria_campo.add("estrutural")

        corr_stick = corr_desloc = None
        if valores_serie.get(c) is not None:
            corr_stick = _corr_pares(valores_serie[c], stick[:len(valores_serie[c])])
            corr_desloc = _corr_pares(valores_serie[c], desloc[:len(valores_serie[c])])
            if abs(corr_stick) >= limiar_corr:
                categoria_campo.add("correlacionado_stick")
            if abs(corr_desloc) >= limiar_corr:
                categoria_campo.add("correlacionado_deslocamento")

        if ("constante_valor_diferente" in categoria_campo
                and "estrutural" not in categoria_campo
                and "correlacionado_stick" not in categoria_campo
                and "correlacionado_deslocamento" not in categoria_campo):
            categoria_campo.add("candidato_estado_animacao")
        if not categoria_campo:
            categoria_campo.add("sem_significado")

        for cat in categoria_campo:
            categorias[cat].append(c)
        campos[c] = {"categorias": sorted(categoria_campo),
                     "corr_stick": round(corr_stick, 3) if corr_stick is not None else None,
                     "corr_desloc": round(corr_desloc, 3) if corr_desloc is not None else None,
                     "constantes": {f: v for f, v in constantes.items()}}

    contadores = sorted(
        c for c in comuns
        if c != "frame"  # 0x80570FF4 e retrace de video, nao quadro de animacao
        and any(p.get(c, {}).get("monotonico") for p in perfis.values()))
    return {"categorias": categorias, "campos": campos,
            "candidatos_contador_quadro": contadores,
            "candidatos_estado_animacao": categorias["candidato_estado_animacao"]}


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("captura", type=Path)
    p.add_argument("--fase", action="append",
                   help="NOME=inicio-fim em segundos")
    p.add_argument("--segmentar", choices=("stick", "velocidade"), default="velocidade",
                   help="segmentacao automatica quando --fase nao e dado")
    p.add_argument("--limiar-velocidade", type=float, default=DEFAULT_LIMIAR_VELOCIDADE,
                   help="limiar de velocidade em unidades/s")
    p.add_argument("--max-intervalo", type=float, default=DEFAULT_MAX_INTERVALO,
                   help="intervalo maximo entre amostras (s) antes de tratar como lacuna")
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    dados = json.loads(a.captura.read_text(encoding="utf-8"))
    amostras = dados.get("amostras") or []
    if not amostras:
        print("captura sem amostras")
        return 1
    t0 = amostras[0]["t"]
    primeira_com_ator = next((a_ for a_ in amostras if a_.get("ator")), None)
    if primeira_com_ator is None:
        print("captura sem amostras com campos do ator")
        return 1
    chaves = _chaves(primeira_com_ator)

    if a.fase:
        fazes: dict[str, list[dict]] = {}
        for espec in a.fase:
            nome, faixa = espec.split("=", 1)
            ini, fim = (float(x) for x in faixa.split("-"))
            fazes[nome.strip()] = [a_ for a_ in amostras
                                   if a_.get("integra") and ini <= a_["t"] - t0 < fim]
    elif a.segmentar == "stick":
        fazes = segmentar(amostras)
    else:
        fazes = segmentar_por_velocidade(amostras, a.limiar_velocidade, a.max_intervalo)

    perfis = {nome: perfil(lista, chaves) for nome, lista in fazes.items()}
    n_integras = sum(1 for a_ in amostras if a_.get("integra"))
    resultado = {"captura": str(a.captura), "amostras": len(amostras),
                 "segmentacao": a.segmentar if not a.fase else "manual",
                 "amostras_integras": n_integras,
                 "fases": {nome: len(lista) for nome, lista in fazes.items()},
                 "perfis": perfis, "cruzamento": comparar(perfis, amostras)}

    print(f"amostras {len(amostras)} (integras {n_integras})")
    for nome, lista in fazes.items():
        print(f"fase {nome}: {len(lista)} amostras")
    cruz = resultado["cruzamento"]
    if cruz:
        print("candidatos a ESTADO (constante por fase, VALOR muda entre fases):")
        for c in cruz["candidatos_estado_animacao"][:25]:
            print("  ", c, cruz["campos"].get(c, {}).get("constantes"))
        print("campos que VARIAM dentro da fase (nao sao candidatos a estado):")
        for c in list(cruz["categorias"]["variavel_na_fase"])[:10]:
            print("  ", c)
        print("candidatos a CONTADOR de quadro (monotonico em movimento):")
        for c in cruz["candidatos_contador_quadro"][:25]:
            print("  ", c)

    destino = a.saida or a.captura.with_name(a.captura.stem + "_analise.json")
    destino.parent.mkdir(parents=True, exist_ok=True)
    destino.write_text(json.dumps(resultado, ensure_ascii=False, indent=1), encoding="utf-8")
    print("SALVO:", destino)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
