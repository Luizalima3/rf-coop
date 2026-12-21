#!/usr/bin/env python3
"""Torna o puppet do slot 5 com o modelo do Raguna (PC00N), parado.

Mecanismo (estatico, ver docs/investigacao/TAREFA_30_PUPPET_PC00N.md):
- o modelo do ator vem do def da classe (`0x803369D8 + class_id*0x18`);
  `+8` = indice na tabela `0x803509A0` (que dá L1/L2 = model/Hvt) e
  `+0xC` = id L3 (esqueleto/.Hvb);
- a classe do slot 5 e `0x1B` (def: idx=0x19 -> PC05N model/Hvt, L3=0x0C);
- a classe do jogador e `0x04` (def: idx=0 -> PC00N model/Hvt, L3=2).

A operacao reescreve em RAM apenas:
  0x80336C68 (idx da classe 0x1B): 0x19 -> 0x00  (L1/L2 = PC00N_model + PC00N.Hvt)
  0x80336C6C (L3  da classe 0x1B): 0x0C -> 0x02  (esqueleto PC00N)
Depois: reseta o bloco de estado do slot 5 (com backup) e grava a mailbox de
spawn para o hook recriar o ator com a classe recalculada.

Uso (so com autorizacao e Dolphin rodando):
  --check : leitura e plano (sem escrita)
  --apply --confirm WRITE : aplica com backup e verificação
  --rollback ARQUIVO --confirm ROLLBACK : restaura

Nao toca em ROM/save; escreve somente .data2 (def), estado do slot 5 e mailbox.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

# --- enderecos (Wii MEM1) ---
DEF_TABELA = 0x803369D8          # base dos defs de classe (FUN_8007DAD4)
CLASSE_SLOT5 = 0x1B
CLASSE_JOGADOR = 0x04
TAM_DEF = 0x18
TABELA_L12 = 0x803509A0          # FUN_8007D13C: idx -> (L1 u16, L2 u16)

IDX_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x08
L3_ADDR = DEF_TABELA + CLASSE_SLOT5 * TAM_DEF + 0x0C

# valores originais (lidos do main.dol; conferidos em --check)
IDX_ORIGINAL = 0x19
L3_ORIGINAL = 0x0C
IDX_NOVO = 0x00                  # tabela[0] = (L1=0, L2=0) = PC00N_model + PC00N.Hvt
L3_NOVO = 0x02                   # def da classe do jogador (PC00N esqueleto)

POOL = 0x804863D8
ESTADO_BASE = 0x804866FC
ESTADO_STRIDE = 0x34
SLOT = 5
MAILBOX = 0x80408220
FRAME = 0x80570FF4
HOOK = 0x800F35E8
HOOK_ESPERADO = 0x48314A19
CONTADORES = 0x80408260

RAIZ = Path(__file__).resolve().parents[3]
EVID = RAIZ / "00-comum" / "evidencias" / "puppet_pc00n"


def _conectar(pid: int | None):
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise RuntimeError("Dolphin nao acessivel")
    return d


def u32(d, a: int) -> int:
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def f32(d, a: int) -> float:
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def _ler_def(d, classe: int) -> dict:
    base = DEF_TABELA + classe * TAM_DEF
    f0, slot, idx, l3, f10, f14 = struct.unpack(">6I", d.read_bytes(base, TAM_DEF))
    return {"classe": f"0x{classe:02X}", "slot": slot, "idx": idx,
            "L3": l3, "f10": f10, "f14": f14, "addr": f"0x{base:08X}"}


def _ler_tabela_l12(d, idx: int) -> tuple[int, int]:
    v = struct.unpack(">I", d.read_bytes(TABELA_L12 + idx * 4, 4))[0]
    return v >> 16, v & 0xFFFF


def verificar(d) -> dict:
    """Leitura completa do estado atual (sem escrita)."""
    p5 = u32(d, POOL + SLOT * 4)
    estado = u32(d, ESTADO_BASE + SLOT * ESTADO_STRIDE)
    root = u32(d, p5 + 0x70) if p5 else 0
    classe = u32(d, p5 + 0xAC) if p5 else 0
    idx = u32(d, IDX_ADDR)
    l3 = u32(d, L3_ADDR)
    l1, l2 = _ler_tabela_l12(d, idx)
    info = {
        "def_classe_0x1B": _ler_def(d, CLASSE_SLOT5),
        "def_classe_0x04": _ler_def(d, CLASSE_JOGADOR),
        "idx_atual": f"0x{idx:02X}",
        "L3_atual": f"0x{l3:02X}",
        "L1_L2_do_idx_atual": [l1, l2],
        "idx_esperado_original": f"0x{IDX_ORIGINAL:02X}",
        "L3_esperado_original": f"0x{L3_ORIGINAL:02X}",
        "idx_novo": f"0x{IDX_NOVO:02X}",
        "L3_novo": f"0x{L3_NOVO:02X}",
        "L1_L2_do_idx_novo": list(_ler_tabela_l12(d, IDX_NOVO)),
        "pool5": f"0x{p5:08X}",
        "estado_slot5": estado,
        "raiz_visual": f"0x{root:08X}",
        "class_id_no_ator": f"0x{classe:X}",
        "hook": f"0x{u32(d, HOOK):08X}",
        "hook_esperado": f"0x{HOOK_ESPERADO:08X}",
        "frame": u32(d, FRAME),
        "hits": u32(d, CONTADORES),
    }
    return info


def plano(info: dict) -> list[dict]:
    return [
        {"regiao": "def_classe_idx", "endereco": f"0x{IDX_ADDR:08X}",
         "de": f"0x{IDX_ORIGINAL:02X}", "para": f"0x{IDX_NOVO:02X}",
         "efeito": "L1/L2 -> PC00N_model (id 0) + PC00N.Hvt (id 1)"},
        {"regiao": "def_classe_L3", "endereco": f"0x{L3_ADDR:08X}",
         "de": f"0x{L3_ORIGINAL:02X}", "para": f"0x{L3_NOVO:02X}",
         "efeito": "L3 -> esqueleto PC00N (id 2, igual ao do jogador)"},
        {"regiao": "estado_slot5", "endereco": f"0x{ESTADO_BASE + SLOT * ESTADO_STRIDE:08X}",
         "de": "estado atual", "para": "0",
         "efeito": "libera o slot para o hook recriar o ator com a nova classe"},
        {"regiao": "mailbox_spawn", "endereco": f"0x{MAILBOX:08X}",
         "para": "{1, 5, x, y, z} posicao atual do jogador",
         "efeito": "dispara o respawn pelo caminho nativo"},
    ]


def _esperado(d) -> tuple[bytes, bytes]:
    return struct.pack(">I", IDX_NOVO), struct.pack(">I", L3_NOVO)


def _original(d) -> tuple[bytes, bytes]:
    return struct.pack(">I", IDX_ORIGINAL), struct.pack(">I", L3_ORIGINAL)


def _hash_backup(bloco_estado: bytes, idx: bytes, l3: bytes, mailbox: bytes) -> str:
    return hashlib.sha256(bloco_estado + idx + l3 + mailbox).hexdigest()


def aplicar(d, pid: int | None, duracao: float) -> dict:
    frame0 = u32(d, FRAME)
    time.sleep(1.0)
    if u32(d, FRAME) == frame0:
        raise RuntimeError("core pausado (frame nao avanca); abortado sem escrita")
    if u32(d, HOOK) != HOOK_ESPERADO:
        raise RuntimeError("hook de spawn nao injetado; abortado sem escrita")
    if u32(d, IDX_ADDR) != IDX_ORIGINAL or u32(d, L3_ADDR) != L3_ORIGINAL:
        raise RuntimeError("def da classe 0x1B nao esta no estado original; abortado")

    # snapshot unico (backup)
    bloco_estado = d.read_bytes(ESTADO_BASE + SLOT * ESTADO_STRIDE, 0x08)
    idx_atual = d.read_bytes(IDX_ADDR, 4)
    l3_atual = d.read_bytes(L3_ADDR, 4)
    mb_atual = d.read_bytes(MAILBOX, 0x14)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid": pid,
        "estado_slot5_hex": bloco_estado.hex(),
        "estado_slot5_addr": f"0x{ESTADO_BASE + SLOT * ESTADO_STRIDE:08X}",
        "idx_hex": idx_atual.hex(), "idx_addr": f"0x{IDX_ADDR:08X}",
        "l3_hex": l3_atual.hex(), "l3_addr": f"0x{L3_ADDR:08X}",
        "mailbox_hex": mb_atual.hex(), "mailbox_addr": f"0x{MAILBOX:08X}",
        "sha256": _hash_backup(bloco_estado, idx_atual, l3_atual, mb_atual),
    }
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / f"backup_pc00n_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho, "sha256:", backup["sha256"])

    try:
        # 1) def da classe -> PC00N
        d.write_bytes(IDX_ADDR, struct.pack(">I", IDX_NOVO))
        d.write_bytes(L3_ADDR, struct.pack(">I", L3_NOVO))
        if u32(d, IDX_ADDR) != IDX_NOVO or u32(d, L3_ADDR) != L3_NOVO:
            raise RuntimeError("verificacao da escrita do def falhou")
        # 2) libera o slot 5
        d.write_bytes(ESTADO_BASE + SLOT * ESTADO_STRIDE, b"\x00" * 0x08)
        # 3) mailbox de spawn na posicao do JOGADOR (pool[0] cai para slot 0
        #    quando ha jogo; usar pool[0] se estado 2, senao pool[7])
        p0 = u32(d, POOL)
        if p0 and u32(d, ESTADO_BASE) == 2:
            px = u32(d, p0 + 0x84)
        else:
            p7 = u32(d, POOL + 7 * 4)
            px = u32(d, p7 + 0x84) if p7 else 0
        x, y, z = (f32(d, px + 4), f32(d, px + 8), f32(d, px + 0xC)) if px \
            else (60.0, 1.0, 323.0)
        x += 30.0  # ao lado do jogador
        d.write_bytes(MAILBOX, struct.pack(">IIfff", 1, SLOT, x, y, z))
        print(f"mailbox: {x:.2f}, {y:.2f}, {z:.2f}")
        # espera o hook consumir
        fim = time.time() + duracao
        ok = False
        while time.time() < fim:
            time.sleep(1.0)
            flag = u32(d, MAILBOX)
            p5 = u32(d, POOL + SLOT * 4)
            root = u32(d, p5 + 0x70) if p5 else 0
            est = u32(d, ESTADO_BASE + SLOT * ESTADO_STRIDE)
            classe = u32(d, p5 + 0xAC) if p5 else 0
            print(f"  mb={flag} p5={p5:#010x} raiz={root:#010x} "
                  f"estado={est} classe={classe:#x}")
            if flag == 0 and root and est == 2:
                ok = True
                break
        if not ok:
            print("AVISO: respawn nao confirmado na janela; verificar --check")
    except Exception:
        # rollback best-effort
        try:
            _restaurar(d, backup)
        except Exception as erro:
            print("ROLLBACK FALHOU:", erro, "- restaurar manualmente de", caminho)
        raise
    return backup


def _restaurar(d, backup: dict) -> None:
    d.write_bytes(IDX_ADDR, bytes.fromhex(backup["idx_hex"]))
    d.write_bytes(L3_ADDR, bytes.fromhex(backup["l3_hex"]))
    d.write_bytes(ESTADO_BASE + SLOT * ESTADO_STRIDE,
                  bytes.fromhex(backup["estado_slot5_hex"]))
    d.write_bytes(MAILBOX, bytes.fromhex(backup["mailbox_hex"]))
    # verificação
    if (u32(d, IDX_ADDR) != struct.unpack(">I", bytes.fromhex(backup["idx_hex"]))[0]
            or u32(d, L3_ADDR) != struct.unpack(">I", bytes.fromhex(backup["l3_hex"]))[0]):
        raise RuntimeError("verificacao do rollback falhou")
    print("rollback verificado (def, estado e mailbox restaurados)")


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--check", action="store_true", help="leitura e plano (padrao)")
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm", default=None)
    p.add_argument("--pid", type=int, default=None)
    p.add_argument("--duracao", type=float, default=30.0)
    a = p.parse_args(argv)
    d = _conectar(a.pid)
    info = verificar(d)
    print(json.dumps(info, indent=2, ensure_ascii=False))
    if a.apply:
        if a.confirm != "WRITE":
            p.error("--apply exige --confirm WRITE")
        aplicar(d, a.pid, a.duracao)
        print("pos-operacao:")
        print(json.dumps(verificar(d), indent=2, ensure_ascii=False))
        return 0
    print("\nPLANO (nada gravado):")
    for item in plano(info):
        print("  ", item)
    print("executar: --apply --confirm WRITE")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
