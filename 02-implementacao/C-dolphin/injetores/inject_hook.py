#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
inject_hook.py — INJETOR DO HOOK (NÃO EXECUTADO NESTA AUDITORIA)

Uso:
    python inject_hook.py --calc-patch       # somente cálculo, sem Dolphin
    python inject_hook.py --verify           # somente leitura no Dolphin
    python inject_hook.py --apply            # REQUER autorização explícita
    python inject_hook.py --rollback <arq>   # restaura bytes de um backup

SEGURANÇA:
 - O modo padrão (sem --apply) é somente leitura/dry-run.
 - A injeção ABORTA se os bytes originais não forem exatamente 0x4BF70F65.
   Não existe mais opção de "continuar mesmo assim".
 - Antes de escrever, faz backup da cave e dos 4 bytes originais.
 - Se qualquer escrita falhar, tenta restaurar automaticamente o estado anterior.
"""

from __future__ import annotations

import argparse
import datetime as _dt
import struct
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine não instalado neste interpretador.")
    01-engenharia-reversa/executavel/sys.exit(2)


# ------------------------------------------------------------------
# Configuração — deve coincidir com hook_trampoline.s
# ------------------------------------------------------------------
HOOK_ADDR = 0x800F35E8
HOOK_ORIG_INST = 0x4BF70F65          # bl 0x8006454C (confirmado Ghidra + DME)
HOOK_RET_ADDR = 0x800F35EC
CODE_CAVE = 0x80408000
MAILBOX_ADDR = 0x80408220
CAVE_LIMIT = MAILBOX_ADDR - CODE_CAVE  # 0x220 bytes disponíveis antes da mailbox

BIN_PATH = Path(__file__).parent / "hook.bin"
BACKUP_DIR = Path(__file__).parent / "backup_injeção"

# Regiões válidas (segmentos do main.dol)
TEXT_START, TEXT_END = 0x80004000, 0x8033587F
BSS_START, BSS_END = 0x8039DE80, 0x8057063F


# ------------------------------------------------------------------
# Codificação PowerPC BL (validada com powerpc-eabi-as / objdump)
# ------------------------------------------------------------------
def calc_bl_patch(target_addr: int, from_addr: int) -> int:
    """Retorna a word de um 'bl' relativo.

    Fórmula validada pela toolchain: 0x48000001 | ((target-from) & 0x03FFFFFC)
    Ex.: from=0x800F35E8, target=0x80408000 -> 0x48314A19.
    """
    delta = target_addr - from_addr
    return 0x48000001 | (delta & 0x03FFFFFC)


def decode_bl_target(word: int, from_addr: int) -> int:
    """Decodifica o alvo de um 'bl' relativo (com sinal)."""
    if (word & 0xFC000000) != 0x48000000:
        raise ValueError(f"0x{word:08X} não é instrução de branch relativo")
    disp = word & 0x03FFFFFC
    if disp & 0x02000000:
        disp -= 0x04000000
    return from_addr + disp


def validate_targets() -> None:
    if not (TEXT_START <= HOOK_ADDR <= TEXT_END):
        raise ValueError(f"HOOK_ADDR 0x{HOOK_ADDR:08X} fora de .text")
    if not (BSS_START <= CODE_CAVE < BSS_END):
        raise ValueError(f"CODE_CAVE 0x{CODE_CAVE:08X} fora de BSS")
    if not (BSS_START <= MAILBOX_ADDR < BSS_END):
        raise ValueError(f"MAILBOX 0x{MAILBOX_ADDR:08X} fora de BSS")


# ------------------------------------------------------------------
# Dolphin helpers
# ------------------------------------------------------------------
def connect() -> bool:
    if not dme.is_hooked():
        dme.hook()
        time.sleep(0.5)
    return bool(dme.is_hooked())


def read_word(addr: int) -> int:
    return struct.unpack(">I", dme.read_bytes(addr, 4))[0]


def require_original(dme_mod) -> None:
    """Validação obrigatória: aborta se os bytes não forem exatos."""
    atual = read_word(HOOK_ADDR)
    if atual != HOOK_ORIG_INST:
        raise RuntimeError(
            f"ABORTANDO: bytes originais em 0x{HOOK_ADDR:08X} divergem. "
            f"Esperado 0x{HOOK_ORIG_INST:08X}, encontrado 0x{atual:08X}. "
            "Não existe modo de ignorar esta divergência."
        )


# ------------------------------------------------------------------
# Backup / reversão
# ------------------------------------------------------------------
def make_backup(bin_data: bytes) -> Path:
    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    stamp = _dt.datetime.now().strftime("%Y%m%d_%H%M%S")
    path = BACKUP_DIR / f"backup_{stamp}.bin"
    header = struct.pack(
        ">IIII64s",
        HOOK_ADDR,
        HOOK_ORIG_INST,
        CODE_CAVE,
        len(bin_data),
        b"hook injector backup v2",
    )
    cave_before = bytes(dme.read_bytes(CODE_CAVE, len(bin_data)))
    path.write_bytes(header + cave_before)
    print(f"  Backup salvo: {path}")
    return path


def rollback(backup_path: Path) -> bool:
    raw = backup_path.read_bytes()
    if len(raw) < 80:
        print("Backup inválido (muito curto)")
        return False
    hook, orig, cave, size, _tag = struct.unpack(">IIII64s", raw[:80])
    if (hook, orig, cave) != (HOOK_ADDR, HOOK_ORIG_INST, CODE_CAVE):
        print("Backup incompatível com esta configuração")
        return False
    if not connect():
        print("Dolphin não conectado")
        return False
    cave_before = raw[80:80 + size]
    dme.write_bytes(CODE_CAVE, cave_before)
    dme.write_bytes(HOOK_ADDR, struct.pack(">I", HOOK_ORIG_INST))
    ok = (read_word(HOOK_ADDR) == HOOK_ORIG_INST and
          bytes(dme.read_bytes(CODE_CAVE, size)) == cave_before)
    print(f"Reversão: {'OK' if ok else 'FALHOU'}")
    return ok


# ------------------------------------------------------------------
# Aplicação
# ------------------------------------------------------------------
def apply_injection() -> bool:
    print("=" * 64)
    print("APLICAÇÃO DO HOOK — requer --apply")
    print("=" * 64)

    validate_targets()

    if not BIN_PATH.exists():
        print(f"ERRO: {BIN_PATH} não encontrado. Execute build_hook.bat.")
        return False
    bin_data = BIN_PATH.read_bytes()
    if not (0 < len(bin_data) <= CAVE_LIMIT):
        print(f"ERRO: hook.bin com {len(bin_data)} bytes; limite = {CAVE_LIMIT:#x}")
        return False
    print(f"hook.bin: {len(bin_data)} bytes (limite {CAVE_LIMIT:#x})")

    if not connect():
        print("ERRO: não foi possível conectar ao Dolphin")
        return False
    print("Conectado ao Dolphin")

    try:
        require_original(dme)
        print(f"  Bytes originais OK: 0x{HOOK_ORIG_INST:08X}")

        patch = calc_bl_patch(CODE_CAVE, HOOK_ADDR)
        print(f"  Patch: 0x{patch:08X} -> 0x{decode_bl_target(patch, HOOK_ADDR):08X}")
        if decode_bl_target(patch, HOOK_ADDR) != CODE_CAVE:
            raise RuntimeError("Falha na verificação interna do patch")

        backup = make_backup(bin_data)
        cave_before = bytes(dme.read_bytes(CODE_CAVE, len(bin_data)))

        try:
            dme.write_bytes(CODE_CAVE, bin_data)
            if bytes(dme.read_bytes(CODE_CAVE, len(bin_data))) != bin_data:
                raise RuntimeError("Verificação da cave falhou após escrita")
            print("  Cave escrita e verificada")

            dme.write_bytes(HOOK_ADDR, struct.pack(">I", patch))
            if read_word(HOOK_ADDR) != patch:
                raise RuntimeError("Verificação do patch falhou após escrita")
            print("  Patch escrito e verificado")
        except Exception as exc:
            print(f"ERRO durante escrita: {exc}")
            print("  Tentando reversão automática...")
            dme.write_bytes(CODE_CAVE, cave_before)
            dme.write_bytes(HOOK_ADDR, struct.pack(">I", HOOK_ORIG_INST))
            print(f"  Reversão automática: {read_word(HOOK_ADDR) == HOOK_ORIG_INST}")
            print(f"  Backup disponível: {backup}")
            return False

        print("\nINJEÇÃO CONCLUÍDA (não execute sem autorização explícita).")
        print(f"Backup para reversão: {backup}")
        return True

    except Exception as exc:
        print(f"ERRO: {exc}")
        return False


def verify_only() -> bool:
    validate_targets()
    if not connect():
        print("Dolphin não conectado")
        return False
    word = read_word(HOOK_ADDR)
    print(f"Hook em 0x{HOOK_ADDR:08X}: 0x{word:08X}")
    if word == HOOK_ORIG_INST:
        print("  Instrução original intacta — hook NÃO aplicado")
    else:
        try:
            print(f"  Alvo do branch: 0x{decode_bl_target(word, HOOK_ADDR):08X}")
        except ValueError:
            print("  Não é um branch relativo")
    cave = bytes(dme.read_bytes(CODE_CAVE, 16))
    print(f"Cave 0x{CODE_CAVE:08X}: {cave.hex()}")
    return True


def calc_only() -> None:
    validate_targets()
    p = calc_bl_patch(CODE_CAVE, HOOK_ADDR)
    print(f"from=0x{HOOK_ADDR:08X} to=0x{CODE_CAVE:08X}")
    print(f"patch=0x{p:08X} bytes={struct.pack('>I', p).hex()}")
    print(f"decode=0x{decode_bl_target(p, HOOK_ADDR):08X}")


def main() -> None:
    ap = argparse.ArgumentParser(description="Injetor de hook — leitura por padrão")
    ap.add_argument("--calc-patch", action="store_true")
    ap.add_argument("--verify", action="store_true")
    ap.add_argument("--apply", action="store_true", help="executa injeção (perigoso)")
    ap.add_argument("--rollback", metavar="ARQUIVO")
    args = ap.parse_args()

    if args.calc_patch:
        calc_only()
    elif args.rollback:
        rollback(Path(args.rollback))
    elif args.apply:
        apply_injection()
    elif args.verify:
        verify_only()
    else:
        print("Modo padrão: somente leitura. Use --verify para inspecionar o Dolphin.")
        calc_only()


if __name__ == "__main__":
    main()
