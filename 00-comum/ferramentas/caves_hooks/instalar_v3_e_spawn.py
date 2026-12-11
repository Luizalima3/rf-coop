"""DESABILITADO (10/12/2026) - INSTALADOR COMBINADO INSEGURO.

Motivo: este script executava, numa unica rodada e sem nenhuma protecao:
  1. retomada do core via GDB (consome a unica sessao do stub)
  2. escrita do hook de frame
  3. instalacao de controller/dispatcher v3
  4. patch do hook do controller
  5. inicializacao do CTRL2
  6. limpeza do slot 5
  7. envio da mailbox de spawn
  8. limite -> 9 INCONDICIONALMENTE

Ele NAO exigia --confirm WRITE, NAO fazia backup das regioes e NAO tinha
rollback. Uma falha no meio deixaria o jogo num estado misto.

Use as ferramentas separadas, cada uma com verificacao/backup/rollback:
  1. 02-implementacao/C-dolphin/injetores/inject_hook.py --apply
  2. instalar_controller_v3.py --apply --confirm WRITE
  3. instalar_controller_v3.py --init-ctrl --confirm WRITE
  4. spawn_pc07_seguro.py --apply --confirm WRITE   (previo: liberar slot 5)

Este arquivo permanece apenas como registro historico.
"""
import sys

print(__doc__)
sys.exit(1)
