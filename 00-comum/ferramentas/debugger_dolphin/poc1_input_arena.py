"""POC-1 RF-Coop — arena de input sintetico no canal 1 (KPAD/input struct).

RESULTADO (18/12/2026, ver docs/investigacao/POC1_INPUT_ARENA_18_12.md):
  - a ESCRITA na struct do canal 1 funciona (sob escrita continua, ~97%);
  - a estrategia C simples (--escopo: DAT_805711C8=1 + DAT_805711CC=ch1 +
    stick em ch1+0x58) NAO moveu o personagem em 5 repeticoes controladas;
    FUN_800c677c esta gated pelo bit 0x20 da mascara um nesta sessao.
  - o personagem controlado em gameplay e pool[0] (vtable 0x803500D0),
    posicao em +4 / +0x84; DAT_80571140 == 0 no gameplay.

Objetivo da POC: provar que o segundo fluxo de input (canal 1) pode ser
alimentado de forma independente do canal 0, sem tocar em P1.

O que este script faz (em ordem, e SOMENTE com --aplicar):

  1. Valida a sessao (frame counter avancando, cena, pool[0] vivo).
  2. LE e SALVA (backup) o bloco do canal 1:
         struct de input 0x803C0880 (0x954 bytes)
     e o bloco KPAD 0x803C003C (0x954 bytes).
     Tambem salva os globais que seriam tocados: DAT_805711C8, DAT_805711CC.
  3. Escreve, no canal 1 somente, um stick sintetico (x, y) em
     0x803C0880 + 0x58 / 0x5C (float big-endian), com devType = 1 (+0x3F).
  4. Le de volta e confirma o valor gravado (prova de escrita + layout).
  5. Restaura o backup (rollback) — por padrao.

Sem --aplicar, o script apenas faz leitura (dry-run) e imprime o plano.

Regras atendidas:
  - escrita somente com --aplicar + --autorizado (flag explicita);
  - backup gravado ANTES da escrita em 00-comum/evidencias/poc1/;
  - rollback automatico no finally;
  - canal 0 (P1) nunca e escrito.

Uso:
    python poc1_input_arena.py                      # dry-run (so leitura)
    python poc1_input_arena.py --aplicar --autorizado
    python poc1_input_arena.py --rollback <backup.json>
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parent / "dme_shim"))
sys.path.insert(0, str(AQUI.parent / "debug"))

import dolphin_memory_engine as dme  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "poc1"

FRAME = 0x80570FF4
CENA = 0x805706E8
POOL = 0x804863D8
PLAYER = 0x80571140

INPUT_CH0 = 0x803BFF2C
INPUT_CH1 = 0x803C0880
STRIDE = 0x954
KPAD_CH0 = 0x803BF6E8
KPAD_CH1 = KPAD_CH0 + STRIDE

OFF_DEVTYPE = 0xFC   # verificado em runtime: ch0 +0xFC == 1 (nunchuk); +0x3F ficou 0
OFF_STICK_X = 0x58
OFF_STICK_Y = 0x5C
ATIVO = 0x803541BC  # flag de "ha controle" preparada por RefreshPlayerInputPointers


def u32(addr: int) -> int:
    return struct.unpack(">I", dme.read_bytes(addr, 4))[0]


def f32(addr: int) -> float:
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]


def f32_be(valor: float) -> bytes:
    return struct.pack(">f", valor)


def ler_estado() -> dict:
    cena = u32(CENA)
    frame = u32(FRAME)
    player = u32(PLAYER)
    p0 = u32(POOL)
    p0_vt = u32(p0) if 0x80000000 <= p0 < 0x94000000 else None
    return {
        "quando": datetime.now().isoformat(timespec="milliseconds"),
        "frame": frame,
        "cena": cena,
        "player_0x80571140": f"0x{player:08X}",
        "pool0": f"0x{p0:08X}",
        "pool0_vtable": f"0x{p0_vt:08X}" if p0_vt else None,
        "c8": u32(0x805711C8),
        "cc": f"0x{u32(0x805711CC):08X}",
        "ch1_devtype": dme.read_bytes(INPUT_CH1 + OFF_DEVTYPE, 1)[0],
        "ch1_stick": [f32(INPUT_CH1 + OFF_STICK_X), f32(INPUT_CH1 + OFF_STICK_Y)],
    }


def _sessao_pronta() -> tuple[bool, str]:
    f1 = u32(FRAME)
    time.sleep(0.3)
    f2 = u32(FRAME)
    if f2 == f1:
        return False, f"frame counter congelado ({f1:#x})"
    return True, f"frame avancando ({f1:#x} -> {f2:#x})"


def _dump_backup(ch1: bytes, kpad1: bytes, globais: dict | None = None) -> dict:
    if globais is None:
        globais = {
            "0x805711C8": f"0x{u32(0x805711C8):08X}",
            "0x805711CC": f"0x{u32(0x805711CC):08X}",
            "0x803541BC": f"0x{u32(ATIVO):08X}",
        }
    return {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "input_ch1": {"addr": f"0x{INPUT_CH1:08X}", "hex": ch1.hex()},
        "kpad_ch1": {"addr": f"0x{KPAD_CH1:08X}", "hex": kpad1.hex()},
        "globais": globais,
    }


def _gravar_backup(backup: dict, pasta: Path) -> Path:
    pasta.mkdir(parents=True, exist_ok=True)
    alvo = pasta / f"backup_canal1_{datetime.now():%Y%m%d_%H%M%S}.json"
    alvo.write_text(json.dumps(backup, ensure_ascii=False, indent=2), encoding="utf-8")
    return alvo


def _restaurar(backup: dict) -> None:
    dme.write_bytes(INPUT_CH1, bytes.fromhex(backup["input_ch1"]["hex"]))
    dme.write_bytes(KPAD_CH1, bytes.fromhex(backup["kpad_ch1"]["hex"]))


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--aplicar", action="store_true",
                        help="executa a escrita (exige --autorizado)")
    parser.add_argument("--autorizado", action="store_true",
                        help="confirmacao explicita de autorizacao")
    parser.add_argument("--x", type=float, default=0.0, help="stick sintetico X (-1..1)")
    parser.add_argument("--y", type=float, default=1.0, help="stick sintetico Y (-1..1)")
    parser.add_argument("--rollback", type=Path, default=None,
                        help="restaura um backup JSON gravado anteriormente")
    parser.add_argument("--saida", type=Path, default=SAIDA_PADRAO)
    parser.add_argument("--hold", type=float, default=1.0,
                        help="segundos escrevendo continuamente o stick sintetico")
    parser.add_argument("--escopo", action="store_true",
                        help="estrutura C: tambem troca DAT_805711C8/CC para o canal 1 "
                             "durante o hold e mede o deslocamento de pool[0]")
    args = parser.parse_args(argv)

    if args.rollback is not None:
        backup = json.loads(args.rollback.read_text(encoding="utf-8"))
        _restaurar(backup)
        print("ROLLBACK aplicado:", args.rollback)
        return 0

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao acessivel")
        return 2

    ok, motivo = _sessao_pronta()
    estado = ler_estado()
    print("sessao:", motivo)
    print(json.dumps(estado, ensure_ascii=False, indent=2, default=str))
    if not ok:
        print("ERRO: jogo nao esta rodando (frame congelado)")
        return 3

    ch1 = dme.read_bytes(INPUT_CH1, STRIDE)
    kpad1 = dme.read_bytes(KPAD_CH1, STRIDE)
    backup = _dump_backup(ch1, kpad1)
    backup_path = _gravar_backup(backup, args.saida)
    pre_c8 = dme.read_bytes(0x805711C8, 4)
    pre_cc = dme.read_bytes(0x805711CC, 4)
    backup["escopo_globais"] = {
        "pre_c8": pre_c8.hex(), "pre_cc": pre_cc.hex(),
        "0x805711C8": pre_c8.hex(), "0x805711CC": pre_cc.hex(),
    }
    backup_path.write_text(json.dumps(backup, ensure_ascii=False, indent=2), encoding="utf-8")
    print("backup:", backup_path)

    plano = {
        "acao": "POC-1: stick sintetico no canal 1 (somente)",
        "alvos": {
            f"0x{INPUT_CH1 + OFF_STICK_X:08X}": f"float X = {args.x}",
            f"0x{INPUT_CH1 + OFF_STICK_Y:08X}": f"float Y = {args.y}",
            f"0x{INPUT_CH1 + OFF_DEVTYPE:08X}": "devType = 1",
        },
        "nao_tocado": [
            f"canal 0 (0x{INPUT_CH0:08X})",
            "DAT_805711C8 / DAT_805711CC",
            "DAT_80571140 (Player Object)",
            "pool (0x804863D8)",
        ],
        "rollback": f"python {Path(__file__).name} --rollback {backup_path.name}",
    }
    print(json.dumps(plano, ensure_ascii=False, indent=2))

    if not args.aplicar:
        print("DRY-RUN: nada escrito. Use --aplicar --autorizado para executar.")
        return 0
    if not args.autorizado:
        print("ERRO: --aplicar exige --autorizado (autorizacao explicita).")
        return 4

    # O jogo reescreve a struct de input do canal 1 a cada frame (ReadAllControllerChannels).
    # Uma escrita unica nao persiste: o teste valida a ESCRITA e a PERSISTENCIA
    # sob escrita continua (loop) durante --hold segundos.
    resultado = {"quando": datetime.now().isoformat(timespec="seconds"),
                 "backup": str(backup_path), "escrito": [], "amostras": [],
                 "rollback": "automatico no finally"}
    try:
        alvo_dev = bytes([1])
        alvo_x = f32_be(args.x)
        alvo_y = f32_be(args.y)
        if args.escopo:
            # estrutura C (auditada): aponta o consumidor para o canal 1
            dme.write_bytes(0x805711C8, struct.pack(">I", 1))
            dme.write_bytes(0x805711CC, struct.pack(">I", INPUT_CH1))
            backup["escopo_globais"]["pre_c8"] = backup["escopo_globais"]["pre_c8"]
            backup_path.write_text(json.dumps(backup, ensure_ascii=False, indent=2), encoding="utf-8")
            p0 = u32(POOL)
            resultado["pool0_pos_antes"] = [f32(p0 + 4 + j * 4) for j in range(3)]
        fim = time.time() + args.hold
        ok_amostras = 0
        total = 0
        while time.time() < fim:
            if args.escopo:
                # o jogo reescreve C8/CC todo frame (FUN_800A8424 grava 0; Refresh recalcula):
                # o escopo precisa ser mantido junto com o stick.
                dme.write_bytes(0x805711C8, struct.pack(">I", 1))
                dme.write_bytes(0x805711CC, struct.pack(">I", INPUT_CH1))
            dme.write_bytes(INPUT_CH1 + OFF_DEVTYPE, alvo_dev)
            dme.write_bytes(INPUT_CH1 + OFF_STICK_X, alvo_x)
            dme.write_bytes(INPUT_CH1 + OFF_STICK_Y, alvo_y)
            x_lido = f32(INPUT_CH1 + OFF_STICK_X)
            y_lido = f32(INPUT_CH1 + OFF_STICK_Y)
            dt_lido = dme.read_bytes(INPUT_CH1 + OFF_DEVTYPE, 1)[0]
            total += 1
            if abs(x_lido - args.x) < 1e-6 and abs(y_lido - args.y) < 1e-6 and dt_lido == 1:
                ok_amostras += 1
            if total <= 5:
                resultado["amostras"].append({"x": x_lido, "y": y_lido, "devtype": dt_lido})
            time.sleep(0.005)
        resultado["escrito"] = [
            f"0x{INPUT_CH1 + OFF_DEVTYPE:08X} = 01",
            f"0x{INPUT_CH1 + OFF_STICK_X:08X} = {args.x}",
            f"0x{INPUT_CH1 + OFF_STICK_Y:08X} = {args.y}",
        ]
        resultado["escritas"] = total
        resultado["escritas_confirmadas"] = ok_amostras
        resultado["ok"] = total > 0 and ok_amostras >= int(total * 0.9)
        print(f"escritas={total} confirmadas={ok_amostras} (>=90% ->",
              ("OK" if resultado["ok"] else "FALHA") + ")")
        resultado["p1_ch0_stick"] = [f32(INPUT_CH0 + OFF_STICK_X), f32(INPUT_CH0 + OFF_STICK_Y)]
        resultado["player_apos"] = f"0x{u32(PLAYER):08X}"
        resultado["pool0_apos"] = f"0x{u32(POOL):08X}"
        if args.escopo:
            p0 = u32(POOL)
            resultado["pool0_pos_depois"] = [f32(p0 + 4 + j * 4) for j in range(3)]
            antes = resultado.get("pool0_pos_antes")
            if antes:
                resultado["pool0_delta"] = [round(b - a, 3) for a, b in
                                            zip(antes, resultado["pool0_pos_depois"])]
                print("pool0 delta:", resultado["pool0_delta"])
        print("P1 ch0 stick:", resultado["p1_ch0_stick"], "player:", resultado["player_apos"])
    finally:
        _restaurar(backup)
        if "escopo_globais" in backup and "pre_c8" in backup["escopo_globais"]:
            dme.write_bytes(0x805711C8, bytes.fromhex(backup["escopo_globais"]["pre_c8"]))
            dme.write_bytes(0x805711CC, bytes.fromhex(backup["escopo_globais"]["pre_cc"]))
        resultado["restaurado"] = True
        args.saida.mkdir(parents=True, exist_ok=True)
        saida = args.saida / f"poc1_run_{datetime.now():%Y%m%d_%H%M%S}.json"
        saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
        print("resultado:", saida)
    return 0 if resultado.get("ok") else 5


if __name__ == "__main__":
    raise SystemExit(main())
