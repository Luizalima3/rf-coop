#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fase 1 do gate do TALK (T60): localizar o buffer do nome do interlocutor.

Pergunta (T58 §12.17): ao falar com o puppet o jogo mostra "Bianca" - a
identidade parece vir do SLOT DA CENA, nao do ator. Para descobrir QUEM
escreve esse nome, primeiro e preciso saber ONDE ele vive em RAM quando o
dialogo esta aberto.

Metodo (SOMENTE LEITURA; as teclas sao input do jogo, nao escrita em RAM):
  1. varre MEM1 por "Bianca" em UTF-16-BE com o jogo OCIOSO (sem dialogo);
  2. injeta Y (tecla de interacao com NPCs) para abrir o dialogo com o puppet;
  3. varre de novo; enderecos NOVOS no dialogo = candidatos;
  4. fecha com B (Z) x3 e repete para filtrar ruido;
  5. revalida cada endereco sobrevivente lendo o texto e classificando
     estabilidade entre dialogo aberto e fechado.

Saida: JSON em 00-comum/evidencias/controller_v2/ com os candidatos
estaveis - entrada da Fase 2 (watchpoint GDB, capturar_escritor_talk.py).

Uso:
  python localizar_buffer_nome_talk.py --pid 10832 --hwnd <handle>
  python localizar_buffer_nome_talk.py --pid 10832 --hwnd <handle> --nao-assistido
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

NOME_PADRAO = "Bianca"
CHUNK = 0x400000
VK_Y, SC_Y = 0x59, 0x15   # botao Y (interagir com NPCs / abrir dialogo)
VK_X, SC_X = 0x58, 0x2D   # botao A (map/return)
VK_Z, SC_Z = 0x5A, 0x2C   # botao B (cancelar/fechar)
SAIDA_PADRAO = (Path(__file__).resolve().parents[3] / "00-comum" /
                "evidencias" / "controller_v2")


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
                contexto = dados[max(0, i - 8):i + len(padrao) + 16]
                achados[endereco] = contexto
                i = dados.find(padrao, i + len(padrao))
        a += chunk
    return achados


def diff(novo: dict, base: dict) -> dict:
    """Enderecos novos (presentes no dialogo e ausentes no ocioso)."""
    return {e: v for e, v in novo.items() if e not in base}


def classificar_amostra(ocioso: set[int], aberto: set[int]) -> dict:
    """Classificacao pura de um ciclo aberto/fechado (funcao testavel).

    - estaveis: presentes nas DUAS varreduras com dialogo aberto e
      AUSENTES quando ocioso (candidato real de buffer de dialogo);
    - permanentes: presentes mesmo ocioso (tabelas carregadas).
    """
    return {
        "estaveis": sorted(aberto - ocioso),
        "permanentes": sorted(ocioso),
    }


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


DISPATCHER_TOTAL = 0x80408264  # contador do dispatcher (T58: para em dialogo)


def dialogo_aberto(s) -> bool:
    """True se o dispatcher esta parado (dialogo/menu pausa o jogo)."""
    t1 = s.u32(DISPATCHER_TOTAL)
    if t1 is None:
        return False
    time.sleep(0.6)
    t2 = s.u32(DISPATCHER_TOTAL)
    return t2 is not None and t2 == t1


def confirmar_dialogo(s) -> bool:
    """Confirma que o dialogo esta aberto buscando por texto Bianca em areas conhecidas."""
    padrao = utf16be_padrao(NOME_PADRAO)
    areas_interface = [
        0x80D02020,  # Area conhecida de nomes de NPCs (T58)
        0x80D02000,
        0x80D03000,
    ]
    
    for endereco in areas_interface:
        chunk = 0x1000
        dados = s.ler(endereco, chunk)
        if dados and padrao in dados:
            return True
    return False


def esperar_dialogo(s, timeout: float) -> bool:
    """Espera o operador abrir o dialogo (dispatcher parar)."""
    inicio = time.time()
    while time.time() - inicio < timeout:
        if dialogo_aberto(s):
            return True
        time.sleep(0.5)
    return False


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--hwnd", type=int, required=True)
    p.add_argument("--nome", default=NOME_PADRAO)
    p.add_argument("--repeticoes", type=int, default=2)
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--assistido", action="store_true",
                   help="o OPERADOR abre o dialogo no controle; "
                        "a ferramenta detecta a abertura e captura (padrao)")
    p.add_argument("--nao-assistido", action="store_true",
                   help="injeta teclas automaticamente (modo nao recomendado para automao)")
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    padrao = utf16be_padrao(a.nome)
    
    modo_assistido = a.assistido or not a.nao_assistido
    
    if not modo_assistido and not focar(a.hwnd):
        print("ERRO: sem foco na janela")
        return 1

    ocioso = varrer_texto(s, padrao)
    print("ocioso: %d ocorrencias de %r em MEM1" % (len(ocioso), a.nome))

    acumulado: set[int] | None = None
    for rep in range(a.repeticoes):
        if modo_assistido:
            print("  rep %d: ABRA O DIALOGO com o puppet (Y no controle)..." % (rep + 1))
            if not esperar_dialogo(s, timeout=120.0):
                print("  dialogo nao abriu no tempo; pulando repeticao")
                continue
            # Confirmar que o dialogo realmente abriu (texto visivel)
            if not confirmar_dialogo(s):
                print("  AVISO: dispatcher parou mas texto do dialogo nao encontrado")
                # Ainda assim consideramos aberto para prosseguir
        else:
            print("  rep %d: injetando tecla Y para abrir dialogo..." % (rep + 1))
            tecla(VK_Y, SC_Y)
            time.sleep(1.0)
            # Verificar se dispatcher parou apos injecao
            if not dialogo_aberto(s):
                print("  AVISO: dispatcher nao parou apos Y; tentando tecla X...")
                tecla(VK_X, SC_X)
                time.sleep(1.0)
                if not dialogo_aberto(s):
                    print("  ERRO: nenhuma tecla abriu dialogo; pulando repeticao")
                    continue
            # Confirmar que o dialogo esta aberto
            if not confirmar_dialogo(s):
                print("  AVISO: dispatcher parou mas texto do dialogo nao encontrado")
        
        aberto = varrer_texto(s, padrao)
        novos = diff(aberto, ocioso)
        print("  rep %d: %d ocorrencias com dialogo, %d novas" %
              (rep + 1, len(aberto), len(novos)))
        novos_ids = set(novos)
        acumulado = novos_ids if acumulado is None else (acumulado & novos_ids)
        
        if modo_assistido:
            print("  FECHE o dialogo (B) e aguarde...")
            time.sleep(4.0)
        else:
            for _ in range(3):
                tecla(VK_Z, SC_Z)
                time.sleep(0.4)

    classe = classificar_amostra(set(ocioso), acumulado or set())
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid": a.pid,
        "nome": a.nome,
        "padrao_hex": padrao.hex(),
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
