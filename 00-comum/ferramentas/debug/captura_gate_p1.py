# -*- coding: utf-8 -*-
"""Captura read-only do gate da lista DAT_8046AD74 (bit 31 de Player+0x9C).

Objetivo (frente de 17/12/2026): observar em execução, sem GDB stub,
  - P     = DAT_80571140 (ponteiro do Player Object);
  - N     = P+0x15C (nó da lista, gravado por FUN_80075094);
  - N+0x8 = objeto armazenado no nó (esperado == P, prova de identidade);
  - P+0x9C = flags completos, incluindo o bit 31 (gate lido por FUN_80074EB8).

Somente leitura. Nenhuma escrita em RAM, sem hook, sem Gecko.
Uso:  python captura_gate_p1.py [amostras] [intervalo_s]
Saída: JSON em 00-comum/evidencias/gate_p1/captura_gate_p1_<timestamp>.json
"""
from __future__ import annotations

import json
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from camada_leitura import SessaoLeitura, VT_PLAYER_REF  # noqa: E402

SAIDA_DIR = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"


def main():
    n_amostras = int(sys.argv[1]) if len(sys.argv) > 1 else 12
    intervalo = float(sys.argv[2]) if len(sys.argv) > 2 else 0.75
    print("[gate-p1] conectando (somente leitura)...")
    sess = SessaoLeitura()
    print("[gate-p1] ok: pid=%s mem1=%s" % (sess.pid, hex(sess.mem1)))

    amostras = []
    bit31_vistos = []
    n_coerentes = 0
    for i in range(n_amostras):
        c = sess.captura_gate_p1()
        amostras.append(c)
        fr = c.get("frame_inicio")
        flags = c.get("flags_9c_hex")
        b31 = c.get("flags_9c_bit31")
        idt = c.get("identidade_no_igual_player")
        vt_ok = c.get("vtable_esperada_ok")
        coh = c.get("amostra_coerente")
        print("  [%02d/%02d] frame=%s vt_ok=%s no==P=%s +0x9C=%s bit31=%s +0x1A8=%s coerente=%s"
              % (i + 1, n_amostras, fr, vt_ok, idt, flags, b31,
                 c.get("player_plus_1a8"), coh))
        if b31 is not None:
            bit31_vistos.append(b31)
        if coh:
            n_coerentes += 1
        time.sleep(intervalo)

    coerentes = [a for a in amostras if a.get("amostra_coerente")]
    resumo = {
        "n_amostras": len(amostras),
        "n_coerentes": n_coerentes,
        "identidade_confirmada_em_todas": all(
            a.get("identidade_no_igual_player") for a in amostras
            if "identidade_no_igual_player" in a),
        "bit31_observado": sorted(set(bit31_vistos)),
        "bit31_mudou_durante_captura": len(set(bit31_vistos)) > 1,
        "vtable_player_ok_em_todas": all(
            a.get("vtable_esperada_ok") for a in amostras if "player_ptr" in a),
        # conclusões sobre bit 31 usam SOMENTE amostras coerentes
        "bit31_em_coerentes": sorted(set(
            a["flags_9c_bit31"] for a in coerentes
            if a.get("flags_9c_bit31") is not None)),
        "transicao_bit31_em_coerentes": len(set(
            a["flags_9c_bit31"] for a in coerentes
            if a.get("flags_9c_bit31") is not None)) > 1,
    }
    saida = {
        "ferramenta": "captura_gate_p1.py",
        "modo": "read-only (ReadProcessMemory, sem GDB stub)",
        "hipotese_testada": ("o objeto em no+8 da lista 0x8046AD74 e o gate "
                             "bit31 de P+0x9C durante a inicializacao e em jogo"),
        "referencias_estaticas": [
            "decomp_004.c FUN_80075094 (cria, registra, grava no em +0x15C)",
            "decomp_002.c:16420 FUN_8007AEDC (objeto em no+8)",
            "decomp_002.c:12496 FUN_80074EB8 (gate piVar3[0x27] < 0)",
            "decomp_002.c:62 FUN_80061FF8 (zera +0x9C da instancia)",
            "decomp_002.c:242 FUN_800622F8 (vtable+0x68 p,1) = PRIMEIRA ATIVACAO",
            "asm_FUN_800AEA44: rlwimi r0,r4,31,0,0 = seta bit31 se (r4&1)",
        ],
        "vtable_player_esperada": hex(VT_PLAYER_REF),
        "resumo": resumo,
        "amostras": amostras,
    }
    SAIDA_DIR.mkdir(parents=True, exist_ok=True)
    arq = SAIDA_DIR / ("captura_gate_p1_%s.json"
                       % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps(saida, indent=2, ensure_ascii=False),
                   encoding="utf-8")
    print("[gate-p1] resumo:", json.dumps(resumo, ensure_ascii=False))
    print("[gate-p1] evidencia salva em:", arq)
    sess.fechar()


if __name__ == "__main__":
    main()
