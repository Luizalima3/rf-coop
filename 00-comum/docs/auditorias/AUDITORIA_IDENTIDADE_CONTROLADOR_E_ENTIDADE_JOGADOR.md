# AUDITORIA DE IDENTIDADE DO CONTROLADOR `0x8036F2C8` E DA ENTIDADE DO JOGADOR

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone). Nenhuma execução, RAM, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = PROVÁVEL · H = HIPÓTESE · R = REFUTADO ·
> P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Novo nesta rodada:**

1. `+0xAC` (habilita o movimento stick) é escrito **somente** por comandos de
   script de montaria (`FUN_801B0718` = 1; `FUN_801B0A04` = 0). Fora do script,
   `FUN_80180574` **não lê o stick**: apenas corrige altura de solo.
   → **`0x8036F2C8` não é o controlador normal do jogador (R).**
2. `+0xBC` (`param_1[0x2F]`) é escrito **somente** por `FUN_801B08A8`, chamada do
   comando de script `0x11E` com um ator do pool obtido por `FUN_800A4500(id)`.
   Em jogo normal o campo é 0 e o bloco da entidade B **não executa**.
3. Os nomes `plyr_*` **não são modelos de personagem**: pertencem a uma tabela de
   ícones/nomes de HUD e menus (junto de `vol_00..09`, `B_btn_00`, `btryPwr_*`,
   `T_Dialog`). **R** como caminho de modelo do jogador.
4. O objeto do jogador `DAT_80571140` (vtable `0x80366250` e variantes) é a
   entidade articulada do jogador e seu caminho de movimento está completo (C).
   Ele é acessado por **34 funções / 163 sítios** em `text1` (limite inferior),
   número que mede o esforço de um contexto por jogador.
5. A câmera é uma classe própria grande (`FUN_80195CE8`/`FUN_801963A4`, estado
   `+0x791`, parâmetros `+0x1B48`), acoplada à tabela de câmera por cena. A única
   ligação estática encontrada é o ajuste da coordenada Y da câmera em relação à
   Y de `pool[0]` em `FUN_80073FE4` (FE fraco). O alvo primário completo: **P**.

**Conclusão:** o controlador `0x8036F2C8` é um sistema de **montaria/anexação
acionado por script**, não o controlador do personagem. O caminho real do
jogador é o Player Object `DAT_80571140`.

---

## 2. IDENTIDADE DA CLASSE `0x8036F2C8`

| Item | Valor | Evidência |
|---|---|---|
| Vtable | `0x8036F2C8` (25 slots, 0x64 B) | `symbols.txt:31853`; data5 |
| Sub-vtable `+0x104` | `0x8036F32C` (0xC B) | `FUN_8017FE00` |
| Base | `0x80351200` (objeto de cena com transformação) | `FUN_80083D34` (`lis 0x8035` + `addi 0x1200`) |
| Construtor | `FUN_8017FE00` | `decomp_012.c:18649-18686` |
| Destrutor | `FUN_8017FF18` | `decomp_012.c:18705-18733` |
| `+0x0C` | `FUN_80180574` | vtable dump |
| `+0x10` | `FUN_80180028` | vtable dump |
| `+0x48` | `FUN_801804B8` | vtable dump |
| `+0x1C/+0x20/+0x24/+0x28/+0x2C` | set pos (vetor/floats), set yaw, get pos, get float | vtable dump; `0x80070828/0844/05D1BC/0555B4/062990` |
| Tamanho | `0x194` B | `FUN_80085A3C` (`decomp_002.c:24643-24653`) |

**Classificação:** subclasse de objeto de cena genérico com um controlador de
movimento físico completo. Não é uma classe de ator (`0x80363E80`) nem de
jogador (`0x80366250`).

---

## 3. ORIGEM E CICLO DE VIDA DA INSTÂNCIA

- Criada por `FUN_80085A3C` (spawner de objetos de cena) a partir de descritores
  de `0x24` B (`FUN_8007D150`).
- Varredura completa das 64 cenas: **764 descritores**; **exatamente um** tem a
  flag `0x02000000` (cena `0x07`, entrada `#01`, tipo `0x01`, id `0x1F41`,
  posição `(2500,-220,3330)`, `+0x10=310.0`, `+0x1C=-1`, `+0x20=0x1F41`).
- Assembly da condição decisiva: `0x8008609C: rlwinm. r0,r3,0,6,6`;
  `0x800860A0: beq 0x80086120`; `0x800860CC: li r4,0x194`;
  `0x80086118: bl 0x8017FE00`.
- O objeto é registrado na lista de objetos de cena (`0x8046D8D0` via
  `FUN_8007B03C(piVar3+2, ...)`, `decomp_002.c:24883`), recebe
  `+0x88 = tipo (1)`, `+0x84 = 0x1F41`, `+0x90 = flags (0x02000000)`,
  `+0x98 = 0xFFFFFFFF`, e tem `vtable+0x48`, `vtable+0x4C` chamados na criação.

**Múltiplas instâncias:** o dispatcher é um laço e a classe poderia ser criada mais de uma vez se houvesse mais descritores compatíveis. Não há nos dados do jogo (C para os 764). O fato de haver um único descritor **não prova** impossibilidade estrutural, mas não há segundo produtor.

---

## 4. ORIGEM DE `param_1[0x2F]` (`+0xBC`)

| Acesso | Local | Evidência |
|---|---|---|
| init `= 0` | `FUN_8017FE00` (`decomp_012.c:18670`) | C |
| escrita `= ator` | `FUN_801B08A8` (`decomp_014.c:12101`) | C |
| leitura + limpeza | `FUN_801B0B54` (`decomp_014.c:12207-12220`) | C |
| leitura + posicionamento | `FUN_80180028` (`decomp_012.c:18939-18967`) | C |

Chamadores de `FUN_801B08A8`: **apenas** o comando de script `0x11E`
(`decomp_008.c:4417-4419`):

```c
piVar3 = (int *)FUN_800A4500(*param_10);   // ator do pool pelo id do script
FUN_801B08A8(piVar3);
```

- O ponteiro vem de um **ator do pool por id de script** (C para a função;
  id concreto P, pois os dados de script não estão no repositório).
- Não vem de descritor de cena, de `pool[0]` fixo nem de `DAT_80571140` (C).
- Pode ser da classe `0x80363E80`? Estruturalmente sim (é um ator do pool com
  `+0x25C`), mas **não comprovado** (P).
- Pode ser o Player Object? **NÃO** pela evidência: `FUN_800A4500` opera no pool
  de atores (`DAT_804863D8`), e o Player Object está na lista `0x8046AD74`
  (P para um caso especial, mas nenhuma evidência).
- Limpeza: `FUN_801B0B54` zera `+0xBC` após reposicionar/anima o ator
  (comando `0x11F`).
- Transições de área: o controlador é objeto de cena; se recriado, `+0xBC`
  volta a 0. Não foi observado diretamente (P).

**Resultado exigido:** em jogo normal `+0xBC = 0`; durante o script de montaria,
`+0xBC` = ator do pool escolhido pelo script. **Nenhum escritor estático liga
esse campo a Raguna ou ao Player Object.**

---

## 5. IDENTIDADE DA ENTIDADE A (`pool[0]`)

- `DAT_804863D8` = base do array de 33 ponteiros (C).
- `pool[0]`: objeto de vtable `0x803500D0`, construído por `FUN_80066204`
  (`0x164C` B), com `+0x48 = FUN_80066FAC`, `+0x0C = FUN_80067984`,
  `+0x10 = FUN_80067CF0`, `+0x28 = FUN_800555B4`, `+0x54 = FUN_800BF030`.
- É atualizado antes da varredura em `FUN_80074FD4` (`decomp_002.c:12532-12553`),
  e sua máquina de input (`FUN_80067CF0 → FUN_800C0808 → FUN_800C0B1C`) escreve
  a intenção de movimento no Player Object `DAT_80571140`.
- No caminho de montaria, recebe a posição do objeto `0x1F41`
  (`FUN_801B0718`) e é ligado a `DAT_80571140` por `+0xE0` (`FUN_800C5518`).
- Evidência histórica: em 11/12, `pool[0]` estava inativo (`+0x260=0`) com o ator
  ativo no slot 9. Portanto **não é sempre Raguna**.

**Classificação:** ator de cena de vtable `0x803500D0`; em jogo normal atua como
front-end da máquina de input do jogador (C para o fluxo; identidade individual
P). Não é o corpo do jogador.

---

## 6. IDENTIDADE DA ENTIDADE B (`param_1[0x2F]`)

- Só é atualizada quando `+0xBC != 0` (`FUN_80180028`).
- Recebe posição `+4/+8/+0xC`, espelho `+0x84..`, yaw (`vtable+0x24`) e animação
  `0x13` (`vtable+0x54`), a partir dos ossos `0xD3` do controlador.
- É um ator do pool selecionado por script (C na origem da chamada).
- **Não é `DAT_80571140`** (nenhuma chamada de `FUN_801B08A8` com o Player
  Object; o Player Object está em outra lista).
- **Não é comprovadamente Raguna**: a classe `0x80363E80` é compatível, mas o id
  vem do script (P).
- Em jogo normal (sem script de montaria) o bloco **não executa** (C).

---

## 7. RELAÇÃO COM `DAT_80571140`

| Pergunta | Resposta | Evidência |
|---|---|---|
| O controlador referencia o Player Object? | **NÃO** | nenhuma referência estática |
| O Player Object referencia o controlador? | **NÃO** | nenhuma referência estática |
| Entidade B é o Player Object? | **NÃO** (evidência) | origem no pool de atores |
| Entidade A é o Player Object? | **NÃO** | `pool[0]` ≠ `DAT_80571140` (vtables/tamanhos) |
| Compartilham o mesmo frame? | **SIM** | `FUN_80074FD4`/`FUN_80074EB8` |

`DAT_80571140` é acessado por **34 funções / 163 sítios** em `text1`
(limite inferior; varredura Capstone simbólica). É o número mínimo de contextos
a rever para um segundo jogador.

---

## 8. IDENTIFICAÇÃO DOS NOMES `plyr_*`

Tabela de nomes em `data5` (região `0x80399400..0x80399800`):

```
vol_00..09, plyr_00..03, let_icn_00, N_plyr_00..03, B_btn_00,
B_bar_10, B_optnBtn_*, B_BtnA, B_BtnB, cntrl_00, T_msg_00, T_Dialog,
btryPwr_00_0..03_3, back_00..02
```

- É uma tabela de **nomes de ícones/texturas de HUD e menus**, não de modelos de
  personagem (C pelo agrupamento e pelos consumidores `FUN_802C731C`, que a usa
  para habilitar ícones de botões).
- Os quatro `plyr_00..03` indicam **até 4 ícones de jogador** na interface
  (H), possivelmente slots de save ou mini-jogos. **Não provam suporte a 4
  jogadores simultâneos.**
- Nenhum arquivo de asset `plyr_*` existe no repositório (C).
- Nenhuma ligação entre `plyr_*` e o controlador `0x8036F2C8` foi encontrada (C).

---

## 9. RELAÇÃO ENTRE MODELOS, ENTIDADES E CONTROLADORES

```
Modelos do jogador/ator: recursos carregados pelo registro de tipos
  (HXHB/HXGB/HXAB/HXMB, dados externos) → FUN_8008722C → objeto visual
Entidades:
  Player Object DAT_80571140  (vtable 0x80366250)  → movimento normal do jogador
  pool[s] atores              (vtable 0x80363E80)  → personagens do mundo
  pool[0]                     (vtable 0x803500D0)  → front-end de input
  0x1F41                      (vtable 0x8036F2C8)  → montaria/anexação por script
Rótulos plyr_* (data5) → ícones de HUD, NÃO modelos
```

**Resposta prática:** o jogo tem infraestrutura de **um jogador**, com tabelas de ícones para até 4 jogadores na interface (H), mas **nenhum suporte funcional demonstrado a dois jogadores simultâneos** (C para a ausência de prova).

---

## 10. ALVO DA CÂMERA

- Classe de câmera: objeto grande com estado em `+0x791`, parâmetros em
  `+0x1B48`, atualizado por `FUN_80195CE8` (`decomp_013.c:14629+`), que chama
  `FUN_801963A4` (integração do stick em `+0x518/+0x51C`, `decomp_013.c:14949+`).
- Tabela de câmera por cena: `DAT_803D18C8 + cena*0x6D0` (usada por
  `FUN_80073FE4`, `FUN_80053FF4`, `FUN_800564F8`, `FUN_80090E5C`).
- Única ligação estática encontrada com uma entidade: em `FUN_80073FE4`
  (`decomp_002.c:12030-12078`) a coordenada Y da câmera é ajustada em relação à
  Y de `pool[0]` (`local_64 = pool[0].posY`, `local_70 = cameraY - local_64`).
  **FE fraco** de que `pool[0]` é a âncora de altura da câmera.
- Nenhuma referência estática de `DAT_80571140` à câmera (C).
- Alvo primário completo, troca durante eventos e suporte a múltiplos alvos:
  **P** (requer medição).

---

## 11. EVIDÊNCIAS (ENDEREÇO, ARQUIVO, LINHA, TRECHO)

- `FUN_80085A3C`: `decomp_002.c:24418-24973`; criação `24643-24653`;
  registro `24853-24901`; condição `0x8008609C/0x800860A0/0x80086118`.
- `FUN_8017FE00`: `decomp_012.c:18649-18686` (`param_1[0x2f] = 0` em `:18670`;
  `+0x2B = 0` em `:18668`; vtable em `0x8017FE1C-38`).
- `FUN_80180574`: `decomp_012.c:19018-19075` (`+0x2B == 1` → `FUN_80180768`).
- `FUN_80180028`: `decomp_012.c:18757-18977` (escritas em `pool[0]` em
  `:18929-18937`; bloco `+0x2F` em `:18939-18974`).
- `FUN_801B0718`: `decomp_014.c:11986-12051` (`+0xAC = 1` em `:12034`).
- `FUN_801B08A8`: `decomp_014.c:12055-12114` (`+0xBC` em `:12101`).
- `FUN_801B0A04`: `decomp_014.c:12118-12176` (`+0xAC = 0` em `:12160`).
- `FUN_801B0B54`: `decomp_014.c:12180-12233` (limpa `+0xBC` em `:12220`).
- Comandos de script: `decomp_008.c:4410-4415` (`0x11D`),
  `:4417-4427` (`0x11E`), `:4389-4405` (`0x11F`).
- `FUN_800C5518`: `decomp_005.c:1001-1070` (`FUN_800651D4` em `:1061`);
  chamador `decomp_002.c:12103`.
- `FUN_800651D4`: `decomp_002.c:2306-2328`; chamadores em `decomp_002.c:11325`,
  `decomp_005.c:1061`, `decomp_002.c:20524`.
- Player Object: `decomp_002.c:12557-12711` (`FUN_80075094`);
  `decomp_006.c:11045+` (`FUN_800EB4F0`).
- Movimento do Player: `decomp_004.c:10225-10277` (`FUN_800B00C0`);
  `:13289-13300` (`FUN_800B3C44`); `:13602-13904` (`FUN_800B4428`);
  `:14833-15072` (`FUN_800B5F28`); `decomp_002.c:19249` (`FUN_8007E314`);
  `decomp_005.c:1723-1784` (`FUN_800C677C/6880`).
- Câmera: `decomp_013.c:14540-14620` (`FUN_80195B2C`),
  `:14629-14720` (`FUN_80195CE8`), `:14949-15042` (`FUN_801963A4`).
- Nomes `plyr_*`: `data5` `0x803995A8..0x803995C0`, tabela `0x80399644`;
  consumidores `FUN_802C731C` (`decomp_023.c:20808+`).

---

## 12. CONTRADIÇÕES E HIPÓTESES REFUTADAS

| Hipótese | Status | Evidência |
|---|---|---|
| `0x8036F2C8` é o controlador real de movimento do personagem | **R** | movimento stick só com `+0xAC==1`, escrito apenas pelo script de montaria |
| `param_1[0x2F]` é Raguna | **R/P** | escrito só por script com ator do pool; não provado qual ator |
| `param_1[0x2F]` é o Player Object | **R** (evidência) | origem no pool de atores; nenhuma chamada com `DAT_80571140` |
| `plyr_*` são modelos de personagem | **R** | tabela de ícones de HUD/menus |
| Os 4 `plyr_*` provam suporte a 4 jogadores | **R** | são ícones; nenhuma infraestrutura simultânea demonstrada |
| `pool[0]` é sempre Raguna | **R** | JSON 11/12: pool[0] inativo, slot 9 ativo |
| `FUN_800A6ADC` respeita `+0x3314` | **R** | bitmap global `0x8049287E` |
| `0x36` é binding de movimento | **R** | efeito/interação |
| `FUN_8006E668` é consumidor de input | **R** | rotina de som/direção |
| `FUN_8009BE04` é fila de ações | **R** | dispara binding por ctrl |
| `+0xE0` do ator = Player fora de montaria/eventos | **P** | não encontrado; não refutado |

---

## 13. ARQUITETURA RECOMENDADA PARA O SEGUNDO PERSONAGEM

### A — Duplicar o controlador `0x8036F2C8`

| Item | Avaliação |
|---|---|
| Viabilidade | **BAIXA/REFUTADA como caminho de jogador** |
| Já comprovado | é montaria/anexação por script; `+0xAC` só com script |
| Falta | nada indica que ele controle o PC |
| Globais | `pool[0]`, stick, lista de cena |
| Riscos | conflito de `+0xBC`, `pool[0]`, id `0x1F41` |
| Menor prova | não recomendada antes de entender o Player Object |

### B — Reutilizar o controlador e criar uma segunda entidade

| Item | Avaliação |
|---|---|
| Viabilidade | **BAIXA** |
| Já comprovado | `+0xBC` = ator anexado; posição própria |
| Falta | uma entidade B independente com input próprio — não existe |
| Globais | `+0xBC`, `pool[0]` |
| Riscos | anexação visual, não controle |

### C — Usar outro controlador existente (o Player Object)

| Item | Avaliação |
|---|---|
| Viabilidade | **MÉDIA** (a mais promissora) |
| Já comprovado | `DAT_80571140` tem movimento completo, colisão, matriz, nó, ações, animação |
| Falta | segunda instância + segundo input + contexto por jogador |
| Globais | `DAT_80571140` (34 funções), stick, bitmap, manager `+0x3314` |
| Estratégia | criar um segundo Player Object e alternar `DAT_80571140` de forma escopada no nó de update, com `FUN_800B00C0(segundo, stick2)` antes |
| Riscos | colisão entre jogadores (esperada), câmera seguir só P1, transições de área, recursos, ciclo de vida |
| Menor experimento | provar que o update do Player funciona com um objeto alternativo (escopo de `DAT_80571140`) |

### D — Proxy de transformação

| Item | Avaliação |
|---|---|
| Viabilidade | **MÉDIA** (decorre de C) |
| Já comprovado | o Player Object é um nó de transformação |
| Falta | consumidor do nó pelo corpo visível |

### E — Duas instâncias do jogo

Não atende ao requisito de mundo compartilhado. Fica como comparação.

**Recomendação:** arquitetura **C/D**: segundo Player Object com contexto escopado. Não é uma alteração trivial: exige resolver o segundo input e rever os 34 acessos ao singleton.

---

## 14. PRÓXIMA AÇÃO MÍNIMA

**Determinar a fonte física do stick e se o subsistema de pad pode fornecer um segundo vetor independente**, partindo de:

1. os 6 leitores de `DAT_805711CC+0x58/0x5C`;
2. o escritor não localizado desse campo;
3. os canais `0x954`-strided citados historicamente (`0x803BFF2C + canal*0x954`, H não comprovada);
4. a função de atualização do pad (`FUN_800A86F0`/`FUN_800A8624`).

Critério: se o pad tiver dados por canal, o segundo jogador pode ter stick próprio; se for um único vetor global, será preciso injetar o segundo stick no ponto `FUN_800B00C0` (que já recebe o vetor como argumento) e alternar o contexto do Player Object.

Sem essa resposta, qualquer implementação de dois jogadores ficaria baseada em um input compartilhado.

---

## DECLARAÇÃO DE SEGURANÇA

- Branch `main`, HEAD `d863a36b` no início e no fim; sem commit.
- Alterações locais preexistentes preservadas.
- Criado: `00-comum/docs/auditorias/AUDITORIA_IDENTIDADE_CONTROLADOR_E_ENTIDADE_JOGADOR.md`.
- Atualizados: `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`,
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`.
- Nenhum código executável alterado; Dolphin não iniciado; RAM do jogo não lida
  nem escrita; nenhum hook/patch; nenhuma dependência instalada.
