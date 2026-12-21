#!/usr/bin/env python3
"""Primeira carga isolada do puppet PC00N no slot 5 (experimento da Tarefa 37).

Diferenca em relacao ao caminho de producao `puppet_modelo_pc00n.py --apply`:
- NAO depende de `REUTILIZACAO_SLOT5_COMPROVADA`: primeira carga != reutilizacao;
- exige o preflight ampliado (slot 5 sem container, sem raiz visual, fora da lista);
- exige `--savestate` (ponto de recuperacao existente; hash registrado no backup);
- exige `--confirm PRIMEIRA_CARGA`;
- UMA unica tentativa de carga: a mailbox nunca e disparada duas vezes;
- backup com valores esperados e restauracao por valor esperado (conflito nao e
  sobrescrito);
- em qualquer falha: ESTADO DO ATOR NAO DETERMINADO - a recuperacao e o savestate,
  nao o rollback de RAM (que restaura apenas tres regioes).

Nao destroi ator, nao zera estado, nao altera o ponteiro pre-alocado, nao executa
teardown e nao faz segundo spawn.

Uso:
    python primeira_carga_slot5.py --pid 1234 --savestate "C:\\...\\RUFEMV.s07" \
        --apply --confirm PRIMEIRA_CARGA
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
AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_modelo_pc00n as M  # noqa: E402
from conexao_segura import conectar  # noqa: E402


class Bloqueado(RuntimeError):
    """Pre-condicao nao satisfeita; nenhuma escrita feita."""


def resumo_savestate(caminho: Path) -> dict:
    if not caminho.exists():
        raise Bloqueado(f"savestate nao existe: {caminho}")
    dados = caminho.read_bytes()
    return {"caminho": str(caminho), "tamanho": len(dados),
            "mtime": datetime.fromtimestamp(caminho.stat().st_mtime).isoformat(
                timespec="seconds"),
            "sha256": hashlib.sha256(dados).hexdigest()}


def verificar_hook(d) -> dict:
    """Aceita `b` ou `bl` para a cave do trampolim (o trampolim restaura via LR).

    Valida o DESTINO do branch, nao apenas a palavra exata.
    """
    palavra = M.u32(d, M.HOOK)
    if (palavra >> 26) != 18:
        raise Bloqueado(f"hook 0x{M.HOOK:08X} nao e branch: 0x{palavra:08X}")
    dist = palavra & 0x03FFFFFC
    if dist & 0x02000000:
        dist -= 0x04000000
    destino = (M.HOOK + dist) & 0xFFFFFFFF
    if destino != 0x80408000:
        raise Bloqueado(f"hook aponta para 0x{destino:08X}, esperado 0x80408000")
    return {"palavra": f"0x{palavra:08X}", "destino": f"0x{destino:08X}",
            "forma": "bl" if palavra & 1 else "b"}


def exigir_dispatcher_avancando(d, intervalo: float = 1.0) -> int:
    """O contador do dispatcher do hook precisa avancar (loop de atores rodando).

    Um hook instalado nao garante execucao: em menu/dialogo o loop de update
    de atores para e a mailbox nunca seria consumida.
    """
    antes = M.u32(d, M.CONTADORES + 4)
    time.sleep(intervalo)
    depois = M.u32(d, M.CONTADORES + 4)
    if depois == antes:
        raise Bloqueado(
            f"dispatcher do hook parado em {antes}: o loop de update de atores "
            f"nao esta rodando (menu/dialogo?) - nenhuma escrita")
    return depois - antes


def executar(d, pid: int, slot_jogador: int | None, timeout: float,
             savestate: dict) -> dict:
    """Uma unica tentativa de primeira carga, com backup e restauracao segura."""
    pre = M.preflight(d, slot_jogador)
    hook = verificar_hook(d)
    chamadas = exigir_dispatcher_avancando(d)
    x, y, z = pre["posicao_jogador"]
    mb = struct.pack(">IIfff", 1, M.SLOT, x + 30.0, y, z)
    esperado = {"def_idx": struct.pack(">I", M.IDX_NOVO).hex(),
                "def_l3": struct.pack(">I", M.L3_NOVO).hex(),
                "mailbox": mb.hex()}
    snap = M.montar_backup(d, pid, esperado)
    caminho = M._backup_path()
    caminho.write_text(json.dumps(snap, indent=2), encoding="utf-8")
    M._validar_snapshot(json.loads(caminho.read_text(encoding="utf-8")))
    print(f"backup: {caminho} sha256={snap['sha256']} pid={pid}")
    print(f"hook: {hook} | savestate: {savestate['caminho']} "
          f"({savestate['sha256'][:16]}...)")

    resultado = {"backup": str(caminho), "hook": hook, "savestate": savestate,
                 "mailbox_consumida": False, "slot5_ativado": False,
                 "raiz_valida": False, "estado": None}
    try:
        M._escrever_verificado(d, M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO), "def_idx")
        M._escrever_verificado(d, M.L3_ADDR, struct.pack(">I", M.L3_NOVO), "def_l3")
        M._escrever_verificado(d, M.MAILBOX, mb, "mailbox")
        fim = time.time() + timeout
        while time.time() < fim:
            time.sleep(0.5)
            if M.u32(d, M.MAILBOX) == 0:
                resultado["mailbox_consumida"] = True
            estado = M._estado_word(d, M.SLOT)
            p5 = M.u32(d, M.POOL + M.SLOT * 4)
            raiz = M.u32(d, p5 + M.ATOR_RAIZ) if p5 else 0
            if estado == 2 and raiz:
                resultado.update({"slot5_ativado": True, "raiz_valida": True,
                                  "estado": estado, "raiz": f"0x{raiz:08X}"})
                break
        resultado["estado"] = M._estado_word(d, M.SLOT)
        if not resultado["slot5_ativado"]:
            raise RuntimeError(f"slot 5 nao ativou: {resultado}")
        # sucesso: devolver o def ao original (o ator carregado permanece)
        for regiao in ("def_idx", "def_l3"):
            item = M._restaurar_regiao(d, regiao, M.ENDERECOS[regiao],
                                       bytes.fromhex(snap[regiao]),
                                       bytes.fromhex(snap["esperado"][regiao]))
            resultado[f"def_{regiao}"] = item["status"]
        print("SUCESSO: slot 5 ativado e def restaurado. Validar visualmente.")
        return resultado
    except Exception as erro:
        try:
            r = M.restaurar(d, caminho, pid=pid)
            resultado["restauracao"] = r
        except Exception as erro_rb:  # noqa: BLE001
            resultado["restauracao"] = f"FALHOU: {erro_rb}"
        resultado["erro"] = repr(erro)
        raise RuntimeError(
            f"falha {erro!r}; ESTADO DO ATOR NAO DETERMINADO - recuperar pelo "
            f"savestate {savestate['caminho']}. restauracao: {resultado['restauracao']}"
        ) from erro


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--savestate", type=Path, required=True)
    p.add_argument("--apply", action="store_true")
    p.add_argument("--check", action="store_true", help="preflight read-only, sem escrita")
    p.add_argument("--confirm", default=None)
    p.add_argument("--slot-jogador", type=int, default=None)
    p.add_argument("--timeout", type=float, default=30.0)
    p.add_argument("--json", type=Path, default=None)
    a = p.parse_args(argv)
    if a.pid is None:
        p.error("--pid obrigatorio")
    if not a.apply and not a.check:
        p.error("nada a fazer: use --check ou --apply --confirm PRIMEIRA_CARGA")
    if a.apply and a.confirm != "PRIMEIRA_CARGA":
        p.error("--apply exige --confirm PRIMEIRA_CARGA")
    try:
        savestate = resumo_savestate(a.savestate)
    except Bloqueado as erro:
        print(f"BLOQUEADO (nenhuma escrita): {erro}")
        return 2
    try:
        d = conectar(a.pid)
    except Exception as erro:  # noqa: BLE001
        print(f"ERRO de conexao: {erro}")
        return 1
    try:
        if d.get_pid() != a.pid:
            print(f"ERRO: conectado ao PID {d.get_pid()}, esperado {a.pid}")
            return 1
        if a.check:
            pre = M.preflight(d, a.slot_jogador)
            hook = verificar_hook(d)
            chamadas = exigir_dispatcher_avancando(d)
            print(json.dumps({"preflight": pre, "hook": hook,
                              "chamadas_dispatcher_em_1s": chamadas,
                              "savestate": savestate,
                              "producao_bloqueada": not M.REUTILIZACAO_SLOT5_COMPROVADA},
                             indent=2))
            return 0
        resultado = executar(d, a.pid, a.slot_jogador, a.timeout, savestate)
    except Bloqueado as erro:
        print(f"BLOQUEADO (nenhuma escrita): {erro}")
        return 2
    except Exception as erro:  # noqa: BLE001
        print(f"ERRO: {erro}")
        return 1
    if a.json:
        a.json.parent.mkdir(parents=True, exist_ok=True)
        a.json.write_text(json.dumps(resultado, indent=1), encoding="utf-8")
        print(f"salvo em {a.json}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
