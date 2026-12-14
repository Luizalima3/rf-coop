"""Auditoria offline do artefato da fabrica de Player Object (154 casos).

Read-only. Nao acessa Dolphin/Ghidra. Verifica:
  - contagem de casos;
  - indices duplicados;
  - contiguidade dos indices 0..153;
  - tamanho 0x16A8 (candidatos a Player Object);
  - vtables finais candidatas a 0x80366250 (Player) ou 0x8035B878 (indice 1);
  - inicializadores iguais aos de P1 (index 0) ou do indice 1.

Uso: python 00-comum/ferramentas/diagnostico/auditar_fabrica_154.py
"""
import json
import sys
from pathlib import Path

ART = Path(__file__).resolve().parents[2] / "evidencias" / "fabrica_player_154_casos.json"

PLAYER_VTABLE = "0x80366250"
INDICE1_VTABLE = "0x8035B878"
PLAYER_SIZE = "0x16A8"


def main() -> int:
    d = json.loads(ART.read_text(encoding="utf-8"))
    linhas = d["linhas"]
    print(f"artefato={ART.name} total_casos={len(linhas)}")
    print(f"tabela={d.get('tabela')} alvos_distintos={d.get('alvos_distintos')}")

    # 1) indices
    idx = [c["indice"] for c in linhas]
    dup = sorted({i for i in idx if idx.count(i) > 1})
    print(f"indices_duplicados={dup or 'nenhum'}")
    faltando = sorted(set(range(154)) - set(idx))
    print(f"indices_faltando={faltando or 'nenhum'}")

    # 2) casos validos
    validos = [c for c in linhas if c.get("valido_fabrica")]
    invalidos = [c for c in linhas if not c.get("valido_fabrica")]
    print(f"validos={len(validos)} invalidos={len(invalidos)}")
    print("indices_invalidos=" + ",".join(str(c["indice"]) for c in invalidos))

    # 3) referencia P1 (indice 0) e indice 1
    por_indice = {c["indice"]: c for c in linhas}
    c0 = por_indice.get(0)
    c1 = por_indice.get(1)
    for n, c in ((0, c0), (1, c1)):
        if c is None:
            print(f"indice {n}: AUSENTE")
            continue
        print(
            f"indice {n}: alvo={c.get('alvo_switch')} tam={c.get('tamanho')} "
            f"init={c.get('inicializador')} vtable_final={c.get('vtable_final')} "
            f"tipo_r5={c.get('tipo_r5')}"
        )

    print("\n--- candidatos 'Player-like' ---")
    for c in linhas:
        if not c.get("valido_fabrica"):
            continue
        vf = c.get("vtable_final")
        if c.get("tamanho") == PLAYER_SIZE or vf in (PLAYER_VTABLE, INDICE1_VTABLE):
            print(
                f"indice {c['indice']:>3}: tam={c['tamanho']:<6} "
                f"vtable_final={str(vf):<12} init={c.get('inicializador')} "
                f"alvo={c.get('alvo_switch')}"
            )

    # 4) mesmos tamanho+inicializador de P1
    if c0:
        iguais_p1 = [
            c for c in validos
            if c["indice"] != 0
            and c.get("tamanho") == c0.get("tamanho")
            and c.get("inicializador") == c0.get("inicializador")
        ]
        print(f"\nmesmo_tamanho_e_init_de_P1={len(iguais_p1)}")
        for c in iguais_p1:
            print(
                f"  indice {c['indice']:>3}: tam={c['tamanho']} vtable_final={c.get('vtable_final')} "
                f"override={c.get('vtable_override')} alvo={c.get('alvo_switch')}"
            )

    # 5) tamanhos unicos
    tamanhos = {}
    for c in validos:
        tamanhos.setdefault(c.get("tamanho"), []).append(c["indice"])
    print("\n--- tamanhos que aparecem mais de uma vez ---")
    for tam, ids in sorted(tamanhos.items(), key=lambda kv: str(kv[0])):
        if len(ids) > 1:
            print(f"{tam}: {len(ids)} casos -> {ids}")

    return 0


if __name__ == "__main__":
    sys.exit(main())
