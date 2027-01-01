"""F7 — atribuição por quadro da divergência de posição na banda de repouso.

Análise pura: lê registros de sessão e atribui a divergência por transição
entre `conducao_rx` consecutivos. Nada executa, nada altera, e não substitui a
validação da sessão (`travessia_m.verificar_partida`).

Semântica dos campos (verificada em `sonda_reencontro.enviar`,
`ConducaoDelta.atualizar`, cave T92/T93 e `repouso_sobreposto`/
`suspender_conducao`):

- Os diagnósticos do `conducao_rx` do quadro N são lidos ANTES da publicação
  de N: `comando` é o que a ponte publicou em N-1; `passo_npc` (NPC+0x90) é o
  delta que a cave gravou na última consumação (candidata - posição, com
  colisão via FUN_80068044); `consumidos` (AUX+0x120) e `aplicado` (AUX+0x11C,
  última seq consumida) são gravados pela cave; `bloqueios_rota` (AUX+4) é o
  contador do filtro F8.
- Diagnósticos só existem no exterior (`cena==2` + `proteger_repouso`); na
  volta (`cena==12`) não há assinatura nativa — a análise é restrita e devolve
  `indeterminado` onde a atribuição os exigiria. Registro do exterior sem
  diagnósticos levanta ValueError (sessões anteriores à instrumentação — como
  as próprias sessões F7 — não são atribuíveis).
- Banda de repouso (mecanismo): `motion == 0` dos dois jogadores e
  `94 <= d < 110`, com d entre os jogadores (local via `sonda_tx`, remoto via
  `sonda_rx`); `d < 94` com proteção suspende a correção — contado à parte.
  `erro` = puppet (`conducao_rx.pos`) versus jogador remoto. A medição de
  repouso da ficha F8 (`medir_repouso`) aceita também `motion == 1`; a banda
  aqui segue o gatilho da suspensão (`repouso_sobreposto`, `motion == 0`
  estrito dos dois lados).
- Campos por janela: `quadros` (critério F7 "≥ seis quadros"), `erro_max`/
  `erro_final` (critério "erro final até dez"), `desloc_local` (critério
  "deslocamento local até uma unidade") e `d_min`/`d_max` na banda.
- Correlação entre lados por `seq` (sonda_rx) e `frame` (sonda_tx); `frame` é
  por instância (não comparável entre lados) e `tempo` é monotônico por lado
  (mesma máquina — comparável em ms; regressão é recusada).

Classes por transição (N-1 → N), dentro da banda:

  1. `nao_consumido`      — N-1 publicou e N não mostra consumação;
  2. `vetor_incorreto`    — consumiu e `passo_npc` difere de `comando` além da
                          tolerância (explicação alternativa: ajuste de colisão
                          dentro de FUN_80068044 — não distinguível só pelos
                          registros; fica anotada na evidência);
  3. `sobrescrita_nativa` — aplicação correta (`passo_npc` ≈ `comando`) seguida
                          de posição divergente com assinatura nativa
                          (`bloqueios_rota`/`origem_npc`/`flags_npc`); cobre
                          também movimento nativo sem atividade da ponte;
  4. `cenario`            — posição mudou sem publicação/consumação ou sem
                          assinatura nativa (colisão/cena), ou a posição não
                          seguiu aplicação correta sem assinatura;
  - `indeterminado`       — assinaturas competindo, dados insuficientes ou
                          volta (sem assinatura nativa);
  - `alinhado`            — consistente com o comando, ou posição parada.

Ambiguidades e limites (documentados, não escondidos):

- Republicação de valor idêntico é invisível em `comando` (mitigada pelo
  `contato` do quadro publicador e pelo avanço do contador de consumação);
- `passo_npc` só é comparado quando houve consumação (antes disso é obsoleto);
- a consumação final "com colisão" do corpo original não é registrada — o
  deslocamento contra `passo_npc` é a única evidência disponível;
- tolerâncias: `TOL=1.0` (critério F7 "deslocamento local até uma unidade") e
  `TOL_ERRO=10.0` (critério F7 "erro final até dez").

Uso CLI (somente leitura): `python atribuicao_f7.py PASTA_SESSAO [--etapa 1|2]`
"""
import json
import math
import sys
from pathlib import Path

BANDA = (94.0, 110.0)
TOL = 1.0
TOL_ERRO = 10.0
DIAGNOSTICOS = ("bloqueios_rota", "flags_npc", "origem_npc", "passo_npc",
                "comando", "aplicado")
CLASSES = ("alinhado", "nao_consumido", "vetor_incorreto",
           "sobrescrita_nativa", "cenario", "indeterminado")


def _xz(valor, campo):
    """Par (x, z) finito de um campo posicional de 3 floats."""
    if not isinstance(valor, (list, tuple)) or len(valor) != 3:
        raise ValueError(f"campo {campo!r} com formato inválido: {valor!r}")
    x, _, z = valor
    for v in (x, z):
        if isinstance(v, bool) or not isinstance(v, (int, float)) or not math.isfinite(v):
            raise ValueError(f"campo {campo!r} não finito: {valor!r}")
    return float(x), float(z)


def _registros(eventos, etapa):
    """Quadros normalizados da etapa, em ordem, com pareamento validado.

    Fail-closed: ordem regressiva, posição inválida e exterior sem diagnósticos
    levantam ValueError; amostras sem par sonda ou incoerentes saem contadas.
    """
    cena = {1: 2, 2: 12}.get(etapa)
    if cena is None:
        raise ValueError(f"etapa inválida: {etapa!r} (só 1=exterior e 2=volta)")
    locais = {e["frame"]: e for e in eventos
              if e["tipo"] == "sonda_tx" and e.get("etapa", 0) == etapa}
    remotos = {e["seq"]: e for e in eventos
               if e["tipo"] == "sonda_rx" and e.get("etapa", 0) == etapa}
    quadros, descartes = [], {"sem_par": 0, "incoerente": 0}
    anterior = None
    for e in eventos:
        if e["tipo"] != "conducao_rx" or e.get("cena") != cena:
            continue
        if anterior is not None and (e["frame"] < anterior["frame"]
                                     or e["tempo"] < anterior["tempo"]):
            raise ValueError("registros fora de ordem (quadro/tempo regressivo)")
        tem_diag = all(k in e for k in DIAGNOSTICOS)
        if etapa == 1 and not tem_diag:
            raise ValueError("exterior sem diagnósticos (registro anterior à "
                             "instrumentação F8 — não atribuível)")
        a = locais.get(e["frame"])
        b = remotos.get(e["seq"])
        if a is None or b is None:
            descartes["sem_par"] += 1
            anterior = None
            continue
        if not e.get("coerente"):
            descartes["incoerente"] += 1
            anterior = None
            continue
        reg = {
            "frame": e["frame"], "tempo": e["tempo"], "seq": e["seq"],
            "pos": _xz(e["pos"], "pos"), "diag": tem_diag,
            "consumidos": e["consumidos"], "contato": bool(e.get("contato")),
            "suspenso": bool(e.get("repouso_sobreposto"))
                        or bool(e.get("aguardando_separacao")),
            "local": _xz(a["xyz"], "xyz"),
            "d_jogadores": math.dist(_xz(a["xyz"], "xyz"), _xz(b["xyz"], "xyz")),
            "parado": a.get("motion") == 0 and b.get("motion") == 0,
        }
        reg["erro"] = math.dist(reg["pos"], _xz(b["xyz"], "xyz"))
        if tem_diag:
            reg.update(comando=_xz(e["comando"], "comando"),
                       passo=_xz(e["passo_npc"], "passo_npc"),
                       origem=_xz(e["origem_npc"], "origem_npc"),
                       bloqueios=e["bloqueios_rota"], flags=e["flags_npc"],
                       aplicado=e["aplicado"])
        anterior = reg
        quadros.append(reg)
    return quadros, descartes


def _classificar(a, b, tol):
    """Classe e evidência da transição entre quadros consecutivos a → b."""
    desloc = (b["pos"][0] - a["pos"][0], b["pos"][1] - a["pos"][1])
    mov = math.hypot(*desloc) > tol
    consumiu = b["consumidos"] > a["consumidos"]
    if not b["diag"]:
        # Volta (cena 12): sem diagnósticos por quadro — análise restrita.
        if mov:
            return "indeterminado", [
                f"deslocamento {math.hypot(*desloc):.2f} na volta sem diagnósticos "
                "(cena!=2): vetor aplicado e assinatura nativa não observáveis"]
        return "alinhado", ["volta sem deslocamento relevante"]
    publicou = b["comando"] != a["comando"] or a["contato"]
    if publicou and b.get("aplicado") == a["seq"]:
        consumiu = True
    nativa = (b["bloqueios"] > a["bloqueios"]
              or b["origem"] != a["origem"] or b["flags"] != a["flags"])
    nativos = []
    if b["bloqueios"] > a["bloqueios"]:
        nativos.append(f"bloqueios_rota {a['bloqueios']}->{b['bloqueios']}")
    if b["origem"] != a["origem"]:
        nativos.append(f"origem_npc {a['origem']}->{b['origem']}")
    if b["flags"] != a["flags"]:
        nativos.append(f"flags_npc {a['flags']}->{b['flags']}")
    cmd = b["comando"]
    difere_cmd = math.dist(desloc, cmd) > tol
    difere_passo = math.dist(b["passo"], cmd) > tol
    segue_passo = math.dist(desloc, b["passo"]) <= tol
    if publicou and not consumiu:
        ev = [f"comando {a['comando']}->{cmd} sem consumação "
              f"(consumidos {a['consumidos']}->{b['consumidos']}; "
              f"aplicado={b['aplicado']}, publicado={a['seq']})"]
        if nativos:
            ev.append("atividade nativa coincidente: " + "; ".join(nativos))
        return "nao_consumido", ev
    if consumiu and difere_cmd:
        if difere_passo and nativos:
            return "indeterminado", [
                f"passo_npc {b['passo']} != comando {cmd} E assinatura nativa "
                f"({'; '.join(nativos)}) — explicações competindo"]
        if difere_passo and not nativos and segue_passo:
            return "vetor_incorreto", [
                f"consumido: cave aplicou {b['passo']} em vez de {cmd}; posição "
                "seguiu o aplicado (ajuste de colisão em FUN_80068044 é "
                "explicação alternativa não distinguível só pelos registros)"]
        if not difere_passo and nativos:
            return "sobrescrita_nativa", [
                f"aplicação correta ({cmd}); posição divergiu "
                f"{math.dist(desloc, cmd):.2f} com atividade nativa: "
                + "; ".join(nativos)]
        if not difere_passo and not nativos:
            return "cenario", [
                f"aplicação correta ({cmd}); posição divergiu "
                f"{math.dist(desloc, cmd):.2f} sem assinatura nativa "
                "(colisão na consumação final ou física)"]
        return "indeterminado", [
            f"padrão não categorizado: comando {cmd}, passo {b['passo']}, "
            f"deslocamento {desloc}, nativos={nativos or '—'}"]
    if not publicou and not consumiu and mov:
        if nativos:
            return "sobrescrita_nativa", [
                f"movimento nativo sem atividade da ponte: " + "; ".join(nativos)]
        return "cenario", [
            f"deslocamento {math.hypot(*desloc):.2f} sem publicação, consumação "
            "ou assinatura nativa (colisão/cena)"]
    if consumiu and not difere_cmd:
        return "alinhado", [f"consumido e consistente com {cmd}"]
    if not mov:
        return "alinhado", ["posição parada"]
    return "indeterminado", ["transição sem assinatura conclusiva"]


def analisar_lado(eventos, lado, etapa=1, banda=BANDA, tol=TOL,
                  tol_erro=TOL_ERRO):
    """Relatório de atribuição de um lado da dupla numa etapa."""
    quadros, descartes = _registros(eventos, etapa)
    lo, hi = banda
    grupos, atual = [], []
    zona_suspensao = em_movimento = 0
    for reg in quadros:
        if reg["parado"] and lo <= reg["d_jogadores"] < hi:
            atual.append(reg)
        else:
            if atual:
                grupos.append(atual)
                atual = []
            if reg["parado"] and reg["d_jogadores"] < lo:
                zona_suspensao += 1
            else:
                em_movimento += 1
    if atual:
        grupos.append(atual)
    resumo = {c: 0 for c in CLASSES}
    janelas, transicoes = [], []
    saltos = 0
    for i, grupo in enumerate(grupos, 1):
        for j in range(1, len(grupo)):
            # Transição é entre registros consecutivos retidos; quadro
            # saltado dentro da janela enfraquece a atribuição (contado).
            if grupo[j]["frame"] - grupo[j - 1]["frame"] > 1:
                saltos += 1
            classe, ev = _classificar(grupo[j - 1], grupo[j], tol)
            resumo[classe] += 1
            transicoes.append(dict(janela=i, frame=grupo[j]["frame"],
                                   classe=classe, evidencia=ev,
                                   erro=round(grupo[j]["erro"], 2),
                                   d=round(grupo[j]["d_jogadores"], 2)))
        erros = [r["erro"] for r in grupo]
        janelas.append(dict(
            janela=i, inicio=grupo[0]["frame"], fim=grupo[-1]["frame"],
            quadros=len(grupo),
            d_min=round(min(r["d_jogadores"] for r in grupo), 2),
            d_max=round(max(r["d_jogadores"] for r in grupo), 2),
            erro_max=round(max(erros), 2), erro_final=round(erros[-1], 2),
            # Critério F7 "deslocamento local até uma unidade": maior
            # deslocamento do jogador LOCAL dentro da janela de repouso.
            desloc_local=round(max(math.dist(grupo[0]["local"], r["local"])
                                   for r in grupo), 2),
            transicoes=len(grupo) - 1))
    return dict(lado=lado, etapa=etapa, cena={1: 2, 2: 12}[etapa],
                quadros=len(quadros), descartes=descartes,
                zona_suspensao=zona_suspensao, em_movimento=em_movimento,
                por_classe=resumo, janelas=janelas, transicoes=transicoes,
                # Critério F7 "pelo menos seis quadros de repouso": janelas
                # contínuas na banda com ao menos seis quadros.
                janelas_min_seis=sum(1 for j in janelas if j["quadros"] >= 6),
                saltos_quadros=saltos,
                divergentes=sum(1 for t in transicoes if t["erro"] > tol_erro))


def relatorio(dupla, etapa=1, **kw):
    """Ambos os lados de uma dupla, para uma etapa."""
    if len(dupla) != 2:
        raise ValueError("faltou um lado")
    return {f"lado{i}": analisar_lado(eventos, i, etapa=etapa, **kw)
            for i, eventos in enumerate(dupla)}


def _carregar(pasta):
    return [list(map(json.loads, (Path(pasta) / f"lado{i}.jsonl")
                     .read_text(encoding="utf8").splitlines())) for i in range(2)]


def _imprimir(rel):
    for nome, r in rel.items():
        print(f"== {nome} etapa {r['etapa']} (cena {r['cena']}) ==")
        print(f"quadros: {r['quadros']} | descartes: {r['descartes']} | "
              f"zona de suspensão (d<94): {r['zona_suspensao']} | "
              f"em movimento/fora: {r['em_movimento']}")
        print(f"por classe: {r['por_classe']}")
        # Console CP1252: evitar caracteres fora do codepage (>= em vez de ≥).
        print(f"janelas com >=6 quadros na banda: {r['janelas_min_seis']} | "
              f"saltos de quadro: {r['saltos_quadros']}")
        for j in r["janelas"]:
            print(f"  janela {j['janela']}: quadros {j['inicio']}..{j['fim']} "
                  f"({j['quadros']}) d {j['d_min']}..{j['d_max']} "
                  f"erro máx {j['erro_max']} final {j['erro_final']} "
                  f"desloc local {j['desloc_local']}")
        for t in r["transicoes"]:
            if t["classe"] != "alinhado":
                print(f"  [janela {t['janela']}] quadro {t['frame']} "
                      f"{t['classe']} (erro {t['erro']}, d {t['d']}): "
                      + " | ".join(t["evidencia"]))


if __name__ == "__main__":
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    etapa = 1
    if "--etapa" in sys.argv:
        etapa = int(sys.argv[sys.argv.index("--etapa") + 1])
    if not args:
        raise SystemExit(__doc__.splitlines()[0])
    _imprimir(relatorio(_carregar(args[0]), etapa=etapa))
