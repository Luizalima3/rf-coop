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


def rota_nativa_slot5(flag_0x260: int) -> str:
    """Ramo de FUN_800A4340 para slot != 0 (PPC 0x800A43B4-0x800A444C).

    A decisao depende de FUN_80074E90(slot) = pool[slot]+0x260, NUNCA do
    estado do slot: com +0x260 == 0 a rota constroi via FUN_80072AC4; com
    +0x260 != 0 ela apenas reposiciona o ator existente.
    """
    return ("posicao_direta" if flag_0x260
            else "construcao_via_FUN_80072AC4")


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


def avaliar_sucesso(*, estado, raiz, flag_0x260, na_lista, vtable, classe,
                    recurso) -> dict:
    """Criterios MINIMOS de sucesso de uma primeira carga (nada isolado basta)."""
    criterios = {
        "estado_slot_2": estado == 2,
        "raiz_visual_valida": bool(raiz),
        "flag_0x260_1": flag_0x260 == 1,
        "ator_na_lista": bool(na_lista),
        "vtable_ator": vtable == 0x80363E80,
        "classe_coerente_0x1B": classe == 0x1B,
        "recurso_pc00n": bool(recurso and recurso.get("pc00n_confirmado")),
    }
    faltando = [k for k, v in criterios.items() if not v]
    return {"sucesso": not faltando, "criterios": criterios, "faltando": faltando}


def _estado_completo_slot5(d) -> dict:
    p5 = M.u32(d, M.POOL + M.SLOT * 4)
    parametros = {"estado": M._estado_word(d, M.SLOT), "raiz": 0, "flag_0x260": 0,
                  "na_lista": False, "vtable": 0, "classe": 0, "recurso": None}
    if p5:
        parametros.update({
            "raiz": M.u32(d, p5 + M.ATOR_RAIZ),
            "flag_0x260": M.u32(d, p5 + 0x260),
            "vtable": M.u32(d, p5),
            "classe": M.u32(d, p5 + M.ATOR_CLASSE),
            "na_lista": M._na_lista_de_atores(d, p5),
            "recurso": M._recurso_pc00n(d, p5),
        })
    return parametros


def executar(d, pid: int, slot_jogador: int | None, timeout: float,
             savestate: dict, json_path: Path | None = None) -> dict:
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
                 "chamadas_dispatcher_em_1s": chamadas,
                 "mailbox_consumida": False, "avaliacao": None,
                 "slot5_ativado": False, "erro": None, "restauracao": None,
                 "estado_ator": "NAO DETERMINADO"}

    def _salvar():
        if json_path:
            json_path.parent.mkdir(parents=True, exist_ok=True)
            json_path.write_text(json.dumps(resultado, indent=1), encoding="utf-8")

    try:
        M._escrever_verificado(d, M.IDX_ADDR, struct.pack(">I", M.IDX_NOVO), "def_idx")
        M._escrever_verificado(d, M.L3_ADDR, struct.pack(">I", M.L3_NOVO), "def_l3")
        M._escrever_verificado(d, M.MAILBOX, mb, "mailbox")
        fim = time.time() + timeout
        while time.time() < fim:
            time.sleep(0.25)
            if M.u32(d, M.MAILBOX) == 0:
                resultado["mailbox_consumida"] = True
            estado = _estado_completo_slot5(d)
            avaliacao = avaliar_sucesso(
                estado=estado["estado"], raiz=estado["raiz"],
                flag_0x260=estado["flag_0x260"], na_lista=estado["na_lista"],
                vtable=estado["vtable"], classe=estado["classe"],
                recurso=estado["recurso"])
            resultado["avaliacao"] = {"estado": estado, **avaliacao}
            if avaliacao["sucesso"]:
                resultado["slot5_ativado"] = True
                break
        if not resultado["slot5_ativado"]:
            raise RuntimeError("primeira carga NAO confirmou todos os criterios: "
                               + json.dumps(resultado["avaliacao"], default=str))
        # devolver o def ao original (o ator carregado permanece)
        restauracao = {}
        for regiao in ("def_idx", "def_l3"):
            item = M._restaurar_regiao(d, regiao, M.ENDERECOS[regiao],
                                       bytes.fromhex(snap[regiao]),
                                       bytes.fromhex(snap["esperado"][regiao]))
            restauracao[regiao] = item
        resultado["restauracao"] = restauracao
        _salvar()
        print("SUCESSO confirmado: " + json.dumps(resultado["avaliacao"], default=str))
        print("def restaurado; o ator carregado permanece. Validar visualmente.")
        return resultado
    except Exception as erro:
        resultado["erro"] = repr(erro)
        try:
            resultado["restauracao"] = M.restaurar(d, caminho, pid=pid)
        except Exception as erro_rb:  # noqa: BLE001
            resultado["restauracao"] = {"falhou": str(erro_rb)}
        _salvar()  # nao perder o contexto do experimento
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
