# Procedimento único de prova do puppet (dois Dolphins)

**Pré-requisitos:** duas instâncias abertas (perfis `dolphin1`/`dolphin2`), as duas no
mesmo save/cena de gameplay, hook de spawn instalado por Gecko na instância A
(`gerar_gecko_spawn.py --instalar`), autorização explícita para as escritas de RAM.

Todos os comandos usam `--pid` explícito. PIDs de exemplo: A `25756`, B `33540` -
substitua pelos atuais (`Get-Process | ? ProcessName -match '^Dolphin'`).

## Etapa 1 - duas instâncias executando

```powershell
python 02-implementacao/C-dolphin/automacao/monitorar_instancias.py --pids <A> <B> --segundos 60
```
Critério: `AMBAS JOGAVEIS` (cena != 0x40 e pool com vtable conhecida).

## Etapa 2 - controles independentes

```powershell
python 02-implementacao/C-dolphin/automacao/teste_independencia_input.py --pid-a <A> --pid-b <B> --segundos 90
```
Durante a execução: andar ~10 s na janela A, parar, andar ~10 s na janela B.
Critério: `A.resultado = PASS` e `B.resultado = PASS` (stick de uma instância só
move a própria; a outra fica parada). Evidência: `independencia_input_<ts>.json`.

## Etapa 3 - leitura correta dos dois jogadores

```powershell
python 00-comum/ferramentas/debugger_dolphin/diagnostico_jogador.py --pid <A> --pid <B> --segundos 20
```
(andar nas duas janelas durante a coleta)
Critério: `jogador.status = PROVAVEL` com slot identificado por correlação
(|stick| × deslocamento) em cada PID; `pos_cache_igual_auth = true`.
Nunca interpretar `+0x4C` como posição.

## Etapa 4 - spawn do puppet + dispatcher comprovado

```powershell
python 00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py --pid <A> --apply --confirm WRITE --slot 5
```
Critério: `pool[5]` com estado 2, vivo 1, raiz != 0.

Para o dispatcher, é preciso que ele esteja instalado via Gecko e que a mailbox2
seja escrita pelo host (o Gecko NÃO deve cobrir essas regiões):

```powershell
python 00-comum/ferramentas/experimentos/ativar_dispatcher_puppet.py --pid <A> --verificar --contadores
python 00-comum/ferramentas/experimentos/definir_mailbox2.py --pid <A> --x <X> --y <Y> --z <Z> --enable 1 --monitorar 3
```
Critério: `hits` e `total` em `0x80408260` crescendo (total > 0 prova execução;
hits > 0 prova que o dispatcher viu `pool[5]`).
**Não** interpretar hits=0 como falha de execução se os endereços lidos não
forem os de `puppet_layout.py`.

## Etapa 5 - posição do ator remoto atualizada

Durante `--enable 1`, verificar que os campos do ator seguem a mailbox2
(`definir_mailbox2` imprime `mundo`/`auth`/`local`). Critério visual: capturar a
janela A (`PrintWindow`) com o puppet ao lado do jogador.
Rollback imediato: `--enable 0` e `--restaurar` dos backups JSON.

## Etapa 6 - ponte UDP (endpoint_coop.py)

Pré-requisito: protocolo validado offline (`tests/test_protocolo_coop.py`).
Cada endpoint roda em um processo, conectado a UMA instância por PID, e escreve
SOMENTE a mailbox2 da própria instância:

```powershell
python 02-implementacao/C-dolphin/ponte-real/endpoint_coop.py --pid <A> --jogador 0 --slot 0 --port 9001 --peer-port 9002 --segundos 180
python 02-implementacao/C-dolphin/ponte-real/endpoint_coop.py --pid <B> --jogador 1 --slot 0 --port 9002 --peer-port 9001 --segundos 180
```

Critérios: pacotes enviados/recebidos contínuos; sem aplicar posição antiga após a
outra ponta parar (o receptor expira em 2 s e desativa a mailbox2); cena/mapa
divergentes não são aplicados; teste de 180 s.

## Reversão

- mailbox2: `definir_mailbox2.py --pid <A> --enable 0`
- spawn: `spawn_mailbox_slot5.py --rollback <backup.json> --confirm ROLLBACK`
- dispatcher: `ativar_dispatcher_puppet.py --pid <A> --restaurar <backup.json>`
- Gecko: `gerar_gecko_spawn.py --remover` (backup do INI preservado)
- pior caso: reiniciar a instância (nada é gravado em save/ROM).

## Evidências a arquivar

`00-comum/evidencias/independencia_input_*.json`,
`diagnostico_jogador_*.json`, `puppet/mailbox2_*.json`,
`spawn_mailbox_slot5_backup_*.json` e capturas de tela.
