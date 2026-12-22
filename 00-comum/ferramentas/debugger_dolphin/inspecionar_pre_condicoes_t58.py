# -*- coding: utf-8 -*-
"""Pre-condicoes da T58 §11 (cave de chamada nativa) - SOMENTE LEITURA.

Le, por PID exato, com SessaoLeitura (PROCESS_ACCESS_READ apenas):
  - frame avancando;
  - hook 0x800F35E8 e alvo do branch;
  - trampoline 0x80408000 (primeiras palavras) e o bl em 0x80408058;
  - contadores do dispatcher 0x80408260 (delta em 2 s) - prova de laco ativo;
  - mailbox 0x80408220;
  - slot 5: pool[5], vtable, +0x260, +0x70, bloco de estado, classe, na lista;
  - atores da lista com vtable (identificacao do jogador);
  - relogio HXAB do ator da lista (no+0x48, +0x54, +0x58, HXAB+0x18/+0x1C).

Nenhuma escrita, nenhum hook, nenhum breakpoint. Uso:
    python inspecionar_pre_condicoes_t58.py --pid 1456 [--pid 24664]
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

HOOK = 0x800F35E8
TRAMP = 0x80408000
TRAMP_BL = 0x80408058
CONTADORES = 0x80408260
MAILBOX = 0x80408220
MAILBOX2 = 0x80408240
POOL = 0x804863D8
BLOCO = 0x804866E4
STRIDE = 0x34
LISTA = 0x8046B7EC
CLASSE = 0x8049B035

HOOK_ORIG = 0x4BF70F65  # bl FUN_8006454C (DOL)


def decodificar_bl(word: int, origem: int) -> int | None:
    if (word & 0xFC000000) != 0x48000000:
        return None
    disp = word & 0x03FFFFFC
    if disp & 0x02000000:
        disp -= 0x04000000
    return (origem + disp) & 0xFFFFFFFF


def inspecionar(pid: int) -> dict:
    s = SessaoLeitura(pid=pid)
    out: dict = {"pid": pid, "mem1": hex(s.mem1 or 0), "mem2": hex(s.mem2 or 0)}
    try:
        f1 = s.u32(0x80570FF4)
        time.sleep(1.2)
        f2 = s.u32(0x80570FF4)
        out["frame"] = [f1, f2, (f2 - f1) if (f1 is not None and f2 is not None) else None]

        hook = s.u32(HOOK)
        out["hook_800F35E8"] = None if hook is None else "0x%08X" % hook
        out["hook_alvo"] = None if hook is None else (
            "0x%08X" % decodificar_bl(hook, HOOK) if decodificar_bl(hook, HOOK) else "nao-branch")
        out["hook_orig"] = hook == HOOK_ORIG
        out["trampoline_80408000"] = [
            "0x%08X" % v for v in (s.u32(TRAMP + 4 * k) or 0 for k in range(6))]
        w58 = s.u32(TRAMP_BL)
        out["tramp_bl_80408058"] = None if w58 is None else "0x%08X" % w58
        out["tramp_bl_alvo"] = None if w58 is None else (
            "0x%08X" % decodificar_bl(w58, TRAMP_BL) if decodificar_bl(w58, TRAMP_BL) else "nao-branch")

        c1 = [s.u32(CONTADORES + 4 * k) for k in range(3)]
        time.sleep(2.0)
        c2 = [s.u32(CONTADORES + 4 * k) for k in range(3)]
        out["contadores"] = {"t0": c1, "t2": c2,
                             "delta": [None if a is None or b is None else b - a
                                       for a, b in zip(c1, c2)]}

        out["mailbox"] = [s.u32(MAILBOX + 4 * k) for k in range(1)] + \
                         list(s.floats(MAILBOX + 8) or [])
        out["mailbox2"] = [s.u32(MAILBOX2)] + list(s.floats(MAILBOX2 + 4) or [])

        p5 = s.u32(POOL + 5 * 4)
        bloco = [s.u32(BLOCO + 5 * STRIDE + 4 * k) for k in range(13)]
        cls = s.ler(CLASSE + 5 * 0x38, 2)
        out["slot5"] = {
            "pool5": None if p5 is None else "0x%08X" % p5,
            "vtable": None if not p5 else ("0x%08X" % (s.u32(p5) or 0)),
            "vivo_mais260": None if not p5 else s.u32(p5 + 0x260),
            "raiz_mais70": None if not p5 else ("0x%08X" % (s.u32(p5 + 0x70) or 0)),
            "bloco_estado": bloco,
            "classe_bytes": None if cls is None else cls.hex(),
        }

        # atores da lista (somente leitura)
        atores = []
        no = s.u32(0x8046B7E4)
        i = 0
        while no and i < 12:
            ator = s.u32(no + 8)
            if not ator:
                break
            item = {"no": "0x%08X" % no, "ator": "0x%08X" % ator,
                    "vtable": "0x%08X" % (s.u32(ator) or 0),
                    "vivo": s.u32(ator + 0x260)}
            raiz = s.u32(ator + 0x70)
            if raiz:
                hxab = s.u32(raiz + 0x48)
                item["raiz"] = "0x%08X" % raiz
                item["hxab"] = None if not hxab else "0x%08X" % hxab
                item["relogio_54"] = s.f32(raiz + 0x54)
                item["velocidade_58"] = s.f32(raiz + 0x58)
                if hxab:
                    item["hxab_18_duracao"] = s.f32(hxab + 0x18)
                    item["hxab_1C_passo"] = s.f32(hxab + 0x1C)
            atores.append(item)
            no = s.u32(no)
            i += 1
        out["lista"] = atores
        out["lista_contador"] = s.u32(LISTA)
        return out
    finally:
        s.fechar()


def campos_slot5(s) -> dict:
    """Campos do slot 5 relevantes para a chamada nativa (somente leitura)."""
    p5 = s.u32(POOL + 5 * 4)
    estado = s.u32(BLOCO + 5 * STRIDE + 0x18)
    out = {"pool5": p5, "estado": estado}
    if p5:
        out["vtable"] = s.u32(p5)
        out["vivo"] = s.u32(p5 + 0x260)
        out["raiz"] = s.u32(p5 + 0x70)
        out["classe"] = s.ler(p5 + 0xAC, 1)
        no = s.u32(0x8046B7E4)
        na_lista, i = False, 0
        while no and i < 64:
            if s.u32(no + 8) == p5:
                na_lista = True
                break
            no = s.u32(no)
            i += 1
        out["na_lista"] = na_lista
    return out


def observar(s, segundos: float, intervalo: float = 0.25) -> None:
    print("observando slot 5 por %.1f s (somente leitura)..." % segundos)
    anterior = None
    fim = time.time() + segundos
    while time.time() < fim:
        atual = campos_slot5(s)
        if atual != anterior:
            print("  t+%5.2fs %r" % (segundos - (fim - time.time()), atual))
            anterior = atual
        time.sleep(intervalo)
    print("  final: %r" % anterior)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--pid", type=int, action="append", required=True)
    ap.add_argument("--observar", type=float, default=0.0,
                    help="segundos de observacao do slot 5 (somente leitura)")
    args = ap.parse_args()
    for pid in args.pid:
        print("=" * 70)
        print("PID", pid)
        try:
            s = SessaoLeitura(pid=pid)
        except Exception as exc:  # noqa: BLE001
            print("  FALHA:", exc)
            continue
        try:
            if args.observar > 0:
                observar(s, args.observar)
                continue
            r = inspecionar(pid)
            for k, v in r.items():
                if k == "pid":
                    continue
                print("  %-22s %s" % (k + ":", v))
        finally:
            s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
