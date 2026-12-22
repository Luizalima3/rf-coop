# TAREFA 63 - RASTREIO DO INPUT Y ATE A SELECAO DO ATOR DE INTERACAO
> Data: 22/12/2026. Natureza: analise estatica (decomp versionado) + sonda de runtime somente-leitura. Nenhuma escrita no jogo, nenhum reinicio, nenhuma configuracao alterada.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · O = apenas offline · H = hipotese · P = pendente · R = refutado.

## 1. Objetivo
Partindo dos campos KPAD que mudaram na T62, descobrir como o input Y percorre o codigo ate selecionar o ator com quem o jogador conversa, e avaliar se o puppet pode usar a identidade do protagonista sem um segundo Player Object.

## 2. Correcao obrigatoria herdada da T62
- O relatorio da T62 sugeria watchpoint Z3 em `0x8049287E`. A sonda de runtime mostrou que **esse bitmap NAO muda** quando o botao e apertado. **Nao armar watchpoint nesse endereco** (R). O alvo justificado passa a ser os campos do struct de input do jogador que de fato mudaram (§3).

## 3. Entrada do botao (D - sonda `sonda_botao_kpad.py`, tecla S = botao Y do GCPad1)

| Regiao | Endereco | Transicao observada |
|---|---|---|
| KPAD amostra atual | `0x803BF6E8` | `00 -> 80` |
| KPAD | `0x803BF6EA` | `00 -> 02` |
| KPAD | `0x803BF6EE` | `00 -> 02` |
| KPAD | `0x803BF6F2` | `00 -> 02` |
| Struct de input do jogador | `0x803BFF2B` | `06 -> 07` |
| Struct de input do jogador | `0x803C0013` | `00 -> 01 -> 02 -> ...` |
| Struct de input do jogador | `0x803C001B` | `00 -> 02` |
| Struct de input do jogador | `0x803C0035` | `06 -> 07` |

- O bloco KPAD e um anel de amostras de `0x84` B (as mesmas transicoes reaparecem em `+0x84`, `+0x108`, ...).
- O struct de input do jogador comeca na regiao `0x803BFF2C` (`DAT_805711CC` aponta para ele; `RefreshPlayerInputPointers` `0x800A8474`).

## 4. Do input aos comandos do controlador (C - decomp)

- `FUN_80116698(id, input_struct)` traduz o pad em comandos do ctrl:
  - `id == 0x1F` (menu/confirmacao): escreve `ctrl+0x28+cmd*4` para cmd 1..8 via `FUN_8009BF04` a partir de `input_struct[0x53]`, `FUN_800C8B88`, `FUN_80149898`, `FUN_800C8CA4`, `FUN_80116608` (`decomp_008.c:11398-11473`).
  - Exemplo: cmd 6 = `2` quando `bVar9 & 0x10` (um botao mantido) esta ligado (`:11450-11459`).
- O mesmo `FUN_80116698` tem efeitos colaterais: `FUN_800A2E3C` (fila `mgr+0x4C`), `FUN_800CDF5C` (som), `FUN_800A2B74` (binding), `FUN_800A2B38` (T57/T58 C).
- `FUN_8013DD20` (ator, vtable `+0x0C`) le `FUN_8014D9A4(0x36)` e inicia o script de dialogo (`FUN_8010A6F4`) com o script id de `FUN_8013E2B4(ator+0x25C)` (T62 C).

## 5. O id 0x36 e o bitmap (C)

- `FUN_8014D9A4(id)` -> `FUN_800A3168(mgr,id)` -> `FUN_800A3130` decodifica (bit = id, largura = `((id>>13)&0xF)+1`, sinal = bit 17) -> `FUN_800A6ADC` -> `FUN_800A6A24`.
- `FUN_800A6A24` le o bitmap global por `FUN_800A3A04()` (`0x8049287E`), ordem **MSB-first**: id `0x36` -> byte `+6` (`0x80492884`), mascara `0x80>>(0x36&7) = 0x02` (`decomp_004.c:2207-2240`).
- Escritor do bitmap: `FUN_800A6B80` (`decomp_004.c:2275`, set/clear de bits), exposto por `FUN_800A2854` (`decomp_003.c:20274`). **Nao ha chamador estatico de `FUN_800A2854` no decomp** - deve ser alcancado por ponteiro/vtable (P).

## 6. Contradicao central

- Apertar S (botao Y) **nao alterou o bitmap** `0x8049287E` (D). Portanto **nao ha evidencia** de que o botao Y seta o bit `0x36`; a cadeia `Y -> 0x36 -> FUN_8013DD20` permanece **H/P** (nem confirmada nem refutada - o dialogo abre, mas o caminho exato nao esta provado).
- Hipotese alternativa (H): o dialogo com NPC e disparado por outro caminho (script/evento ou outra id de comando), e o `0x36` lido em `FUN_8013DD20` e condicao de efeito acoplado, nao o botao de conversa.

## 7. Pergunta 5 - identidade do protagonista sem segundo Player Object

Fatos (T62 C+D): a identidade do interlocutor = `def[classe_do_slot]+4`, copiada para `ator+0x25C` na ativacao; a classe vem da tabela de cena do slot (`FUN_8007DAE8`).

- Trocar apenas `ator+0x25C` nao e um procedimento seguro conhecido: o campo e recalculado na ativacao e participa do sistema de animacao/grupo (`DAT_8049B004`); nao ha experimento que prove ser inerte (P).
- Trocar a CLASSE do slot muda recursos e comportamento (T41: restaurar def com ator vivo NAO e inerte; modo 1 pode destruir recursos do Player).
- Conclusao honesta: **nao existe caminho comprovado** de "identidade do Raguna" no puppet sem mexer na classe/slot ou no Player Object. A frente de Player Object (congelada) e a unica estruturalmente correta (C/H).

## 8. Proximo experimento minimo (quando houver stub)

Justificado pelos dados da §3:
1. Reiniciar o Dolphin com `GDBPort=2159` (operador).
2. Armar **rwatch Z3 (8 B)** em `0x803C0010` (struct de input do jogador; cobre `+0x13/+0x1B` que mudaram).
3. Operador aperta Y; capturar PC/LR.
4. Repetir com `Z3` em `0x803BF6E8` (bloco KPAD bruto) para pegar o primeiro leitor.
5. Resolver os PCs em simbolo e seguir XREFs ate `FUN_80116698`/rotina de interacao.

## 9. Evidencias
- `decomp_004.c:2207-2240` (`FUN_800A6A24`), `:2244-2268` (`FUN_800A6ADC`), `:2275` (`FUN_800A6B80`).
- `decomp_003.c:20274` (`FUN_800A2854`), `decomp_008.c:11398-11473` (`FUN_80116698`), `decomp_010.c:2008-2089` (`FUN_8013DD20`), `:2209-2249` (`FUN_8013E2B4`).
- Sonda runtime: `experimentos/sonda_botao_kpad.py` (KPAD anel 0x84 B; assinatura de S registrada).
- Suite: 777 passed (nao alterada por esta tarefa).

## 10. Continuacao - DAT_8049B738 (selecao de NPC)

**Unico escritor no decomp:** `decomp_002.c:12808`, dentro de um sorteio:
- percorre uma tabela por NPC de stride `0x70` em `0x8049B000` (17 iteracoes; indices 0..13 validos);
- le um `ushort` por entrada (`&DAT_8049b000 + i*0x70`) e sorteia com `FUN_80040b64()`;
- ao sortear o NPC, grava `DAT_8049B738 = indice`, chama `thunk_FUN_80163174`/`FUN_80163818` e `FUN_8010a6e0(-0x7fb46260)` (sistema de scripts).

**Consumidores:**
- `decomp_012.c:17859-17866`: usa `DAT_8049B738` como indice do pool (`(&DAT_804863D8)[DAT_8049B738]`) - leitura do ator.
- `decomp_010.c:2166`: compara `ator+0x25C == DAT_8049B738` para iniciar o estado de conversa (`+0x2C8 = 1`, `+0x2CB = 1`).
- `decomp_004.c:1204`, `decomp_011.c:15829/16845`: leituras adicionais.

**Interpretacao (H):** este par parece ser o seletor de NPC da conversa/evento: o sorteio escolhe um NPC da cena (indice) e a rotina de interacao compara a identidade do ator (`+0x25C`) com ele. Como nesta cena o id de personagem coincide numericamente com o slot (Bianca 5 no slot 5, Raguna 7 no slot 7, T62), a comparacao funciona. Nao esta provado se este e o caminho do dialogo do jogador ou de conversa ambiente de NPC - exige watchpoint (P).

**Nota de risco de interpretacao:** um mesmo offset (`+0x25C`, `+0x9C`) tem significados diferentes em structs diferentes (aviso recorrente do projeto); a coincidencia numerica id == slot nesta cena nao deve ser generalizada.

## 11. Captura dinamica com watchpoint (D) - sessao GDB real

Apos autorizacao do usuario para reiniciar o Dolphin (registrada em AGENTS.md regra 15), o stub GDB foi habilitado (`GDBPort=2159`) e uma sessao persistente (`debugger_dolphin/rsp_watch.py`) manteve a conexao unica, armando watchpoints de ESCRITA em `0x804B9DC0`, `0x804B9DBC`, `0x8049B738` e `0x804B9E80` ANTES do boot e retomando a CPU.

**Hits durante a interacao do jogador com NPC (D):**

| PC do hit | LR | r3 | r4 (antes) | r5 (depois) | Cadeia de quadros |
|---|---|---|---|---|---|
| `0x8011F1F8` | `0x801CAE8C` | `0x804B9DB0` | `0x0D` | `0x13` | `0x801CAE58` -> `0x801CADF4` -> `0x801CAD38` |
| `0x8011F1F8` | `0x801CAE8C` | `0x804B9DB0` | `0x12` | `0x13` | `0x801CAE64` -> `0x801CADF4` -> `0x801CAD38` |
| `0x8011E570` | - | `0x92863000/60/E0` | - | - | `0x8011E5C4` -> `0x8011F4B4`/`0x801CAE8C` |

**Resolucao em simbolos (C):**
- `0x8011F1F8` esta dentro de `FUN_8011F1E0` (`0x8011F1E0`, 40 B): setter de estado - se `obj+0x58 != 0` e `obj+0xC != estado`: grava `obj+0xC = estado`, `obj+0x5C = (float)param`, chama `FUN_8011F1D8(obj,3)` (`decomp_008.c:17805-17818`).
- O objeto base e `0x804B9DB0` (= `0x804B9DA0 + 0x10`, sub-objeto do gerenciador de scripts cujo endereco `-0x7fb46260` aparece em `FUN_8010A6F4`).
- Chamador imediato: `FUN_801CAE20` (`decomp_015.c:10622-10643`) -> `FUN_8011F1E0(FLOAT_80575e60, 0x804B9DB0, uVar1)`; `uVar1` vem de `FUN_801CAE9C`/`FUN_801CB0A0`/`FUN_801CB2C4` conforme `param_3`.
- Camadas: `FUN_801CAD04` (0x801CAD38) -> `FUN_801CADB0` (0x801CADF4) -> `FUN_801CAE20` (0x801CAE8C).
- `0x8011E570` esta dentro de `FUN_8011E540` (`decomp_008.c:17249`): substitui um objeto numa estrutura (`*param_1 = param_2; (**(...)(*param_2 + 8))(param_2)`).

**Interpretacao (H, nao provada):** a cadeia `FUN_801CAD04 -> FUN_801CADB0 -> FUN_801CAE20 -> FUN_8011F1E0` parece ser a maquina de estados da janela de texto/dialogo, alimentada pelo estado calculado em `FUN_801CB2C4`. Falta decompor essas funcoes a fundo para confirmar a semantica e achar onde o NPC e escolhido.

**Continuacao (C) - raiz da cadeia e indice de CENA:**
- `FUN_801CAD04(obj, param_2)` e chamada por `FUN_8010B398(..., -0x7fb46260, param_9)` (`decomp_008.c:1882`).
- `FUN_8010B398` e chamada por `FUN_80074640(..., DAT_805706e8)` (`decomp_002.c:12207`) - isto e, `param_9` = **id da cena corrente**, nao indice de NPC.
- `FUN_801CB2C4(obj, cena) = *(ushort*)(*obj + cena*8)` (`decomp_015.c:10801-10805`): tabela por cena.
- `FUN_801CAD04` tambem chama `FUN_801CB5D0(obj, cena, 0/1/2)` e `FUN_801CBAE8(-0x7fb44830, ...)` (`decomp_015.c:10582-10598`).
- Portanto a cadeia capturada e o **gerenciador de mensagens/dialogo da cena**; o sitio exato que escolhe o NPC interlocutor **nao** foi identificado por esta cadeia (P). A hipotese anterior de "param_2 = indice de NPC" esta **corrigida/refutada**.

**O que NAO foi observado:** nenhuma escrita em `0x8049B738` durante a conversa do jogador (o watchpoint da §10 nao disparou na interacao real) - reforca que aquele sorteio e de conversa ambiente, nao do dialogo do jogador.

**Sessao GDB:** `rsp_watch.py` (PID 27640) mantem o stub; log em `.tmp5/watch_sessao2.log`. Nenhum `Z0` foi usado; apenas watchpoints Z2 de escrita.
