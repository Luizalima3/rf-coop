"""Captura SOMENTE LEITURA do ciclo de vida de P1/P2 e hashes dos metodos.

- Le DAT_80571140 e, se existir, os campos do Player; senao registra a ausencia.
- Le o pool de atores (vtable, estado, vivo, posicao).
- Le do DOL os bytes/SHA-256 dos metodos de teardown auditados.
- Gera 00-comum/evidencias/p2_auditoria/captura_p1_ciclo_vida.json e
  asm_metodos_p1.json.

Nao escreve na RAM, nao usa breakpoints, nao altera o Dolphin.

Uso:
    python capturar_p1_ciclo_vida.py
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parent / "dme_shim"))

from auditar_vtables_p2 import DOL_PADRAO, Dol  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "p2_auditoria"
SIMBOLOS = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "config" / "symbols.txt"
FRAME = 0x80570FF4
SINGLETON = 0x80571140
POOL = 0x804863D8

# Metodos auditados nesta rodada (endereco -> resumo estatico).
METODOS = {
    0x800B29B0: {
        "papel": "teardown do Player (vtable+0x18)",
        "chamadas": ["FUN_8006D7CC", "FUN_8007E848", "FUN_800B2AF0", "FUN_800B2E68",
                     "FUN_800B3DC0", "FUN_800B516C", "FUN_8014C23C", "FUN_80157E6C",
                     "FUN_80157F30"],
        "globais": ["DAT_80571140 (bloco if +0x140 != 0)",
                    "DAT_804863D8 via FUN_8006D7CC->FUN_800C4F2C",
                    "DAT_8049E470[idx]-- (fora do bloco)"],
        "classe": "C",
    },
    0x800B2508: {
        "papel": "vtable+0x144: ativa/desativa (+0x1A8, +0x2BC)",
        "chamadas": ["FUN_800B31A0", "FUN_8011940C", "FUN_8014C15C"],
        "globais": [],
        "classe": "C",
    },
    0x800B3DC0: {
        "papel": "encerra a acao atual (+0xDA4) chamando action vtable +0x10/+0x1C",
        "chamadas": [],
        "globais": ["objeto de acao da tabela global (via +0xDA4)"],
        "classe": "C (fluxo) / P (metodos da acao)",
    },
    0x800B2E68: {
        "papel": "chama (*(Player+0xF0C))+0x40",
        "chamadas": [],
        "globais": ["Player+0xF0C (subobjeto)"],
        "classe": "C (chamada) / P (destino)",
    },
    0x8007E848: {
        "papel": "destroi filhos de +0x324/+0x328 e libera o array",
        "chamadas": ["FUN_800A24D4", "FUN_80062284"],
        "globais": [],
        "classe": "C (array por instancia) / P (refcounts)",
    },
    0x800AF8A0: {
        "papel": "limpeza de recursos do Player",
        "chamadas": ["FUN_80058638", "FUN_800CFCE4", "FUN_800CE518", "FUN_800DC60C",
                     "FUN_8014BBB0", "FUN_80153F04", "FUN_8007DE94"],
        "globais": [],
        "classe": "C (liberacoes listadas) / P (L1/L2 ausentes)",
    },
    0x800EB900: {
        "papel": "destrutor do caso 1 (vtable+0x08)",
        "chamadas": ["FUN_800AF8A0"],
        "globais": [],
        "classe": "C",
    },
    0x800B2AF0: {
        "papel": "registra callback adiado em DAT_8049F178/F150 (10 slots)",
        "chamadas": [],
        "globais": ["DAT_8049F178", "DAT_8049F150"],
        "classe": "C",
    },
    0x800B5BF0: {
        "papel": "executa e zera a fila de callbacks adiados",
        "chamadas": [],
        "globais": ["DAT_8049F178", "DAT_8049F150"],
        "classe": "C",
    },
    0x801F308C: {
        "papel": "inicializa +0xF08/+0xF0C como auto-referencia",
        "chamadas": [],
        "globais": [],
        "classe": "C",
    },
    0x800908C8: {
        "papel": "copia bloco para o Player (+0xEC4..+0xF38, inclui +0xF0C/+0xF18)",
        "chamadas": [],
        "globais": [],
        "classe": "C (copia) / P (origem de puVar4)",
    },
}


def tamanhos_de_simbolos() -> dict[int, int]:
    import re
    tamanhos = {}
    for linha in SIMBOLOS.read_text(encoding="utf-8", errors="ignore").splitlines():
        m = re.match(r"\S+ = \.text:0x([0-9A-Fa-f]+); // type:function size:0x([0-9A-Fa-f]+)", linha)
        if m:
            tamanhos[int(m.group(1), 16)] = int(m.group(2), 16)
    return tamanhos


def capturar_runtime() -> dict:
    import dolphin_memory_engine as d

    if not d.is_hooked():
        d.hook()
    dados = {"hooked": d.is_hooked(), "quando": datetime.now().isoformat(timespec="milliseconds")}
    if not dados["hooked"]:
        return dados
    u32 = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]  # noqa: E731
    f32 = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]  # noqa: E731
    dados["frame"] = f"0x{u32(FRAME):08X}"
    player = u32(SINGLETON)
    dados["singleton_endereco"] = f"0x{SINGLETON:08X}"
    dados["player_object"] = f"0x{player:08X}"
    if player:
        dados["player_campos"] = {
            "vtable": f"0x{u32(player):08X}",
            "0x54_indice_fabrica": u32(player + 0x54),
            "0x9C": f"0x{u32(player + 0x9C):08X}",
            "0x1A8": f"0x{u32(player + 0x1A8):08X}",
            "0xDA4_acao": f"0x{u32(player + 0xDA4):08X}",
            "0xF08": f"0x{u32(player + 0xF08):08X}",
            "0xF0C": f"0x{u32(player + 0xF0C):08X}",
            "0xF10": f"0x{u32(player + 0xF10):08X}",
            "0xF14": f"0x{u32(player + 0xF14):08X}",
            "0xF18": f"0x{u32(player + 0xF18):08X}",
            "0x324_filhos": f"0x{u32(player + 0x324):08X}",
            "0x328_quantidade": u32(player + 0x328),
        }
    else:
        dados["player_campos"] = None
        dados["motivo"] = "DAT_80571140 nulo nesta sessao; captura do Player indisponivel"
    dados["pool"] = []
    for slot in range(33):
        ponteiro = u32(POOL + slot * 4)
        if 0x80000000 <= ponteiro < 0x81800000 or 0x90000000 <= ponteiro < 0x94000000:
            dados["pool"].append({
                "slot": slot, "ptr": f"0x{ponteiro:08X}", "vtable": f"0x{u32(ponteiro):08X}",
                "estado_0x254": u32(ponteiro + 0x254), "vivo_0x260": u32(ponteiro + 0x260),
                "pos": [round(f32(ponteiro + 4), 3), round(f32(ponteiro + 8), 3),
                        round(f32(ponteiro + 0xC), 3)],
            })
    return dados


def capturar_ator(slot: int) -> dict:
    """Campos genéricos do ator do pool (sem ler offsets que só existem no Player)."""
    import dolphin_memory_engine as d

    u32 = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]  # noqa: E731
    f32 = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]  # noqa: E731

    def plausivel(v: int) -> bool:
        return v % 4 == 0 and (0x80000000 <= v < 0x81800000 or 0x90000000 <= v < 0x94000000)

    ponteiro = u32(POOL + slot * 4)
    dados: dict = {"slot": slot, "ptr": f"0x{ponteiro:08X}"}
    if not plausivel(ponteiro):
        dados["motivo"] = "ponteiro invalido"
        return dados
    dados.update({
        "vtable": f"0x{u32(ponteiro):08X}",
        "0x9C": f"0x{u32(ponteiro + 0x9C):08X}",
        "0x148_subobjeto": f"0x{u32(ponteiro + 0x148):08X}",
        "0x1B8_gate": f"0x{u32(ponteiro + 0x1B8):08X}",
        "0x254_estado": u32(ponteiro + 0x254),
        "0x260_vivo": u32(ponteiro + 0x260),
        "0x324_filhos": f"0x{u32(ponteiro + 0x324):08X}",
        "0x328_quantidade": u32(ponteiro + 0x328),
        "pos_0x04": [round(f32(ponteiro + 4), 3), round(f32(ponteiro + 8), 3),
                     round(f32(ponteiro + 0xC), 3)],
    })
    sub = u32(ponteiro + 0x148)
    if plausivel(sub):
        vt = u32(sub)
        dados["subobjeto"] = {
            "ptr": f"0x{sub:08X}", "vtable": f"0x{vt:08X}",
            "vtable_0x10": f"0x{u32(vt + 0x10):08X}" if plausivel(vt) else None,
            "primeiros_64": d.read_bytes(sub, 0x40).hex(),
        }
    array = u32(ponteiro + 0x324)
    quantidade = u32(ponteiro + 0x328)
    dados["filhos"] = {"ptr": f"0x{array:08X}", "quantidade": quantidade, "itens": []}
    if plausivel(array) and 0 < quantidade <= 200:
        for i in range(quantidade):
            filho = u32(array + i * 4)
            if not plausivel(filho):
                continue
            dados["filhos"]["itens"].append({
                "i": i, "ptr": f"0x{filho:08X}", "vtable": f"0x{u32(filho):08X}",
                "primeiros_64": d.read_bytes(filho, 0x40).hex(),
            })
    return dados


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--dol", type=Path, default=DOL_PADRAO)
    parser.add_argument("--saida", type=Path, default=SAIDA)
    parser.add_argument("--ator-slot", type=int, default=7)
    args = parser.parse_args(argv)

    args.saida.mkdir(parents=True, exist_ok=True)
    runtime = capturar_runtime()
    if runtime.get("hooked"):
        runtime["ator_p1"] = capturar_ator(args.ator_slot)
    (args.saida / "captura_p1_ciclo_vida.json").write_text(
        json.dumps(runtime, ensure_ascii=False, indent=2), encoding="utf-8")

    dol = Dol(args.dol)
    tamanhos = tamanhos_de_simbolos()
    metodos = []
    for endereco, resumo in sorted(METODOS.items()):
        tamanho = tamanhos.get(endereco)
        if not tamanho:
            metodos.append({"endereco": f"0x{endereco:08X}", "erro": "tamanho ausente em symbols.txt"})
            continue
        bruto = dol.ler(endereco, tamanho)
        metodos.append({
            "endereco": f"0x{endereco:08X}", "tamanho": f"0x{tamanho:X}",
            "origem": "DOL/main.dol", "sha256": hashlib.sha256(bruto).hexdigest(),
            "bytes_iniciais": bruto[:0x40].hex(),
            **resumo,
        })
    asm = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "dol": str(args.dol),
        "dol_sha256": hashlib.sha256(dol.dados).hexdigest(),
        "metodos": metodos,
        "nota": ("destinos dos callbacks da acao e do slot +0x40 de +0xF0C dependem de "
                 "leitura em runtime; nao foram inventados"),
    }
    (args.saida / "asm_metodos_p1.json").write_text(
        json.dumps(asm, ensure_ascii=False, indent=2), encoding="utf-8")

    print("hooked:", runtime.get("hooked"), "frame:", runtime.get("frame"),
          "singleton:", runtime.get("player_object"))
    print("slots ativos no pool:", [(p["slot"], p["vtable"], p["estado_0x254"], p["vivo_0x260"])
                                    for p in runtime.get("pool", []) if p["estado_0x254"] != 4 or p["vivo_0x260"]])
    print("metodos com hash:", len(metodos))
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
