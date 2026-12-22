#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fase 1b do gate do TALK (T60): diff de ESTRUTURAS de estado, nao so a string.

Motivacao (revisao da T60): a Fase 1 original procurava NOVAS ocorrencias de
"Bianca" ao abrir o dialogo. Mas o nome ja existe 170x em MEM1 ocioso (tabela
permanente) - o dialogo apenas REFERENCIA a tabela. O que interessa e a
ESTRUTURA que seleciona o interlocutor (ponteiro/identificador/slot).

Metodo (SOMENTE LEITURA):
  1. snapshot completo da MEM1 ocioso (A);
  2. segundo snapshot ocioso (A') para medir o ruido natural do jogo;
  3. injeta Y (interagir) e confirma a pausa do dispatcher;
  4. snapshot com dialogo/menu aberto (D);
  5. analisa palavras alinhadas que estao ESTAVEIS entre A e A' mas MUDARAM
     em D; entre elas, destaca as que sao ponteiros validos para MEM1 e
     quantas apontam para a regiao da tabela de nomes (0x80D00000+).

Saida: JSON em 00-comum/evidencias/controller_v2/ com as mudancas
classificadas. Nao escreve na RAM do jogo (as teclas sao input do jogo).

Uso:
  python diff_estruturas_talk.py --pid 12884 --hwnd 723550
  python diff_estruturas_talk.py --pid 12884 --hwnd 723550 --tecla y
"""
from __future__ import annotations

import argparse
import ctypes
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura, MEM1_START, MEM1_END  # noqa: E402

user32 = ctypes.windll.user32
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]
user32.keybd_event.argtypes = [ctypes.c_uint, ctypes.c_uint, ctypes.c_uint, ctypes.c_uint]
user32.keybd_event.restype = None

CHUNK = 0x400000
DISPATCHER_TOTAL = 0x80408264
REGIAO_NOMES = (0x80D00000, 0x80D40000)  # onde vive a tabela de nomes (T58)
PERFIL_PADRAO = (Path(__file__).resolve().parents[3] / "02-implementacao" /
                 "C-dolphin" / "perfis" / "dolphin2" / "Config" / "GCPadNew.ini")
SAIDA_PADRAO = (Path(__file__).resolve().parents[3] / "00-comum" /
                "evidencias" / "controller_v2")

# Mapa de nomes de tecla usados no Dolphin.ini -> virtual-key do Windows.
# (O Dolphin grava o nome da tecla entre crases, ex.: Buttons/Y = `S`.)
VK_POR_NOME = {
    **{chr(c): c for c in range(ord("A"), ord("Z") + 1)},
    **{str(d): ord(str(d)) for d in range(10)},
    "UP": 0x26, "DOWN": 0x28, "LEFT": 0x25, "RIGHT": 0x27,
    "Shift": 0x10, "Ctrl": 0x11, "Alt": 0x12, "Return": 0x0D,
    "Space": 0x20, "Tab": 0x09, "Escape": 0x1B, "BackSpace": 0x08,
}


def ler_botao(perfil: Path, botao: str) -> str | None:
    """Le o nome da tecla associada a um botao do GCPad (ex.: 'Y') no INI."""
    if not perfil.exists():
        return None
    secao = None
    for linha in perfil.read_text(encoding="utf-8", errors="replace").splitlines():
        linha = linha.strip()
        if linha.startswith("[") and linha.endswith("]"):
            secao = linha[1:-1]
            continue
        if secao != "GCPad1" or "=" not in linha:
            continue
        chave, valor = linha.split("=", 1)
        if chave.strip() == "Buttons/" + botao:
            return valor.strip().strip("`")
    return None


def vk_e_scan(nome: str) -> tuple[int, int] | None:
    """Converte o nome de tecla do Dolphin em (virtual-key, scan code) do Windows."""
    vk = VK_POR_NOME.get(nome)
    if vk is None:
        return None
    scan = user32.MapVirtualKeyW(vk, 0)  # MAPVK_VK_TO_VSC
    return vk, scan


def snapshot_mem1(s) -> bytes:
    """Le a MEM1 inteira (24 MB) como um unico bytes."""
    partes = []
    a = MEM1_START
    while a < MEM1_END:
        dados = s.ler(a, min(CHUNK, MEM1_END - a))
        if not dados:
            dados = b"\x00" * min(CHUNK, MEM1_END - a)
        partes.append(dados)
        a += len(dados) if dados else CHUNK
    bruto = b"".join(partes)
    return bruto[: MEM1_END - MEM1_START]


def palavras(buf: bytes) -> list[int]:
    """u32 big-endian (PowerPC) por palavra alinhada de 4."""
    n = len(buf) // 4
    return list(struct.unpack(">%dI" % n, buf[: n * 4]))


def contar_paradas(s, espera: float = 2.0) -> bool:
    """True se o dispatcher ficou parado durante a janela (jogo pausado)."""
    t0 = s.u32(DISPATCHER_TOTAL)
    time.sleep(espera)
    t1 = s.u32(DISPATCHER_TOTAL)
    return t0 is not None and t1 is not None and t0 == t1


def focar(hwnd) -> bool:
    user32.ShowWindow(hwnd, 7)
    time.sleep(0.3)
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.3)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(vk, scan) -> None:
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(0.12)
    user32.keybd_event(vk, scan, 2, 0)


def analisar(a: bytes, a2: bytes, d: bytes, base: int = MEM1_START) -> dict:
    """Classifica palavras estaveis no ocioso e mudadas com dialogo aberto."""
    wa, wa2, wd = palavras(a), palavras(a2), palavras(d)
    n = min(len(wa), len(wa2), len(wd))
    mudadas = []
    ponteiros_mem1 = 0
    ponteiros_nomes = 0
    for i in range(n):
        if wa[i] != wa2[i]:
            continue  # ruido do jogo no ocioso
        if wa[i] == wd[i]:
            continue  # nao mudou com o dialogo
        endereco = base + i * 4
        antes, depois = wa[i], wd[i]
        eh_ponteiro = MEM1_START <= depois < MEM1_END
        aponta_nomes = eh_ponteiro and REGIAO_NOMES[0] <= depois < REGIAO_NOMES[1]
        if eh_ponteiro:
            ponteiros_mem1 += 1
        if aponta_nomes:
            ponteiros_nomes += 1
        if len(mudadas) < 2000:
            mudadas.append({
                "endereco": "0x%08X" % endereco,
                "antes": "0x%08X" % antes,
                "depois": "0x%08X" % depois,
                "ponteiro_mem1": eh_ponteiro,
                "aponta_regiao_nomes": aponta_nomes,
            })
    return {
        "palavras_comparadas": n,
        "mudancas_estaveis": len(mudadas),
        "ponteiros_mem1_entre_mudancas": ponteiros_mem1,
        "ponteiros_para_regiao_nomes": ponteiros_nomes,
        "mudancas": mudadas,
    }


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--perfil", type=Path, default=PERFIL_PADRAO,
                   help="GCPadNew.ini do perfil Dolphin em uso")
    p.add_argument("--botao", default="Y", help="botao do controle usado para interagir")
    p.add_argument("--botao-fechar", default="B", help="botao para fechar o dialogo")
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    nome_abrir = ler_botao(a.perfil, a.botao)
    nome_fechar = ler_botao(a.perfil, a.botao_fechar)
    tecla_abrir = vk_e_scan(nome_abrir) if nome_abrir else None
    tecla_fechar = vk_e_scan(nome_fechar) if nome_fechar else None
    print("perfil:", a.perfil)
    print("botao %s -> tecla %r -> %s" % (a.botao, nome_abrir, tecla_abrir))
    print("botao %s -> tecla %r -> %s" % (a.botao_fechar, nome_fechar, tecla_fechar))
    if not tecla_abrir:
        print("ERRO: nao foi possivel resolver a tecla do botao", a.botao)
        return 2

    s = SessaoLeitura(pid=a.pid)
    try:
        if not focar(a.hwnd):
            print("ERRO: sem foco na janela")
            return 1

        print("snapshot A (ocioso)...")
        snap_a = snapshot_mem1(s)
        time.sleep(1.0)
        print("snapshot A' (ocioso, ruido)...")
        snap_a2 = snapshot_mem1(s)

        print("injetando botao %s (tecla %r)..." % (a.botao, nome_abrir))
        tecla(*tecla_abrir)
        time.sleep(1.0)

        pausado = contar_paradas(s, espera=2.0)
        print("dispatcher pausado (dialogo/menu aberto):", pausado)

        print("snapshot D (com dialogo/menu)...")
        snap_d = snapshot_mem1(s)

        # fecha o dialogo/menu
        if tecla_fechar:
            for _ in range(3):
                tecla(*tecla_fechar)
                time.sleep(0.4)

        print("analisando (%d palavras)..." % (len(snap_a) // 4))
        analise = analisar(snap_a, snap_a2, snap_d)
        resultado = {
            "quando": datetime.now().isoformat(timespec="seconds"),
            "pid": a.pid,
            "perfil": str(a.perfil),
            "botao": a.botao,
            "tecla_resolvida": nome_abrir,
            "dispatcher_pausou": pausado,
            "resumo": {k: v for k, v in analise.items() if k != "mudancas"},
            "top_mudancas_ponteiro_nomes": [
                m for m in analise["mudancas"] if m["aponta_regiao_nomes"]
            ][:50],
            "mudancas": analise["mudancas"][:500],
        }
        destino = a.saida or (SAIDA_PADRAO / ("diff_estruturas_talk_%s.json" %
                                   datetime.now().strftime("%Y%m%d_%H%M%S")))
        destino.write_text(json.dumps(resultado, indent=2, ensure_ascii=False),
                           encoding="utf-8")
        print("resumo:", json.dumps(resultado["resumo"], ensure_ascii=False))
        print("ponteiros p/ regiao de nomes:", len(resultado["top_mudancas_ponteiro_nomes"]))
        print("salvo:", destino)
        return 0
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())