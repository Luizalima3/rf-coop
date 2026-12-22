#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Transporta a pose (animacao) do jogador de B para o puppet de A.

- B (origem): SOMENTE LEITURA via SessaoLeitura (VM_READ apenas) - le as
  entradas de osso do jogador (pool[0]+0x70 -> +0x38, stride 0xC8, TRS +0x98).
- A (destino): escreve a mailbox da cave pose_mailbox
  (0x8040B400 = 590 words de TRS; 0x8040B3F0 = enable) via DME por PID exato.
- Cave instalada em A durante a execucao: hook na vtable 0x80363E80+0x4C
  (0x80363ECC) -> 0x8040B000; ao final (inclusive em erro) enable=0 e a
  vtable/cave sao restauradas do backup e verificadas.
- Metrica: diferenca maxima de TRS entre A(puppet) e B(jogador) em leituras
  estaveis (le A, B, A de novo; so conta quando A nao mudou) - mede o atraso
  de transporte, nao o erro de copia.

Uso:
  python sincronizar_pose_instancias.py --pid-a 10832 --pid-b 27580 --segundos 20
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
from camada_leitura import SessaoLeitura  # noqa: E402

VTABLE = 0x80363E80
ENTRADA_4C = VTABLE + 0x4C
FUN_80064B54 = 0x80064B54
CAVE = 0x8040C000
CAVE_TAM = 0x200
MB_ENABLE = 0x8040B3F0
CONT_COPIA = 0x8040B3F4
MB_POSE = 0x8040B400
POSE_TAM = 59 * 10 * 4          # 2360
POOL = 0x804863D8
SLOT_JOGADOR, SLOT_PUPPET = 0, 5
STRIDE = 0xC8
OFF_TRS = 0x98
TRS_BYTES = 40
OSSOS = 59
CAVE_BIN = RAIZ / "00-comum" / "evidencias" / "controller_v2" / "pose_mailbox.bin"
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


class _LeitorSomente:
    """Adapta SessaoLeitura (so leitura) a interface read_bytes."""

    def __init__(self, sessao):
        self.sessao = sessao

    def read_bytes(self, a, n):
        dados = self.sessao.ler(a, n)
        if dados is None:
            raise OSError("leitura falhou em 0x%08X (%d bytes)" % (a, n))
        return dados


def _base_entradas(d, slot):
    p = _u32(d, POOL + slot * 4)
    if not p:
        return None
    r = _u32(d, p + 0x70)
    return _u32(d, r + 0x38) if r else None


def ler_pose(leitor, base) -> bytes:
    """Le o bloco de entradas e extrai as 590 words de TRS na ordem dos ossos."""
    bruto = leitor.read_bytes(base, OSSOS * STRIDE)
    saida = bytearray()
    for i in range(OSSOS):
        off = i * STRIDE + OFF_TRS
        saida += bruto[off:off + TRS_BYTES]
    return bytes(saida)


def _regiao(d, endereco, tamanho):
    dados = bytes(d.read_bytes(endereco, tamanho))
    return {"endereco": endereco, "tamanho": tamanho, "hex": dados.hex(),
            "sha256": hashlib.sha256(dados).hexdigest()}


def _backup(d, pid_a) -> dict:
    return {"versao": 1, "pid": pid_a,
            "timestamp": datetime.now().isoformat(timespec="seconds"),
            "cave_bin_sha256": hashlib.sha256(CAVE_BIN.read_bytes()).hexdigest(),
            "regioes": [_regiao(d, CAVE, CAVE_TAM),
                        _regiao(d, MB_ENABLE, 4),
                        _regiao(d, MB_POSE, POSE_TAM),
                        _regiao(d, ENTRADA_4C, 4)]}


def restaurar(d, backup: dict) -> None:
    for end in (MB_ENABLE, CAVE, MB_POSE, ENTRADA_4C):
        r = next(x for x in backup["regioes"] if x["endereco"] == end)
        dados = bytes.fromhex(r["hex"])
        if hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise SystemExit("ERRO: backup corrompido em 0x%08X" % end)
        d.write_bytes(end, dados)
    ok = (_u32(d, ENTRADA_4C) == FUN_80064B54 and
          not any(d.read_bytes(CAVE, CAVE_TAM)))
    if not ok:
        raise SystemExit("ERRO: restauracao NAO confirmada")
    print("restaurado: vtable+0x4C = 0x%08X, cave/mailbox zeradas" % FUN_80064B54)


def diferenca_estavel(da, db, base_a, base_b) -> tuple[float, int]:
    pior, estaveis = 0.0, 0
    for i in range(OSSOS):
        for _ in range(4):
            a1 = bytes(da.read_bytes(base_a + i * STRIDE + OFF_TRS, TRS_BYTES))
            b = bytes(db.read_bytes(base_b + i * STRIDE + OFF_TRS, TRS_BYTES))
            a2 = bytes(da.read_bytes(base_a + i * STRIDE + OFF_TRS, TRS_BYTES))
            if a1 == a2:
                estaveis += 1
                ta, tb = struct.unpack(">10f", a1), struct.unpack(">10f", b)
                pior = max(pior, max(abs(x - y) for x, y in zip(ta, tb)))
                break
    return pior, estaveis


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid-a", type=int, required=True)
    p.add_argument("--pid-b", type=int, required=True)
    p.add_argument("--segundos", type=float, default=20.0)
    p.add_argument("--hz", type=float, default=20.0)
    a = p.parse_args(argv)

    da = conectar(a.pid_a)          # destino: escrita
    sessao_b = SessaoLeitura(pid=a.pid_b)
    sb = _LeitorSomente(sessao_b)    # origem: SOMENTE leitura
    try:
        print("A=%d (escrita) | B=%d (somente leitura)" % (a.pid_a, a.pid_b))
        if not validar_instancia(da, a.pid_a)["avancando"]:
            print("ERRO: frame de A nao avanca")
            return 1
        cave = CAVE_BIN.read_bytes()
        if len(cave) > CAVE_TAM:
            print("ERRO: cave maior que a regiao")
            return 1
        if _u32(da, ENTRADA_4C) != FUN_80064B54:
            print("ERRO: vtable+0x4C = 0x%08X (esperado 0x%08X)"
                  % (_u32(da, ENTRADA_4C), FUN_80064B54))
            return 1
        if any(da.read_bytes(CAVE, CAVE_TAM)) or any(da.read_bytes(MB_POSE, POSE_TAM)):
            print("ERRO: cave/mailbox de A nao estao zeradas")
            return 1
        base_a = _base_entradas(da, SLOT_PUPPET)
        base_b = _base_entradas(sb, SLOT_JOGADOR)
        if not base_a or not base_b:
            print("ERRO: puppet de A ou jogador de B sem raiz/entradas")
            return 1
        print("entradas: A(puppet)=0x%08X | B(jogador)=0x%08X" % (base_a, base_b))

        baseline = diferenca_estavel(da, sb, base_a, base_b)
        print("baseline (sem transporte): diferenca_max=%.3f (estaveis %d/%d)"
              % (baseline[0], baseline[1], OSSOS))

        backup = _backup(da, a.pid_a)
        EVID.mkdir(parents=True, exist_ok=True)
        caminho = EVID / ("pose_mailbox_backup_%d_%s.json"
                          % (a.pid_a, datetime.now().strftime("%Y%m%d_%H%M%S")))
        caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
        print("backup:", caminho)

        da.write_bytes(CAVE, cave)
        da.write_bytes(ENTRADA_4C, struct.pack(">I", CAVE))
        if _u32(da, ENTRADA_4C) != CAVE:
            restaurar(da, backup)
            print("ERRO: hook nao persistiu")
            return 1
        print("hook: 0x%08X -> 0x%08X" % (ENTRADA_4C, CAVE))

        da.write_bytes(MB_ENABLE, struct.pack(">I", 1))
        medidas = []
        t0 = time.time()
        proximo_log = 0.0
        try:
            while time.time() - t0 < a.segundos:
                pose = ler_pose(sb, base_b)
                da.write_bytes(MB_POSE, pose)
                agora = time.time() - t0
                if agora >= proximo_log:
                    dif = diferenca_estavel(da, sb, base_a, base_b)
                    medidas.append(dif[0])
                    print("  t=%4.1fs diferenca_max=%.3f (estaveis %d) copias=%d"
                          % (agora, dif[0], dif[1], _u32(da, CONT_COPIA)))
                    proximo_log += 0.5
                time.sleep(1.0 / a.hz)
        finally:
            da.write_bytes(MB_ENABLE, struct.pack(">I", 0))
            restaurar(da, backup)
        vals = sorted(medidas)
        print("resumo: amostras=%d mediana=%.3f max=%.3f (baseline %.3f)"
              % (len(vals), vals[len(vals) // 2] if vals else -1, vals[-1] if vals else -1,
                 baseline[0]))
        return 0
    finally:
        sessao_b.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
