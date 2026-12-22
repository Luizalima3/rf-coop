#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fase 1 do gate do TALK (T60): localizar o buffer do nome do interlocutor.

Pergunta (T58 §12.17): ao falar com o puppet o jogo mostra "Bianca" - a
identidade parece vir do SLOT DA CENA, nao do ator. Para descobrir QUEM
seleciona esse nome, primeiro e preciso saber ONDE ele vive em RAM.

CORRECAO (22/12/2026): o botao que abre dialogo com NPC e o Y do controle
(no perfil dolphin2 mapeado para a tecla `S`), NAO o A (que abre mapa/retorno).
O mapeamento e lido do GCPadNew.ini do perfil em uso. Alem disso, o contador do
dispatcher NAO para durante o dialogo - por isso o modo assistido pede
confirmacao EXPLICITA do operador.

Metodo (SOMENTE LEITURA; as teclas sao input do jogo, nao escrita em RAM):
  1. varre MEM1 por "Bianca" em UTF-16-BE com o jogo OCIOSO (sem dialogo);
  2. abre o dialogo (operador confirma no modo assistido; ou injeta o botao Y);
  3. varre de novo; enderecos NOVOS no dialogo = candidatos;
  4. fecha e repete para filtrar ruido;
  5. revalida e classifica estabilidade entre dialogo aberto e fechado.

Saida: JSON em 00-comum/evidencias/controller_v2/.

Uso:
  python localizar_buffer_nome_talk.py --pid 12884 --hwnd 723550
  python localizar_buffer_nome_talk.py --pid 12884 --hwnd 723550 --nao-assistido
"""
from __future__ import annotations

import argparse
import ctypes
import json
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura, MEM1_START, MEM1_END  # noqa: E402

user32 = ctypes.windll.user32
user32.MapVirtualKeyW.restype = ctypes.c_uint
user32.GetForegroundWindow.restype = ctypes.c_void_p
user32.SetForegroundWindow.argtypes = [ctypes.c_void_p]
user32.ShowWindow.argtypes = [ctypes.c_void_p, ctypes.c_int]
user32.keybd_event.argtypes = [ctypes.c_uint, ctypes.c_uint, ctypes.c_uint, ctypes.c_uint]
user32.keybd_event.restype = None

NOME_PADRAO = "Bianca"
CHUNK = 0x400000
RAIZ = Path(__file__).resolve().parents[3]
PERFIL_PADRAO = (RAIZ / "02-implementacao" / "C-dolphin" / "perfis" /
                 "dolphin2" / "Config" / "GCPadNew.ini")
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def utf16be_padrao(nome: str) -> bytes:
    """Texto em UTF-16-BE (ordem big-endian, como o jogo grava)."""
    return nome.encode("utf-16-be")


def varrer_texto(s, padrao: bytes, inicio: int = MEM1_START,
                 fim: int = MEM1_END, chunk: int = CHUNK) -> dict[int, bytes]:
    """Varre MEM1 e devolve {endereco: bytes lidos ao redor} para cada ocorrencia."""
    achados: dict[int, bytes] = {}
    a = inicio
    while a < fim:
        dados = s.ler(a, chunk)
        if dados:
            i = dados.find(padrao)
            while i >= 0:
                endereco = a + i
                achados[endereco] = dados[max(0, i - 8):i + len(padrao) + 16]
                i = dados.find(padrao, i + len(padrao))
        a += chunk
    return achados


def diff(novo: dict, base: dict) -> dict:
    """Enderecos novos (presentes no dialogo e ausentes no ocioso)."""
    return {e: v for e, v in novo.items() if e not in base}


def classificar_amostra(ocioso: set[int], aberto: set[int]) -> dict:
    """Classificacao pura de um ciclo aberto/fechado (funcao testavel)."""
    return {
        "estaveis": sorted(aberto - ocioso),
        "permanentes": sorted(ocioso),
    }


def ler_botao(perfil: Path, botao: str) -> str | None:
    """Le o nome da tecla associada a um botao do GCPad no INI do Dolphin."""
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


def focar(hwnd) -> bool:
    user32.ShowWindow(hwnd, 7)
    time.sleep(0.3)
    user32.ShowWindow(hwnd, 9)
    time.sleep(0.3)
    user32.SetForegroundWindow(hwnd)
    time.sleep(0.4)
    return user32.GetForegroundWindow() == hwnd


def tecla(nome: str) -> None:
    """Injeta uma tecla pelo NOME do Dolphin (ex.: 'S'); usa scan code real."""
    nome = nome.upper() if len(nome) == 1 else nome
    vk = ord(nome) if len(nome) == 1 else {"UP": 0x26, "DOWN": 0x28,
                                          "LEFT": 0x25, "RIGHT": 0x27}.get(nome, 0)
    if not vk:
        raise ValueError("tecla nao suportada: %r" % nome)
    scan = user32.MapVirtualKeyW(vk, 0)
    user32.keybd_event(vk, scan, 0, 0)
    time.sleep(0.15)
    user32.keybd_event(vk, scan, 2, 0)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--nome", default=NOME_PADRAO)
    p.add_argument("--repeticoes", type=int, default=2)
    p.add_argument("--perfil", type=Path, default=PERFIL_PADRAO)
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--nao-assistido", action="store_true",
                   help="injeta o botao Y automaticamente em vez de esperar o operador")
    a = p.parse_args(argv)

    tecla_y = ler_botao(a.perfil, "Y") or "S"
    tecla_b = ler_botao(a.perfil, "B") or "Z"
    print("perfil: %s" % a.perfil)
    print("botao Y -> tecla %r | botao B -> tecla %r" % (tecla_y, tecla_b))

    s = SessaoLeitura(pid=a.pid)
    padrao = utf16be_padrao(a.nome)
    if not focar(a.hwnd):
        print("ERRO: sem foco na janela")
        s.fechar()
        return 1

    ocioso = varrer_texto(s, padrao)
    print("ocioso: %d ocorrencias de %r em MEM1" % (len(ocioso), a.nome))

    acumulado: set[int] | None = None
    for rep in range(a.repeticoes):
        if a.nao_assistido:
            print("  rep %d: injetando botao Y (tecla %r)..." % (rep + 1, tecla_y))
            tecla(tecla_y)
            time.sleep(1.5)
        else:
            input("  rep %d: abra o dialogo com o puppet (Y no controle) e "
                  "pressione ENTER aqui... " % (rep + 1))
        aberto = varrer_texto(s, padrao)
        novos = diff(aberto, ocioso)
        print("  rep %d: %d ocorrencias com dialogo, %d novas" %
              (rep + 1, len(aberto), len(novos)))
        novos_ids = set(novos)
        acumulado = novos_ids if acumulado is None else (acumulado & novos_ids)

        if a.nao_assistido:
            for _ in range(3):
                tecla(tecla_b)
                time.sleep(0.4)
        else:
            input("  feche o dialogo e pressione ENTER aqui... ")

    classe = classificar_amostra(set(ocioso), acumulado or set())
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid": a.pid,
        "nome": a.nome,
        "padrao_hex": padrao.hex(),
        "tecla_y": tecla_y,
        "ocioso": len(ocioso),
        "enderecos_ociosos": ["0x%08X" % e for e in sorted(ocioso)],
        "candidatos_estaveis": ["0x%08X" % e for e in classe["estaveis"]],
        "n_permanentes": len(classe["permanentes"]),
        "permanentes": ["0x%08X" % e for e in classe["permanentes"]],
        "amostras_contexto": {
            "0x%08X" % e: v.hex() for e, v in sorted(ocioso.items())[:8]
        },
    }
    destino = a.saida or (SAIDA_PADRAO / ("buffer_nome_talk_%s.json" %
                               datetime.now().strftime("%Y%m%d_%H%M%S")))
    destino.write_text(json.dumps(resultado, indent=2, ensure_ascii=False),
                       encoding="utf-8")
    print("candidatos estaveis: %s" %
          (", ".join(resultado["candidatos_estaveis"]) or "nenhum"))
    print("salvo:", destino)
    s.fechar()
    return 0 if classe["estaveis"] else 1


if __name__ == "__main__":
    raise SystemExit(main())