# TAREFA 62 - VALIDACAO TECNICA DO CAMINHO Y -> BIT 0x36 -> SELECAO DO NPC
> Data: 22/12/2026. Natureza: analise estatica (decomp versionado) + leituras somente-leitura na instancia viva (PID 12884). Nenhuma escrita no jogo, nenhum hook, nenhum spawn/despawn, nenhum savestate, nenhum reinicio.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · O = validado apenas offline · H = hipotese · P = pendente · R = refutado.

## 1. Objetivo
1. Confirmar ou refutar a relacao entre Y, o bit 0x36, `FUN_8013DD20` e o script que aparece na tela.
2. Determinar o significado real de `ator+0x25C` (grupo, classe, slot ou outro).
3. Corrigir o plano de rastreamento da animacao para seguir o pipeline de atores humanoides.

## 2. Resultado 2 - SIGNIFICADO DE ator+0x25C: RESOLVIDO (C + D)

**Cadeia provada:**
- `FUN_80093AD4(ator, X)` (`decomp_003.c:9308-9334`), na ativacao do ator (`+0x260 == 0`):
  `ator+0x25C = *(FUN_8007DAD4(X) + 4)` e em seguida `ator+0x260 = 1`.
- `FUN_8007DAD4(n) = 0x803369D8 + n*0x18` (`decomp_002.c:18757-18761`) - a tabela de DEF por CLASSE.
- Portanto `ator+0x25C` = **campo +4 da entrada de def da classe do slot** = o **ID de personagem/NPC**.

**Verificacao em RAM (D, somente leitura, PID 12884):**

| Ator | Classe do slot (FUN_8007DAE8) | `def[classe]+4` lido | `ator+0x25C` lido | Confere? |
|---|---|---|---|---|
| Puppet (slot 5) | `0x1B` | `5` | `5` | **SIM** |
| Jogador (slot 7) | `0x26` (case 7, A=0,B=0 -> B+0x26) | `7` | `7` | **SIM** |

- A entrada por SLOT (`0x803369D8 + slot*0x18`) tem `+4 = 30` nos dois - **nao** e slot (R a leitura de +0x25C como numero do slot).
- Conclusao: `+0x25C` e um identificador de NPC/grupo derivado da CLASSE, nao do slot. A coincidencia 5/7 com os slots foi circunstancial.

## 3. Resultado 1 - CAMINHO Y -> 0x36 -> FUN_8013DD20 (C estatico; P dinamico)

**O que o decomp prova (C):**
- `FUN_8013DD20` (vtable `+0x0C` do ator) le `FUN_8014D9A4(0x36)` (`decomp_010.c:2034` e `:2065`).
- `FUN_8014D9A4(id) -> FUN_800A3168(mgr,id) -> FUN_800A3130 -> FUN_800A6ADC/6A24` leem o **bitmap global fixo** `0x8049287E` (`FUN_800A3A04` retorna o endereco; 0x1800 bits).
- Com o comando ativo e `DAT_8057118C & 0x800`, `FUN_8013DD20` chama `FUN_8013E2B4(ator)` para obter o script id e `FUN_8010A6F4(-0x7FB46260, script_id, pos, 2)` inicia o script.
- `FUN_8013E2B4(ator)` (`decomp_010.c:2209-2249`) faz `switch(ator+0x25C)` e retorna `0x1194 + (+0x25C - 1)` (1..13; 14 -> 0x11A0).
  - Puppet (+0x25C = 5) -> script **0x1198**
  - Jogador (+0x25C = 7) -> script **0x119A**

**O que NAO esta provado (P):** que a tecla Y (botao Y do controle) seja exatamente o bit/comando `0x36`. O chamador de `FUN_8013DD20` e `FUN_80074EB8` (dispatcher de atores), e `FUN_80116698` e o produtor global de comandos - a ligacao fisica Y -> bit 0x36 exige captura dinamica (watchpoint) no bitmap `0x8049287E`.

## 4. Resposta a "por que o puppet continua sendo Bianca"

Cadeia completa (C + D):
1. O ator do puppet esta no slot 5, cuja **classe** e `0x1B` (tabela `0x8049B035 + slot*0x38`, via `FUN_8007DAE8`).
2. A ativacao copia para `+0x25C` o **ID de personagem da classe**: `def[0x1B]+4 = 5` (Bianca).
3. Ao interagir, `FUN_8013E2B4(5)` devolve o script **0x1198** - o script de dialogo da Bianca.
4. O modelo visual (PC00N/HXHB 59) nao participa dessa selecao - por isso o puppet fala e mostra o retrato da Bianca.

**Para o puppet "ser o Raguna", a classe do slot 5 precisa deixar de ser 0x1B** (ou o campo redirecionado), o que reabre a frente de Player Object / dados de cena - nao um simples ajuste de modelo.

## 5. Resultado 3 - CORRECAO DO PIPELINE DE ANIMACAO (plano de watchpoint)

| Item | Valor ERRADO (T61) | Valor CORRETO |
|---|---|---|
| Pipeline do ator humanoide | `FUN_800AE9B4/FUN_80040728/FUN_8004049C` (Player Object) | `FUN_80094864` -> `FUN_800F31D8` -> `FUN_800F2E7C`/`FUN_800F3044` |
| Endereco do componente 10 | `puppet+0x5B8` | **`puppet+0x9BC`** (`0x26C + 10*0xAC + 0x98`) |
| Semantica de `componente+0x98` | quadro de animacao | marcador de sucesso 1/0 (`FUN_800F31D8`) |

O `+0x98` dentro do componente NAO e quadro de animacao; o TRS de entrada fica em `+0x98..+0xBC` do proprio componente (TRS de runtime, T23) - sao estruturas diferentes. O watchpoint correto para "quem alimenta a animacao" deve mirar a escrita do TRS e as trilhas HXAB do ator humanoide, nao o relogio do Player Object.

## 6. Preparacao do watchpoint (item 4 - BLOQUEADO por operacao)

O stub GDB do Dolphin aceita UMA conexao por boot e, apos a desconexao, para de escutar (R: `connect` recusado agora, `WinError 10061`). O daemon antigo (PID 24608) foi encerrado; nao ha listener.

> **CORRECAO (T63):** o alvo proposto abaixo (`0x8049287E`) foi **REFUTADO** pela sonda de runtime (§10): o bitmap NAO muda quando o botao e apertado. Nao armar watchpoint nesse endereco. O alvo justificado passa a ser os campos do struct de input do jogador que mudaram (`0x803BFF2B`, `0x803C0013`, `0x803C001B`, `0x803C0035`) ou o codigo que os consome.

**Procedimento exato quando o operador reiniciar o Dolphin com stub:**
1. Operador: `configurar_gdb_stub.py --aplicar` (GDBPort=2159 em `[General]`) e reiniciar o Dolphin do perfil `dolphin2`.
2. Agente: conectar (MCP `connect`), `resume`.
3. Agente: armar **watchpoint de LEITURA Z3 (8 B)** nos campos do struct de input que mudaram com o aperto (`0x803BFF28` ou `0x803C0010`) - alvo justificado pela sonda da §10.
4. Operador: pressionar **Y**.
5. Agente: no stop, capturar PC/LR/stack, remover o watchpoint, `resume`.
6. Criterio: PC dentro das funcoes que traduzem o botao em comando (ex.: `FUN_80116698`) ou da rotina de interacao.

## 7. Classificacao final

| Afirmacao | Estado |
|---|---|
| `ator+0x25C` = ID de personagem da classe do slot (`def[classe]+4`) | **C + D** |
| Script de dialogo = `0x1194 + (+0x25C - 1)` (`FUN_8013E2B4`) | **C** |
| Puppet (classe 0x1B) -> personagem 5 -> script 0x1198 (Bianca) | **C + D** |
| Jogador (classe 0x26) -> personagem 7 -> script 0x119A | **C + D** |
| Tecla Y -> bit 0x36 no bitmap 0x8049287E | **P** (requer watchpoint) |
| `+0x25C` e o numero do slot | **R** |
| Pipeline do ator = `FUN_800AE9B4...` (Player Object) | **R** |

## 8. Evidencias e fontes
- `decomp_002.c:18757` (`FUN_8007DAD4 = 0x803369D8 + n*0x18`), `decomp_002.c:2820` (vtable 0x803500D0 no construtor `FUN_80066204`), `decomp_003.c:9333` (escrita de `+0x25C`), `decomp_010.c:2034/2065` (leitura 0x36), `decomp_010.c:2209` (`FUN_8013E2B4`).
- Leituras em RAM (PID 12884): `def[0x1B]+4=5`, `def[0x26]+4=7`, `ator5+0x25C=5`, `ator7+0x25C=7`, `def[slot5]+4=30`, `def[slot7]+4=30`.
- Suite de testes: 770 passed (inalterada).

## 9. Proximo passo
- **Operacional (operador):** reiniciar o Dolphin com `GDBPort=2159` para liberar o stub.
- **Depois:** watchpoint Z3 nos campos do input do jogador (nao no bitmap) e o watchpoint de animacao no endereco CORRETO `puppet+0x9BC`.

## 10. Sonda do botao em runtime (somente leitura, PID 12884)

Ferramenta nova: `experimentos/sonda_botao_kpad.py` (injeta a tecla e amostra o bloco KPAD do canal 0 + o bitmap de input a 120 Hz).

**Resultado com a tecla `S` (botao Y do GCPad1 e botao 1 do Wiimote):**

| Regiao | Endereco | Transicao |
|---|---|---|
| KPAD amostra atual | `0x803BF6E8` (+0x00) | `00 -> 80` |
| KPAD | `0x803BF6EA` (+0x02) | `00 -> 02` |
| KPAD | `0x803BF6EE` (+0x06) | `00 -> 02` |
| KPAD | `0x803BF6F2` (+0x0A) | `00 -> 02` |
| Struct de input do jogador | `0x803BFF2B` (+0x843) | `06 -> 07` |
| Struct de input do jogador | `0x803C0013` (+0x92B) | `00 -> 01 -> 02 -> ...` |
| Struct de input do jogador | `0x803C001B` (+0x933) | `00 -> 02` |

- As repeticoes a cada `0x84` bytes (`+0x84`, `+0x108`, ...) confirmam que o bloco KPAD e um anel de amostras de `0x84` B.
- **O bitmap global `0x8049287E` NAO mudou** com o aperto do botao. Consequencia: a hipotese de que o Y seta o bit `0x36` diretamente nesse bitmap **nao foi confirmada** (fica ainda mais fraca, nao provada em nenhum sentido). O caminho pelo qual `S` abre o dialogo com o puppet (D: screenshot) permanece **P**.
- Nenhuma escrita na RAM; injeccao de tecla e input do jogo.

**Limitacao da captura com o operador jogando:** enquanto o usuario conversa no chat do OpenCode, o foco de teclado esta na janela do chat e o Dolphin nao recebe input (a captura de 180 s nao registrou nenhuma variacao de posicao nem de KPAD apos a inicializacao). Para capturar o gameplay real do operador seria preciso o foco na janela do Dolphin - a sonda automatizada (que foca a janela) e o caminho atual.
