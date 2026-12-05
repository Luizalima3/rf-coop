#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
verificar_pre_condicoes_segundo_raguna.py

Verificação SOMENTE LEITURA das pré-condições para criar um segundo Raguna
na mesma instância do Rune Factory Frontier (NTSC-U).

 Não escreve na memória do Dolphin.
 Não modifica main.dol.
 Não aplica patches nem códigos Gecko.
 Não cria entidades.

Uso:
    python verificar_pre_condicoes_segundo_raguna.py
    python verificar_pre_condicoes_segundo_raguna.py --slot 5
    python verificar_pre_condicoes_segundo_raguna.py --json

Endereços confirmados por Ghidra MCP em 2026-12-04; ver
00-comum/docs/investigacao/PLANO_TECNICO_SEGUNDO_RAGUNA_VALIDADO.md.
"""

from __future__ import annotations

import argparse
import json
import struct
import sys
from pathlib import Path

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado neste interpretador.")
    print("Use o venv do projeto: 00-comum/ferramentas/.venv")
    sys.exit(2)


# ------------------------------------------------------------------
# Endereços confirmados (Ghidra, 2026-12-04)
# ------------------------------------------------------------------
HOOK_ADDR = 0x800F35E8          # bl FUN_8006454C dentro de FUN_800F35D4
FUN_8006454C = 0x8006454C
HOOK_EXPECTED_WORD = 0x4BF70F65  # bytes reais lidos no Ghidra: 4b f7 0f 65
HOOK_EXPECTED_HEX = "4bf70f65"    # confirmado por disassemble_bytes em 0x800F35E8

SLOT_PTRS = 0x804863D8          # 33 ponteiros, stride 4
# CORREÇÃO 2026-12-04: FUN_800731A8 usa
#   countLeadingZeros((&DAT_804866fc)[slot * 0xd]) >> 5
# com tipo undefined4* → stride real = 0xd * 4 = 0x34 bytes.
# A leitura anterior como u8/stride 0xD estava ERRADA.
SLOT_STATE = 0x804866FC         # u32 de estado, stride 0x34 (FUN_800731A8)
SLOT_STATE_STRIDE = 0x34
SLOT_STATE0 = 0x804866E4        # u32, +0x00 da struct de slot
SLOT_STATE1 = 0x804866EC        # u32, +0x08
SLOT_STATE2 = 0x804866F4        # u32, +0x10
SLOT_PARAM = 0x804866E4         # struct de slot, stride 0x34
SLOT_PARAM_STRIDE = 0x34
SLOT_COUNT = 0x21               # FUN_800731EC percorre 33 slots

ACTOR_LIST = 0x8046B7E4         # lista ligada de atores
ACTOR_LIMIT = 0x8046B7EC

HERO_PTR = 0x805711C0           # FUN_80097DA4
PLAYER_INDEX = 0x805711C8       # escrito uma vez, valor 0
INPUT_PTR = 0x805711CC          # ponteiro global de input ativo
DIR_BITS = 0x803541C0           # bits de direção convertidos (FUN_800A86F0)

INPUT_BASE = 0x803BFF2C         # canal 0
INPUT_STRIDE = 0x954            # 0x255 palavras de 4 bytes
CHANNEL_COUNT = 4
INPUT_SAMPLE_COUNT_OFF = -0x4   # 0x803BFF28 (contagem de amostras)
INPUT_BUTTONS_OFF = 0x00
INPUT_TYPE_OFF = 0xFC           # 1=nunchuk, 2=classic

AVOID_SLOTS = {0, 0x0B, 0x18}   # 0 inválido; 11 encadeia 24 (FUN_800A4260)

CLASSIFY_BYTE0 = 0x8049B035     # FUN_8007DAE8: (&DAT_8049b035)[slot * 0x38]
CLASSIFY_BYTE1 = 0x8049B036     # (&DAT_8049b036)[slot * 0x38]
CLASSIFY_STRIDE = 0x38
RAGUNA_CLASS_IDS = {0x23, 0x24, 0x25}  # slot 7 / slot 0 (FUN_8007DAE8)

DOL_PATH = Path(__file__).resolve().parents[3] / "01-engenharia-reversa" / "executavel" / "sys" / "main.dol"


# ------------------------------------------------------------------
# Leitura offline do .dol — somente leitura de arquivo
# ------------------------------------------------------------------
def dol_word(addr: int) -> int:
    """Lê 4 bytes big-endian de um endereço virtual mapeado no .dol."""
    header = DOL_PATH.read_bytes()[:0xE0]
    text_offs = struct.unpack(">3I", header[0x00:0x0C])
    data_offs = struct.unpack(">7I", header[0x0C:0x28])
    text_addrs = struct.unpack(">3I", header[0x48:0x54])
    data_addrs = struct.unpack(">7I", header[0x54:0x70])
    text_sizes = struct.unpack(">3I", header[0x90:0x9C])
    data_sizes = struct.unpack(">7I", header[0x9C:0xB8])

    sections = list(zip(text_addrs, text_sizes, text_offs))
    sections += list(zip(data_addrs, data_sizes, data_offs))
    for load, size, off in sections:
        if size and load <= addr < load + size:
            with DOL_PATH.open("rb") as fh:
                fh.seek(off + (addr - load))
                raw = fh.read(4)
            if len(raw) == 4:
                return struct.unpack(">I", raw)[0]
    raise ValueError(f"Endereço {addr:#x} não mapeado em {DOL_PATH}")


# ------------------------------------------------------------------
# Leitura bruta — nenhuma escrita
# ------------------------------------------------------------------
def u8(addr: int) -> int:
    return dme.read_bytes(addr, 1)[0]


def u32(addr: int) -> int:
    return struct.unpack(">I", dme.read_bytes(addr, 4))[0]


def f32(addr: int) -> float:
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


def connect() -> None:
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        raise RuntimeError("Não foi possível conectar ao Dolphin")
    print("Conectado ao Dolphin (somente leitura).")


# ------------------------------------------------------------------
# Verificações
# ------------------------------------------------------------------
def check_hook(offline: bool = False) -> dict:
    word = dol_word(HOOK_ADDR) if offline else u32(HOOK_ADDR)
    return {
        "endereco": hex(HOOK_ADDR),
        "palavra_atual": hex(word),
        "bytes_esperados_ghidra": HOOK_EXPECTED_HEX,
        "instrucao_ghidra": "bl 0x8006454c",
        "fonte": "arquivo 01-engenharia-reversa/executavel/sys/main.dol" if offline else "RAM do Dolphin",
        "instrucao_intacta": word == HOOK_EXPECTED_WORD,
    }


def predict_class_id(slot: int, a: int, b: int) -> int:
    """Replica o switch de FUN_8007DAE8 para o class_id previsto do slot."""
    if slot == 0:
        if a == 0:
            a = 4            # simplificação; depende de DAT_805706e8 (cena)
        if b == 2:
            a = 1
        elif b == 1:
            a = 1
        return a
    if slot == 7:
        if a == 1:
            return 0x25
        if a == 0:
            return b + 0x26
        if a < 3:
            return 0x24 if b == 3 else 0x23
        return a
    # CORREÇÃO 2026-12-05: quando class_byte0 (a) é não-zero, o switch usa
    # 'a' diretamente (o mesmo ramo do slot 7: a<3 → 0x24 se b==3 senão 0x23).
    # Somente com a == 0 a tabela de offsets/fixed por slot é consultada.
    if a != 0:
        if a < 3:
            return 0x24 if b == 3 else 0x23
        return a
    offsets = {1: 0xB, 2: 0xF, 3: 0x13, 4: 0x17, 5: 0x1B, 6: 0x1F,
               8: 0x2A, 9: 0x2E, 10: 0x32, 0xB: 0x36, 0xC: 0x3A,
               0xD: 0x3E, 0x1E: 5, 0x1F: 8}
    if slot in offsets:
        return b + offsets[slot]
    fixed = {0xE: 0x42, 0xF: 0x43, 0x10: 0x44, 0x11: 0x45,
             0x12: 0x47 if b == 1 else 0x46, 0x13: 0x48, 0x14: 0x49,
             0x15: 0x4B if b == 1 else 0x4A, 0x16: 0x4C, 0x17: 0x4D,
             0x18: 0x4E, 0x19: 0x4F, 0x1A: 0x50, 0x1B: 0x51,
             0x1C: 0x52, 0x1D: 0x53, 0x20: 0x54}
    return fixed.get(slot, 0)


def check_slots() -> list[dict]:
    out = []
    for slot in range(SLOT_COUNT):
        ptr = u32(SLOT_PTRS + slot * 4)
        base = slot * SLOT_STATE_STRIDE
        # FUN_800731A8 / FUN_80073184 / FUN_800731C8: 3 estados u32
        state_livre = u32(SLOT_STATE + base)          # +0x18: 0 = livre
        state_um = u32(SLOT_STATE0 + base)            # +0x00: 2 = ativo
        state_dois = u32(SLOT_STATE1 + base)          # +0x08
        state_tres = u32(SLOT_STATE2 + base)          # +0x10
        cls0 = u8(CLASSIFY_BYTE0 + slot * CLASSIFY_STRIDE)
        cls1 = u8(CLASSIFY_BYTE1 + slot * CLASSIFY_STRIDE)
        cid = predict_class_id(slot, cls0, cls1)
        out.append({
            "slot": slot,
            "ponteiro": hex(ptr),
            "estado_livre_u32": state_livre,
            "estado0_u32": state_um,
            "estado1_u32": state_dois,
            "estado2_u32": state_tres,
            "class_byte0": cls0,
            "class_byte1": cls1,
            "class_id_previsto": hex(cid),
            "class_id_raguna": cid in RAGUNA_CLASS_IDS,
            "avoid": slot in AVOID_SLOTS,
            # FUN_800731A8: livre é o u32 == 0. O ponteiro pode ser não-nulo
            # porque o jogo pré-aloca as estruturas de slot.
            "livre": state_livre == 0 and ptr != 0,
        })
    return out


def check_globals() -> dict:
    return {
        "DAT_805711C0_heroi": hex(u32(HERO_PTR)),
        "DAT_805711C8_indice": u32(PLAYER_INDEX),
        "DAT_805711CC_input": hex(u32(INPUT_PTR)),
        "DAT_803541C0_dir_bits": u32(DIR_BITS),
        "DAT_8046B7E4_lista": hex(u32(ACTOR_LIST)),
        "DAT_8046B7EC_limite": u32(ACTOR_LIMIT),
    }


def check_inputs() -> list[dict]:
    out = []
    for ch in range(CHANNEL_COUNT):
        base = INPUT_BASE + ch * INPUT_STRIDE
        out.append({
            "canal": ch,
            "base": hex(base),
            "amostras": u32(base + INPUT_SAMPLE_COUNT_OFF),
            "botoes": hex(u32(base + INPUT_BUTTONS_OFF)),
            "tipo_controle": u32(base + INPUT_TYPE_OFF),
        })
    return out


# ------------------------------------------------------------------
# Relatório
# ------------------------------------------------------------------
def build_report(offline: bool = False) -> dict:
    hook = check_hook(offline)
    report = {"hook": hook, "modo": "offline" if offline else "online"}
    if offline:
        report["globais"] = "requer Dolphin"
        report["canais"] = "requer Dolphin"
        report["slots"] = "requer Dolphin"
        report["candidatos_livres"] = []
        report["recomendacao"] = (
            "Hook íntegro no .dol. Para verificar slots e globals é necessário "
            "conectar o Dolphin e executar sem --offline."
            if hook["instrucao_intacta"]
            else "NÃO prosseguir: bytes do hook divergem do valor confirmado no Ghidra."
        )
        return report

    slots = check_slots()
    candidatos = [
        s["slot"] for s in slots
        if s["livre"] and not s["avoid"] and s["slot"] != 7
    ]
    candidatos_raguna = [
        s["slot"] for s in slots
        if s["livre"] and not s["avoid"] and s["slot"] != 7
        and s["class_id_raguna"]
    ]
    report.update({
        "globais": check_globals(),
        "canais": check_inputs(),
        "slots": slots,
        "candidatos_livres": candidatos,
        "candidatos_class_id_raguna": candidatos_raguna,
        "recomendacao": (
            "Existe slot livre com class_id de Raguna — pode seguir para a Fase 1."
            if hook["instrucao_intacta"] and candidatos_raguna
            else ("Slot livre existe, mas nenhum tem class_id 0x23/0x24/0x25. "
                  "Ajustar a classificação (0x8049B035/036 + slot*0x38) exigiria "
                  "escrita reversível — requer aprovação."
                  if hook["instrucao_intacta"] and candidatos
                  else "NÃO prosseguir: hook alterado ou nenhum slot livre adequado.")
        ),
    })
    return report


def print_text(report: dict, only_slot: int | None) -> None:
    hook = report["hook"]
    print("\n=== HOOK 0x800F35E8 ===")
    for k, v in hook.items():
        print(f"  {k}: {v}")

    print("\n=== GLOBAIS ===")
    globais = report["globais"]
    if isinstance(globais, dict):
        for k, v in globais.items():
            print(f"  {k}: {v}")
    else:
        print(f"  {globais}")

    print("\n=== CANAIS DE CONTROLE ===")
    canais = report["canais"]
    if isinstance(canais, list):
        for c in canais:
            print(f"  canal {c['canal']}: base={c['base']} amostras={c['amostras']} "
                  f"botoes={c['botoes']} tipo={c['tipo_controle']}")
    else:
        print(f"  {canais}")

    print("\n=== SLOTS ===")
    slots = report["slots"]
    if isinstance(slots, list):
        for s in slots:
            if only_slot is not None and s["slot"] != only_slot:
                continue
            flag = " LIVRE" if s["livre"] else ""
            flag += " EVITAR" if s["avoid"] else ""
            flag += " RAGUNA?" if s["slot"] == 7 and s["ponteiro"] != "0x0" else ""
            print(f"  slot {s['slot']:2d}: ptr={s['ponteiro']} "
                  f"livre={s['estado_livre_u32']} e0={s['estado0_u32']} "
                  f"e1={s['estado1_u32']} e2={s['estado2_u32']} "
                  f"class={s['class_id_previsto']}{flag}")
    else:
        print(f"  {slots}")

    print(f"\nCandidatos livres: {report['candidatos_livres']}")
    if "candidatos_class_id_raguna" in report:
        print(f"Com class_id Raguna: {report['candidatos_class_id_raguna']}")
    print(f"Recomendação: {report['recomendacao']}")
    print("\nNenhuma escrita foi realizada.")


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--slot", type=int, default=None, help="Mostrar apenas este slot")
    ap.add_argument("--json", action="store_true", help="Saída em JSON")
    ap.add_argument("--offline", action="store_true",
                    help="Ler apenas 01-engenharia-reversa/executavel/sys/main.dol (sem Dolphin)")
    args = ap.parse_args()

    if not args.offline:
        connect()
    report = build_report(args.offline)
    if args.json:
        print(json.dumps(report, indent=2, ensure_ascii=False))
    else:
        print_text(report, args.slot)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
