# PESQUISA - IDENTIDADE DO PUPPET: "REALMENTE O RAGUNA" (referencias)

> Data: 22/12/2026. Pesquisa somente-leitura nas referencias locais
> (`99-referencias/coop-anything-reference`, cache externo `RFFRecomp`/
> `Wii-Kaitai`/`miorom`, decomp e docs do projeto). Nenhuma escrita no jogo.

## 1. Pergunta

Ao conversar com o puppet o jogo mostra **Bianca** (T58 §12.17: identidade do
slot/cena, nao do ator). O objetivo e o puppet ser **o Raguna de verdade**.

## 2. Base do nosso lado (T58 §12.17)

- `+0xA4/+0xA8/+0xAC` iguais a zero no puppet e no jogador; nenhum campo de
  identidade no ator (H).
- Nome "Bianca" vem de tabela de nomes carregada (MEM1 `0x80D02020`).
- Caminhos reais: Player Object (frente B/D, congelada na T57) ou dados do
  script da cena (bloqueado pelo formato de scripts, T53).

## 3. Referencias consultadas

### 3.1 `99-referencias/coop-anything-reference` (playbook)

- `playbook/how-coop-mods-work.md` Stage 2: o puppet deve sair do modelo do
  proprio jogo, com IA e input desligados e dirigido pelo estado recebido. Sem
  API de spawn, "spawn a cutscene copy of the player character and give it the
  player's own animation graph". E dirigir o grafo com as ENTRADAS do grafo
  (stick, velocidade), deixando o root motion mover - "pinning it to the
  received position every frame breaks its stride".
- `playbook/reverse-engineering.md`: "A second player character from a
  cutscene actor" (copia de cutscene do protagonista + grafo do jogador);
  "Drive the stand-in's graph with the sender's graph inputs".
- `playbook/split-screen.md` ("The other route: a second player inside one
  copy"): clonar o player object e repor as referencias que o clone nao
  herda; tecnica da "vez do jogador 2": apontar o campo singleton que o jogo
  usa como "o jogador" para o player 2, chamar o metodo do jogo e apontar de
  volta.
- `playbook/actor-ownership.md`, `animation-sync-checks.md`: regras de
  autoridade e verificacao de animacao.

Padrao comum: o "segundo jogador" dos mods de co-op e uma copia do
**personagem do jogador** (objeto/grafo), nao um NPC com modelo trocado.

### 3.2 `RFFRecomp` (cache externo)

- Recompilacao nativa do RFF, WIP (boota so ate a tela de titulo). Mapa de
  **15.727 funcoes** (`config/RUFEMV/symbols.txt`) e 15.767
  (`wiicompiled/RUFEMV-MAP.txt`), mas os nomes sao genericos (`fn_...`, so SDK
  nomeado): **sem semantica de Player Object**.
- `patches/wiicompiled/foreign-game-addresses.patch` documenta
  `kPlayerObject = *(0x80501D58+0x50)` (e `kVillagerTable = 0x8050AA24`,
  item na mao em player+0x650). **Porem `0x80501D58`/`0x80501DA8` NAO sao
  referenciados em lugar algum do DOL do RFF** (nem no decomp, nem no
  `full_disasm`) e os ponteiros leem 0 na RAM viva. O proprio nome
  "foreign-game" indica que sao enderecos de OUTRO jogo: **NAO usar**.
- Utilidade real: o mapa de simbolos serve como indice de funcoes por
  endereco (ja usado na T54), nao como fonte de significado.

### 3.3 Nosso material

- `TAREFA_57_AUDITORIA...`: frente B (dois Player Objects) congelada por
  bloqueios estruturais; frente D (autoridade unica) e destino.
- `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`: rotas nativas de criacao por slot.
- `TAREFA_58...` §12: puppet PC00N construido, pos/pose/yaw sincronizados.

## 4. O que as referencias permitem fazer com o que temos

1. **Nada muda o curto prazo:** nao ha atalho documentado para trocar a
   identidade de um NPC. O puppet NPC continua util para co-op (posicao,
   pose, yaw).
2. **Tecnica intermediaria (playbook, split-screen):** se o sistema de
   dialogo obtem o interlocutor de um campo global, apontar esse campo para
   outro objeto durante o dialogo. Exige primeiro LOCALIZAR esse campo -
   depende de watchpoint no buffer do nome durante o dialogo (GDB MCP nao
   esta disponivel nesta sessao) - **P**.
3. **Caminho estrutural:** o Player Object. O proximo experimento barato e
   read-only: descobrir em que contexto `DAT_80571140` (vtable `0x80366250`)
   fica populado (em gameplay ele e 0 - POC-1) e mapear a funcao que o aloca
   e registra. Com o mapa de simbolos do RFFRecomp como indice de funcoes.

## 5. Conclusao

As referencias **nao trazem um atalho** para "realmente o Raguna": elas
reforcam que o puppet de co-op precisa ser uma copia do personagem do
jogador (grafo/objeto), o que no RFF e a frente de Player Object. Mantida a
recomendacao da T57 de nao atacar dois Player Objects sem um plano; o passo
seguinte defensavel e o mapeamento read-only do Player Object.

## 6. Player Object mapeado no DOL (C, read-only)

- **Alocacao + construtor**: o objeto tem **0x16A8 bytes**, alocado por
  `FUN_80040CD8`/`FUN_80094E80`/`FUN_80040DB8` e inicializado por
  `FUN_8014FB80` (`decomp_006.c:6628-6640`; tambem em `:6698`, `:11072`,
  `:11096`). `FUN_8014FB80` grava a vtable **`0x80366250`** em `*param_1` e as
  sub-vtables `0x8036648C`/`0x80366448` em `+0x1690`/`+0x169C`, com campos
  `0x25/1/0x26/2` (`decomp_011.c:1458-1470`).
- **Fabrica por cena**: `FUN_80075094` (`decomp_002.c:12559`) cria o objeto
  via `FUN_800EB4F0`, grava o singleton **`DAT_80571140`**
  (`:12645-12654`), registra na lista **`DAT_8046AD74`**
  (`FUN_8007B03C`, `:12656`) e guarda o no em `+0x57` (`+0x15C`). E chamada
  de `decomp_002.c:12097` (gestao de cena/ator).
- **Atualizacao**: `FUN_80074EB8` itera `DAT_8046B7E4` **e** `DAT_8046AD74`;
  o Player Object e atualizado pelo mesmo par `+0x0C`/`+0x10` dos atores.
- **Singleton e o ponto critico**: `DAT_80571140` e sobrescrito sem
  verificacao na criacao; dezenas de sitios o leem assumindo "o jogador".
  Uma segunda criacao naturalmente o substituiria - consistente com os
  crashes historicos da frente B. Qualquer rota de segundo Player Object
  precisa de um plano para esse singleton (ex.: redirecionar por contexto,
  tecnica do playbook em §3.1) - **P**.
- O ponteiro do Player Object e 0 em gameplay normal (POC-1), ou seja o
  objeto existe em contextos especificos (cena/menu) - **P** para o ciclo
  exato de vida.

## 7. Alcance do singleton DAT_80571140 (C, varredura do decomp)

**53 funcoes** referenciam o singleton:

| Papel | Funcoes |
|---|---|
| Fabrica (W) | `FUN_80075094` |
| Destruicao/reset (W) | `FUN_80071230`, `FUN_800736DC`, `FUN_80073808`, `FUN_800AC144`, `FUN_800B2674`, `FUN_800B29B0`, `FUN_800C0B1C`, `FUN_800C47F4`, `FUN_801173D4` |
| Destrutor por vtable (R + `+0x18`) | `FUN_80073D0C` |
| Leitores (R) | 42 funcoes em subsistemas do jogador (audio/UI/efeitos/camera/scripts) |

- As rotinas de teardown (`FUN_800736DC`, `FUN_80073808`) percorrem **0xAB
  entradas**, liberam recursos em modo 1 e zeram o singleton - o Player
  Object e desmontado junto com o sistema global de atores (transicao de
  cena/reset).
- Consequencia: um SEGUNDO Player Object exigiria que 42 leitores
  distinguissem qual jogador e - a frente B e grande de fato, nao por um
  unico bloqueio. A tecnica do playbook (redirecionar o singleton por
  contexto) ameniza, mas exige revisar cada leitor critico.

## 8. Avaliacao de 5 leitores criticos (C leitura / H avaliacao)

| Funcao | O que faz com o singleton | Redirecionavel? |
|---|---|---|
| `FUN_800BB2B4` | compara `player+0x1BC`/`iRam80571144` com `+0x498/+0x49C` de outro objeto e reconstroi o vinculo se mudou | **H** - recebe contexto por argumentos; parametrizar o "player" e direto |
| `FUN_800C5518` | le o objeto e o contexto `FUN_80255A0C` (chamada da fabrica) | **H** - parametrizavel |
| `FUN_800ED694` | setup de spawn (chamador de `FUN_800A4340`) usa a posicao do Player | **P** - grande e local, mas sem contexto explicito de "jogador" |
| `FUN_80175468` | tick de subsistema `void(void)` que le o singleton internamente | **P** - sem argumentos; exigiria redirecionar o global em volta da chamada |
| `FUN_80208164` | cluster de 12 funcoes de UI/status; chama `+0x138` do objeto | **P** - viavel se o cluster ler por um unico ponto |

Veredito: o redirecionamento por contexto e viavel em principio para os
leitores parametrizaveis (2 de 5), mas **so faz sentido depois de existir um
segundo Player Object**. Hoje a criacao sobrescreve o singleton e o objeto e
de 0x16A8 B com sub-vtables - o bloqueio real esta na **criacao/teardown**,
nao nos leitores. Mantida a frente B congelada.
