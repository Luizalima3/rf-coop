#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Experimento de replicacao de pose: copia TRS do jogador -> puppet.

- Cave pose_copy em 0x80409400, hook na vtable 0x80363E80+0x4C (0x80363ECC:
  FUN_80064B54 -> cave). A cave roda o avaliador local e depois copia os
  59 ossos (TRS +0x98..0xBC) do ator do jogador (pool[0]) para o puppet
  (pool[5]) - mesmo HXHB, sem retargeting (T58 §12.8).
- Metrica: diferenca absoluta maxima por word de TRS entre origem e puppet.
  Baseline medida antes do patch (animacoes independentes -> diferenca > 0);
  durante, deve cair a ~0 (o puppet reproduz a pose do jogador).
- Backup JSON (cave + palavra da vtable) ANTES de escrever; restauracao
  automatica ao final (inclusive em erro), verificada por releitura.
- --manter deixa aplicado (imprime o comando --restaurar).

Uso:
  python experimento_pose_copy.py --pid 1456 --segundos 15
  python experimento_pose_copy.py --pid 1456 --segundos 15 --manter
  python experimento_pose_copy.py --pid 1456 --restaurar <backup.json>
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

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from conexao_segura import conectar, validar_instancia  # noqa: E402

VTABLE = 0x80363E80
ENTRADA_4C = VTABLE + 0x4C
FUN_80064B54 = 0x80064B54
CAVE = 0x8040A000
CAVE_TAM = 0x220
CONT_ENTRADA = 0x8040A200
CONT_COPIA = 0x8040A210
POOL = 0x804863D8
FRAME = 0x80570FF4
SLOT_JOGADOR, SLOT_PUPPET = 0, 5
NOS = 59
STRIDE = 0xC8
OFF_TRS = 0x98
TRS_WORDS = 10
CAVE_BIN = RAIZ / "00-comum" / "evidencias" / "controller_v2" / "pose_copy.bin"
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _base_entradas(d, slot):
    p = _u32(d, POOL + slot * 4)
    if not p:
        return None
    r = _u32(d, p + 0x70)
    if not r:
        return None
    return _u32(d, r + 0x38)


def _trs(d, base, i):
    return struct.unpack(">10f", d.read_bytes(base + i * STRIDE + OFF_TRS, TRS_WORDS * 4))


def diferenca_max(d, a_base, b_base, ossos=NOS, tentativas=4):
    """Max |TRS_A - TRS_B| por osso apenas em leituras estaveis de A.

    ReadProcessMemory nao e atomico entre atores: se a animacao de A muda
    durante a leitura, a comparacao mede atraso, nao erro. Le A, B, A de novo
    e so aceita quando as duas leituras de A coincidem.
    """
    pior, estaveis = 0.0, 0
    for i in range(ossos):
        for _ in range(tentativas):
            ta1 = _trs(d, a_base, i)
            tb = _trs(d, b_base, i)
            ta2 = _trs(d, a_base, i)
            if ta1 == ta2:
                estaveis += 1
                pior = max(pior, max(abs(x - y) for x, y in zip(ta1, tb)))
                break
    return pior, estaveis


def _snapshot(d):
    return {"vtable_4C": bytes(d.read_bytes(ENTRADA_4C, 4)),
            "cave": bytes(d.read_bytes(CAVE, CAVE_TAM))}


def _gravar_backup(d, pid, cave) -> Path:
    snap = _snapshot(d)
    backup = {"versao": 1, "pid": pid,
              "timestamp": datetime.now().isoformat(timespec="seconds"),
              "cave_bin_sha256": hashlib.sha256(cave).hexdigest(),
              "vtable_4C": {"endereco": ENTRADA_4C, "hex": snap["vtable_4C"].hex(),
                            "sha256": hashlib.sha256(snap["vtable_4C"]).hexdigest()},
              "cave_antes": {"endereco": CAVE, "tamanho": CAVE_TAM,
                             "hex": snap["cave"].hex(),
                             "sha256": hashlib.sha256(snap["cave"]).hexdigest()}}
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("pose_copy_backup_%d_%s.json"
                      % (pid, datetime.now().strftime("%Y%m%d_%H%M%S")))
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    return caminho


def restaurar(d, backup: dict) -> None:
    vt = bytes.fromhex(backup["vtable_4C"]["hex"])
    cv = bytes.fromhex(backup["cave_antes"]["hex"])
    d.write_bytes(CAVE, cv)
    d.write_bytes(ENTRADA_4C, vt)
    ok = (bytes(d.read_bytes(CAVE, CAVE_TAM)) == cv and
          bytes(d.read_bytes(ENTRADA_4C, 4)) == vt)
    if not ok:
        raise SystemExit("ERRO: restauracao NAO confirmada")
    print("restaurado: vtable+0x4C = 0x%s, cave zerada" % vt.hex())


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--segundos", type=float, default=15.0)
    p.add_argument("--manter", action="store_true")
    p.add_argument("--restaurar", type=Path)
    p.add_argument("--cave-bin", type=Path, default=CAVE_BIN)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print("conectado ao PID %d" % d.get_pid())
    if a.restaurar:
        restaurar(d, json.loads(a.restaurar.read_text(encoding="utf-8")))
        return 0

    cave = a.cave_bin.read_bytes()
    if len(cave) > CAVE_TAM:
        print("ERRO: cave maior que a regiao")
        return 1
    if not validar_instancia(d, a.pid)["avancando"]:
        print("ERRO: frame nao avanca")
        return 1
    if _u32(d, ENTRADA_4C) != FUN_80064B54:
        print("ERRO: vtable+0x4C = 0x%08X (esperado 0x%08X)" % (_u32(d, ENTRADA_4C), FUN_80064B54))
        return 1
    if any(d.read_bytes(CAVE, CAVE_TAM)):
        print("ERRO: cave 0x%08X nao esta zerada" % CAVE)
        return 1
    src, dst = _base_entradas(d, SLOT_JOGADOR), _base_entradas(d, SLOT_PUPPET)
    if not src or not dst:
        print("ERRO: jogador ou puppet sem raiz/entradas")
        return 1
    print("entradas: jogador 0x%08X | puppet 0x%08X" % (src, dst))

    linha = diferenca_max(d, src, dst)
    print("baseline (sem copia): diferenca maxima de TRS = %.3f (ossos estaveis %d/59)"
          % linha)

    backup = _gravar_backup(d, a.pid, cave)
    print("backup:", backup)
    d.write_bytes(CAVE, cave)
    d.write_bytes(ENTRADA_4C, struct.pack(">I", CAVE))
    if _u32(d, ENTRADA_4C) != CAVE:
        restaurar(d, json.loads(backup.read_text(encoding="utf-8")))
        print("ERRO: patch nao persistiu")
        return 1
    print("hook: 0x%08X -> 0x%08X (cave %d bytes)" % (ENTRADA_4C, CAVE, len(cave)))

    amostras = []
    t0 = time.time()
    congelado = 0
    ultimo_frame = _u32(d, FRAME)
    try:
        while time.time() - t0 < a.segundos:
            time.sleep(0.5)
            frame = _u32(d, FRAME)
            if frame == ultimo_frame:
                congelado += 1
                if congelado >= 2:
                    print("  JOGO CONGELOU (frame %d sem avancar) - abortando e restaurando" % frame)
                    break
            else:
                congelado = 0
            ultimo_frame = frame
            amostras.append(diferenca_max(d, src, dst))
            print("  t=%4.1fs frame=%d diferenca_max = %.4f (estaveis %d)"
                  % (time.time() - t0, frame, amostras[-1][0], amostras[-1][1]))
    finally:
        try:
            print("  contadores da cave: entrada=%d copia=%d"
                  % (_u32(d, CONT_ENTRADA), _u32(d, CONT_COPIA)))
        except Exception:  # noqa: BLE001
            pass
        if a.manter:
            print("MANTIDO aplicado; restaurar com --restaurar %s" % backup)
        else:
            restaurar(d, json.loads(backup.read_text(encoding="utf-8")))
    vals = sorted(v[0] for v in amostras)
    print("resumo: amostras=%d mediana=%.4f max=%.4f (baseline %.3f)"
          % (len(vals), vals[len(vals) // 2] if vals else -1, vals[-1] if vals else -1, linha[0]))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
