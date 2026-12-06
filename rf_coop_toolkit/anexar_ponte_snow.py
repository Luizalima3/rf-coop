# -*- coding: utf-8 -*-
"""Anexa secao da ponte host->guest (append binario)."""
import io

LOG = r"C:\Users\JAN\rf coop\00-comum\docs\LOG.md"

SECAO = """

## PONTE HOST -> GUEST (mailbox 0x80408240) (30/11/2026)

Objetivo: Raguna do guest acompanha o jogador do host via UDP.
Regras: guest (Dolphin2) reutilizado (nao reiniciado); sem automacao de
mouse/teclado/GUI; ISO/saves intactos; sem commit.

ARQUIVOS:
- Alterado: 02-implementacao/C-dolphin/ponte-real/coop_bridge.py (MAILBOX 0x80408200 -> 0x80408240;
  doc do slot0 -> Raguna slot7). Nada mais.
- Novos (so guest/host): iniciar_host_snow.py, medir_ponte_snow.py,
  probe_hook_gdb.py.
- Preservados: 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin (184 B), 02-implementacao/A-gecko-powerpc/caves/rf_frame_hook.bin (300 B), caves e hooks.

COMO A PONTE FUNCIONA (02-implementacao/C-dolphin/prototipos/coop_bridge.py, 20 Hz, UDP, JSON):
- Cada lado le a posicao local em pool[7]+0x4C/5C/6C (translacao da matriz do
  Raguna), envia {seq,x,y,z,map,slot7_ok} ao peer.
- Recebe o pacote do peer, valida (slot7 carregado local+remoto, map igual) e
  grava 24 B no mailbox 0x80408240: seq(u32),x/y/z(f32),valid(u32),map_id(u32).
- O hook do Raguna (0x8006454C) le o mailbox e move pool[7]+0x84/88/8C.
- Ctrl+C/fim: escreve valid=0 (desliga override).

TESTE EXECUTADO (dois Dolphins, mesmo savestate snowstyletavern, map 33):
- Host: Dolphin.exe (dolphin1) com snowstyletavern, pool[7]=0x929EA3A0.
- Guest: Dolphin2.exe (dolphin2) reutilizado, hooks 483cb1e0/483a44b4 intactos.
- Bridges: host 9001->9002 --fonte-sintetica; guest 9002->9001.
- Logs: host enviados=2158 recebidos=2047; guest enviados=2059 recebidos=2059;
  mailbox_valid=1 nos dois. UDP BIDIRECIONAL OK.
- Guest mailbox 0x80408240: seq subiu 361..2168, valid=1 (pacote recebido e
  mailbox atualizada). CONFIRMADO POR RAM.

FALHA (NAO comprovado): o hook do Raguna NAO executou neste estado.
- last_seq congelado em 3, last_frame=15491 (frame do teste anterior), pool[7]
  pos=(52,1,323) parado, apesar de valid=1, seq novo e alvo 82.
- Sonda direta (mailbox seq=1 valid=1 alvo 82, 3 s) tambem NAO moveu: frame
  39157->39229, last_seq=3, pos=52. Logo FUN_8006454C nao esta sendo chamada.
- slot0 tambem congelado (-150.51,1,800.42) -> todo o caminho de update de ator
  (FUN_8006454C) esta ocioso (cena estatica apos ~24000 frames).
- No turno anterior (frame ~15461, carga fresca) o hook executou (52->82->112).
  O mecanismo do hook e valido; o estado atual do jogo nao o chama.

FERRAMENTAS/INFO FALTANDO:
- GDB stub 9091 recusou conexao (ConnectionRefused) -> nao da para sondar
  FUN_8006454C sem reiniciar o guest (proibido nesta etapa).
- Sem automacao de input (proibida) o jogador fica parado e a cena nao sai do
  estado estatico.

CLASSIFICACAO: ponte UDP host->guest e mailbox 0x80408240: FEITO/CONFIRMADO
(pacote enviado, recebido, mailbox atualizada, seq++, valid=1). Movimento de
Raguna (hook executado + posicao + visual): NAO COMPROVADO neste estado.
Nao declarar coop funcional.

PROXIMA ETAPA: obter o guest em estado de gameplay ATIVO (recarga autorizada do
savestate snowstyletavern, que fez o hook disparar no turno anterior, OU mover o
jogador do guest manualmente) e entao repetir a ponte, medindo last_seq/pool[7]
e capturando 1 screenshot para a prova visual.