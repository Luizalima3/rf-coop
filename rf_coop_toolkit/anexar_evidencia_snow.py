# -*- coding: utf-8 -*-
"""Anexa a secao de evidencia ao 00-comum/docs/LOG.md (append binario, sem apagar nada)."""
import io
import os

LOG = r"C:\Users\JAN\rf coop\00-comum\docs\LOG.md"

SECAO = """

## VALIDACAO DINAMICA DOS DOIS HOOKS NO GUEST (snowstyletavern) (30/11/2026)

Regras respeitadas: so Dolphin2 (guest), host NAO iniciado; sem automacao de
GUI (sem mouse/teclado/UI Automation); ISO e saves intactos; nenhum arquivo
apagado; nenhum commit. CPU retomada via GDB stub 9091 (sem GUI).

PROCEDIMENTO (scripts novos, somente guest):
- preparar_guest_snow.py: mata Dolphin2 stale, relanca
  Dolphin2.exe -u dolphin2 -d -s "02-implementacao/C-dolphin/saves/save snowstyletavern.sav" <ROM> (PAUSADO),
  espera DME, espera a carga estabilizar, imprime ANTES, sai (fica PAUSADO).
- injetar_snow.py: RE-CONFERE destinos (caves zeradas, hooks originais) e
  ABORTA se divergir; so entao escreve caves+hooks+mailboxes.
- retomar_snow.py: GDB c na 9091, confirma avanco pelo frame counter.
- teste_raguna.py (existente): teste do mailbox 0x80408240.
- verificar_estado_final.py (existente): snapshot final somente leitura.

ANTES (frame 14671, PAUSADO):
- hook1 0x8003CE20 = 4e800020 (blr original) | hook2 0x8006454C = 9421fda0
- cave1 0x80408000 = 00.. (livre) | cave2 0x80408A00 = 00.. (livre)
- pool[7]=0x929EA3A0 pos=(52.000, 1.000, 323.000)
- slot0=0x929E48E0 pos=(-150.507, 1.000, 800.420)
- mailbox 0x80408240 = 00.. (vazio)

DEPOIS (escrita, ainda PAUSADO):
- hook1 = 483cb1e0 (bl 0x80408000) | hook2 = 483a44b4 (bl 0x80408A00)
- cave1 head = 9421ffd893e10024 | cave2 head = 9421ffb07c0802a6
- mailboxes 0x80408200/220/240 zerados

RETOMADA (GDB 9091, sem GUI): ? -> T0f40:8022f45c;01:803af070; | c enviado
(timeout esperado) | frame 14671 -> 14915 -> 14993 (delta 322). NAO foi preciso
limpar JIT/Refresh Cache: a pagina do patch foi compilada na 1a execucao apos a
carga do state (mesmo comportamento do audit anterior).

TESTE DO MAILBOX 0x80408240 (frames avancando 15461..15647, leitura viva):
- T2 seq=1 valid=1 alvo 82 -> flag 0->1, pos 52->82, last_seq 0->1,
  last_frame=15461 (hook EXECUTOU; salvou origem UMA vez).
- T3 valid=0 -> origem restaurada 82->52, flag 1->0.
- T4 seq=2 -> reativou 52->82, last_seq 1->2, last_frame=15481.
- T5 seq=3 alvo 112 -> 82->112, last_seq 2->3, last_frame=15491.
- T6 estabilidade + timeout 60 frames -> auto-shutdown valid 1->0, pos 52;
  slot0 INALTERADO (-150.51,1,800.42) -> independencia confirmada.
- T7 valid=0 -> inerte (no-op).

ESTADO FINAL (verificar_estado_final.py, frame 16127->16205):
- hook1 483cb1e0 hook2 483a44b4 | mb seq=3 valid=0 flag=0 last_seq=3
  last_frame=15491 | pool[7]=(52,1,323) | slot0=(-150.507,1,800.420).

CLASSIFICACAO: os DOIS hooks estao injetados e o do Raguna (cave 0x80408A00,
hook 0x8006454C) foi COMPROVADO EM EXECUCAO REAL (flag/seq/last_seq/last_frame
+ pool[7]+0x84/88/8C movendo 52->82->112 e restaurando), com slot0 independente
e timeout funcionando. O hook de frame (cave 0x80408000, 0x8003CE20) executa a
cada frame (frame avanca) e fica inerte com mailbox 0x80408220=0. JIT: sem
Refresh Cache necessario. Nao declarar coop funcional (segue sem 2o Raguna).

PROXIMA PENDENCIA TECNICA: prova VISUAL do override (1 captura do guest com
Raguna em casa, ou autorizacao para tirar_screenshot.ps1) e, depois, ligar a
ponte UDP ao mailbox 0x80408240 para o puppet seguir o host em tempo real.
"""

with io.open(LOG, "a", encoding="utf-8", newline="\n") as f:
    f.write(SECAO)
print("anexado:", len(SECAO), "chars ->", LOG)