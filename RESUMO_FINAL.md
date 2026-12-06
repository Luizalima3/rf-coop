# Rune Factory Frontier — estado atual do projeto (30/11/2026)

Jogo: Rune Factory Frontier, Wii NTSC-U, RUFEMV, Disco 1 Rev 0.
Emulador: Dolphin 2609b. Nenhuma ISO foi modificada ou distribuída.

> **AVISO HONESTO: isto NÃO é um mod co-op jogável.** É um protótipo de
> sincronização. O "jogador 2" é a NPC da vassoura do próprio jogo, que
> desliza varrendo — não é um segundo Raguna, não tem animação de andar,
> interação, câmera ou dano compartilhados. Não declarar coop funcional.

## O que FUNCIONA e foi medido

### 1. Leitura dos controles
- O jogo lê 4 canais por frame em `ReadAllControllerChannels` (`0x80043290`).
- `KPADRead` em `0x802BA63C`; `0x8027A174` é WPADProbe-like.
- Canal `n` grava 16 `KPADStatus` de 132 bytes em `0x803BF6E8 + n*0x954`.
- Struct de input: `0x803BFF2C + n*0x954`; `GetPlayerInputStruct` em `0x80043C20`.
- O patch em `0x800432C8` está DESLIGADO (`0x3b600000`).

### 2. Ator do jogador e fontes de posição
- Ator BSS: `0x804B9DA0`, posição `+0x174` = `0x804B9F14` — **outro
  referencial**, medido (151,151,43.48); não é fonte utilizável pela ponte.
- Fonte correta: `pool[7]+0x4C/+0x5C/+0x6C` (= `+0x84/+0x88/+0x8C`),
  relida a cada tick. No save state padrão, `(52,1,323)`.
- Escritor dessa fonte: `0x80062890` em `FUN_800625B8` (CONFIRMADO POR RAM,
  30 paradas de watchpoint).

### 3. Puppet (NPC da vassoura)
- `pool[0]` = `0x929E48E0`, vtable `0x803500D0`; `+0x70=0x929FC940`.
- Posição autoritativa do NPC: `+0x84/+0x88/+0x8C`.
- `+4/+8/+0xC` é cache de matriz. `+0x1C/+0x20/+0x24` é **escala (1,1,1)** —
  nunca escrever ali como posição.
- Recorte: `00-comum/docs/slot0.png`. É uma NPC segurando uma **vassoura**, em loop
  de varrer.

### 4. Hook de override (validado)
- `0x8006454C`, chave `r3 == pool[0]` relido a cada chamada; 12 paradas de
  breakpoint confirmam que está no fluxo de execução.
- Mailbox `0x80408200`: `seq(+0)`, `x(+4)`, `y(+8)`, `z(+C)`, `valid(+0x10)`,
  `map_id(u32,+0x14)`, `yaw(+0x18)`, `last_seq(+0x1C)`, `last_frame(+0x20)`.
- Suavização `0.35` por chamada, teleporte se distância > 300, timeout de
  60 frames sem `seq` novo desliga o override.
- Trava no hook: `valid==0` e alvo a mais de 300 de `pool[7]` local.
- Trava no receptor Python: `slot7_ok` falso (local ou remoto) ⇒ `valid=0`.
- Limite no receptor: distância XZ > 250 em relação a `pool[7]` local é
  reduzida para 250 (Y inalterado).
- Validação com mailbox fixo nos dois Dolphins: alvo 152 ⇒ slot 0 em 152,0
  (erro 0,0) nos dois; alvo 112 ⇒ slot 0 em 131,76 nos dois. O erro de
  19,76 acompanha o **alvo**, não o Dolphin — comportamento idêntico.

### 5. Ponte e prova visual (validada)
- `02-implementacao/C-dolphin/prototipos/coop_bridge.py`: UDP 20 Hz, origem `pool[7]+0x4C/5C/6C`, destino mailbox.
- Fonte sintética (`--fonte-sintetica`): X=52+Delta, Delta 30/60/100/60/30.
- Prova na taverna: `mbX = 82/112/152/112/82`; centroide NPC−Raguna no guest
  `−59.8/−68.4/−88.0/−70.4/−61.8 px` e no host
  `−63.3/−68.6/−85.8/−68.6/−61.2 px` — monotônico e simétrico (±2,1 px).
- Limiar do escurecimento: X 1500 ⇒ fração 0,09; Z 600 ⇒ 0,70;
  Z 1500 ⇒ 0,07. Nunca usar posições extremas.

### 6. Sincronização de progresso e QA
- `sync_variaveis.py`: 53 variáveis confirmadas (HP/RP/ouro/madeira/nível/
  atributos/ferramentas), host autoritativo.
- `teste_qa_coop.py` e `iniciar_coop.py` automatizam pontes e verificação.

### 7. Mapas e monitor
- `00-comum/docs/mapas.md`: tabelas de casa / taverna / igreja e comparativo.
  `pool[0]` mantém ponteiro `0x929E48E0` e vtable `0x803500D0` nos três.
  ID `u8 0x8049912A = 33` nos três — não distingue os lugares.
- Backups intactos em `00-comum/docs/backup_mapas/`.
- `00-comum/docs/monitor.csv`: 300 amostras; bitmask dos slots carregados variou
  8 vezes; `pool[0]` estável.

## O que NÃO foi feito

- Segundo personagem (spawn) — PARADO. `FUN_800A4260` e `FUN_80072D2C`
  identificados, mas nenhuma chamada artificial foi feita.
- Câmera, interação, dano, animação do puppet — não implementados.
- Yaw espelhado — não implementado.

## Comandos rápidos

```
py 02-implementacao/C-dolphin/injetores/injetar_mod.py          # compila, injeta e limpa JIT
py 02-implementacao/B-modernegekko/automacao/iniciar_coop.py         # 4 processos (2 pontes + 2 sync)
py 02-implementacao/B-modernegekko/automacao/iniciar_coop.py --verificar
py 02-implementacao/C-dolphin/testes/teste_qa_coop.py        # QA automatizado
```

`DME_DOLPHIN_PROCESS_NAME` separa os processos (`Dolphin.exe` e `Dolphin2.exe`).

## Endereços-chave

| Endereço | Significado |
|---|---|
| `0x80043290` | loop de leitura dos 4 controles |
| `0x800432E4` | `KPADRead(chan, buf, 16)` |
| `0x803BF6E8` | buffers KPADStatus (16 × 132 bytes por canal) |
| `0x803BFF2C` / `0x803C0880` | structs de input dos canais 0 e 1 |
| `0x804B9DA0` / `0x804B9F14` | ator do jogador / posição (outro referencial) |
| `0x804863D8` | pool de 33 ponteiros de atores |
| `0x929E48E0` / `0x929EA3A0` | pool[0] (NPC vassoura) / pool[7] (Raguna) |
| `0x80062890` | escritor de `pool[7]+0x84` |
| `0x8006454C` | hook de override do puppet |
| `0x80408200` | mailbox da ponte |
| `0x804990xx` | bloco de variáveis (HP/RP/ouro/flags) |
| `0x800A4914` | setter central de variáveis |

## Documentação detalhada

- `AGENTS.md` — histórico completo de descobertas com evidências.
- `00-comum/docs/LOG.md` — log cronológico de experimentos (feito / falhou / evidência).
- `00-comum/docs/mapas.md` — comparação de mapas e monitor.
- `00-comum/docs/slot0.png` — recorte do NPC da vassoura.
- `00-comum/historico/PLAYBOOK_APLICADO.md` — método do repositório `cranebeaker/coop-anything`.
