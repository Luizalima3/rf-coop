# AUDITORIA DA ASSOCIAÇÃO RAGUNA ↔ PLAYER OBJECT (`DAT_80571140`)

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma leitura/escrita
> de memória do jogo, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA / PROVÁVEL · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Pergunta:** como a posição calculada em `DAT_80571140` chega à posição mundial e
à representação visual do ator Raguna (`vtable 0x80363E80`)?

**Resposta (C para a ausência, P para a alternativa):** **não foi encontrada
nenhuma ligação estática entre os dois fora do sistema de montaria/eventos.**

- `FUN_800651D4` tem **3 chamadores**. A única chamada em que o segundo argumento
  é comprovadamente `DAT_80571140` é `FUN_800C5518` (montaria), e nela o primeiro
  argumento é `pool[0]` (vtable `0x803500D0`), **não** um ator Raguna (`0x80363E80`).
- Nenhuma chamada associa ator Raguna ← `DAT_80571140` (nem na direção inversa).
- `DAT_80571140` é uma entidade articulada própria do jogador (movimento,
  ações, matriz visual, nó de render, animação). Ela **não é** um ator do pool
  Raguna: a fábrica `FUN_800EB4F0` não chama `FUN_8013DB70` (C).
- O ator Raguna tem seu próprio caminho de posição: spawn (`FUN_800A4340`),
  scripts (`FUN_800ED694`), composição mundial por `FUN_8006454C` e eventuais
  anexos `+0xE0` (só comprovados em montaria/eventos).

**Classificação da associação:** **PENDENTE** (não provada e não refutada para um
mecanismo indireto), com a **HIPÓTESE forte** de que são entidades separadas.

---

## 2. FONTES E METODOLOGIA

- Documentos: `AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`,
  `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
  `AUDITORIA_G1_G3_POC1_INPUT_P2.md`,
  `AUDITORIA_G4_G11_CONSUMIDORES_FILA_INPUT_P2.md`,
  `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`,
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`,
  `AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md`.
- Código: `decomp_ruf/reports/ghidra_dump/decomp_*.c`.
- Binários: seções de `executavel/main_dol_extraido/` (`text1`, `data0..data7`).
- Assembly via Capstone para confirmar instruções críticas.
- Evidência dinâmica **histórica** (apenas consultada):
  `00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`,
  `00-comum/evidencias/pre_spawn_pc07/leitura_20261211_024654/leitura.json`.

**Estado do Git:** branch `main`, HEAD `d863a36b` (mudou desde a auditoria anterior,
que registrou `7009a4d0`), 2009 entradas locais modificadas preexistentes,
preservadas.

---

## 3. CHAMADORES DE `FUN_800651D4`

`FUN_800651D4(param_1,param_2,param_3,param_4)` grava em `param_1`:
`+0xE0 = param_2`, `+0xE4 = param_3`, `+0xE8..+0xF0 = param_4[0..2]`,
`+0xF4 = sinal`, `+0x9C |= 0x4000000` (`decomp_002.c:2306-2328`).

Chamadores diretos (varredura literal completa):

| Chamador | Local | Primeiro argumento (recebe) | Segundo argumento (associado) | Terceiro | Quarto | Condição | Contexto |
|---|---|---|---|---|---|---|---|
| `FUN_800731EC` | `decomp_002.c:11325` | ator do slot `uVar4` (no caso, `uVar4 == 0x18`) | `DAT_80486404` (= valor em `0x80486404`, pool[11] em runtime) | `0x7C` | `&DAT_804890C8` | `slot==0x18 && FUN_80074E90(0xB)!=0` | finalize/spawn |
| `FUN_800C5518` | `decomp_005.c:1061` | `piVar2` (obtido de `FUN_80255A0C()`; ver §4) | `piVar1 = DAT_80571140` | `(int)uVar7` (nó) | `param_3` | `DAT_80571140 != 0` | montaria/ride |
| `FUN_800802F8` | `decomp_002.c:20524` | `param_3` (passado pelo chamador) | `param_1` | `param_4` | `param_5` | genérica | anexação de subobjetos |

**Pergunta decisiva:** existe chamada em que o primeiro argumento seja
comprovadamente o ator Raguna e o segundo `DAT_80571140`?
**NÃO (C para as chamadas literais).** A única com o player no segundo argumento
tem `pool[0]` no primeiro.

---

## 4. RECONSTRUÇÃO DE `FUN_800C5518`

`FUN_800C5518` (`decomp_005.c:1001-1070`), chamada por `FUN_80073FE4`
(`decomp_002.c:12103`) com `DAT_804863D8` (pool[0]), id de osso e vetor de posição:

1. `uVar7 = FUN_80255A0C()` (helper de contexto/registradores).
2. `piVar1 = DAT_80571140` (player). **C**
3. `piVar2 = (int *)((ulonglong)uVar7 >> 0x20)` → o objeto passado em registrador:
   pelo chamador, `pool[0]`. **PROVÁVEL (FE)**, não materializado literalmente.
4. Se `DAT_80571140 != 0`:
   - `piVar2[0xA4] = 0x19` (estado);
   - lê posições de `piVar2` e `piVar1`, resolve colisão `FUN_8008C2A8`;
   - `piVar2->vtable+0x24(FLOAT)` (yaw);
   - calcula ângulo player↔`piVar2`, `piVar1->vtable+0x24(ângulo)`;
   - `piVar1->vtable+0x0C()` e `+0x10()`;
   - `piVar2->vtable+0x0C()` e `+0x4C()` ×4;
   - `piVar2[0x27] |= 0x20000000`;
   - **`FUN_800651D4(piVar2, piVar1, ...)` → `pool[0]+0xE0 = DAT_80571140`**;
   - `piVar2->vtable+0x54(...)` (animação);
   - `FUN_800B2E68(player)`; `FUN_800B0050(player,1)`.

**Direção:** `pool[0] → +0xE0 → DAT_80571140` (o player é o **anexo/filho**
referenciado por pool[0]).
**Significado de `uVar7`:** nó/osso de `RIDE_POSITION` (string em
`FUN_80073FE4`, `0x803369B0`).
**Execução:** caminho de montaria/ride (`RIDE_POSITION`), não o movimento normal.
**Exclusividade:** não há outra chamada comprovada; no movimento normal esta
associação **não ocorre** nas chamadas literais.

---

## 5. MAPA DE ESCRITORES/LEITORES DE `+0xE0`

Varredura estática de `+0xE0` no decomp e de escritas diretas em `pool[0]`/
`DAT_80571140` em `text1`:

**Escritores (C para os literais):**

| Função | Objeto | Contexto |
|---|---|---|
| `FUN_800651D4` | `param_1` (ator/objeto) | associa `param_2` |
| `FUN_80065210` | ator | limpa `+0xE0` (e zera `+0xE4`, `+0xE8..`) |
| `FUN_80062284` | objeto | init |
| `FUN_8006F570` | objeto | init/genérico |
| `FUN_801804B8` | controlador de montaria | init |
| `FUN_80180AE4` | controlador de montaria | `+0xE0 = 0` no movimento |
| `FUN_80182788` / `FUN_801830B8` | controlador de montaria | campos de controle |
| `FUN_801B58FC` | objeto de cena | genérico |
| `FUN_801E7CB8` | `DAT_80571140` | evento (reposiciona) |
| `FUN_800ED694` | ator | script (posição) |

**Leitores relevantes (C):**

| Função | Uso |
|---|---|
| `FUN_8006454C` | usa `+0xE0/+0xE4` para obter o nó do pai e compor a matriz mundial do ator |
| `FUN_800555B4` | getter de posição: se `+0xE0 != 0`, delega ao pai |
| `FUN_80055B48` | getter alternativo: delega ao pai |
| `FUN_801B0B54` | lê `+0xBC`, não `+0xE0` (não confundir) |
| `FUN_801E7CB8` | testa `pool[0]+0xE0 == DAT_80571140` |

**Não foi encontrada** escrita em `ator+0xE0` recebendo `DAT_80571140` fora de
`FUN_800C5518` (montaria). Também não foi encontrada escrita em
`DAT_80571140+0xE0`.

**`+0xE4`:** id do nó/osso usado por `FUN_8006454C` (`FUN_80031CF8(pai+0x70,
+0xE4)`).
**`+0xE8..+0xF0`:** vetor de offset gravado em `FUN_800651D4` e usado na composição
da matriz.

---

## 6. TRANSFORMAÇÃO MUNDIAL DE RAGUNA (`FUN_8006454C`)

`FUN_8006454C(ator)` (`decomp_002.c:1615-1983`):

1. Se `ator+0xE0 != 0`:
   - `FUN_80031CF8(*(pai+0x70), ator+0xE4)` → resolve o nó/osso do pai;
   - monta a matriz local a partir de `ator+0x10/+0x14/+0x18` (posição local)
     e `+0x1C/+0x20/+0x24` (rotação), aplicando os offsets `+0xE8..+0xF0`;
   - combina com a matriz do pai (`FUN_802337A0`);
   - aplica a matriz do nó do pai;
   - `FUN_800315C0(*(ator+0x70), matriz)` (grava no nó do ator);
   - grava `+0x84/+0x88/+0x8C` e `+0x04/+0x08/+0x0C` = translação final.
2. Se `+0xE0 == 0`:
   - `FUN_80065210(ator)` (limpa anexo);
   - monta a matriz só com os campos locais e faz o mesmo caminho.

**Classificação:** atualiza a matriz **visual** e a posição **mundial composta**
(`+4`). Não é integração de velocidade nem colisão: é transformação de cena.
Não confundir com a posição física integrada pelo player (`+0xCF4`).

---

## 7. IDENTIFICAÇÃO DO ATOR

| Item | Valor | Evidência |
|---|---|---|
| Vtable | `0x80363E80` (0xC8 B, 50 slots) | C |
| Construtor | `FUN_8013DB70` | C |
| Tamanho | ~`0xB34` B | C |
| Campos de identidade | `+0x25C` classe, `+0x260` vivo, `+0x268` raiz visual, `+0x26C` componentes | C |
| Lista | `0x8046B7E4` | C |
| Slot | variável por cena (JSON histórico: slot 9 ativo) | C (histórico) |
| Update | `+0x54 = FUN_8013DF88`, `+0x0C = FUN_8013DD20`, `+0x10 = FUN_800938DC` | C |
| Posição local | `+0x10/+0x14/+0x18` | C |
| Posição mundial | `+0x04/+0x08/+0x0C` (composta) | C |

**Não há função que associe o objeto de movimento ao ator por id, índice, tabela,
nó ou registro** (C para chamadas literais; busca por ponteiro em dados também não
encontrou `0x8036F2C8`/`DAT_80571140` em tabelas comuns). A associação permanece
**PENDENTE**.

---

## 8. CADEIA REAL DE MOVIMENTO DO ATOR

```
Ator Raguna (vtable 0x80363E80)
  +0x54 FUN_8013DF88 → tabela por slot (FUN_800ED518/ED39C) + motion (FUN_800F33F8)
  +0x0C FUN_8013DD20 → bitmap global (id 0x36) + efeito acoplado +0x2C8
  +0x10 FUN_800938DC → FUN_800F35D4
        ├─ FUN_8006454C: matriz mundial (usa +0xE0/+0xE4 se anexado)
        │     └─ grava +0x04/+0x08/+0x0C e +0x84/+0x88/+0x8C
        └─ (+0x148)->vtable+0x10: ações do objeto embutido
Escritores diretos de posição:
  FUN_800A4340 (spawn), FUN_800ED694 (script), FUN_8006454C (matriz)
Anexos +0xE0:
  finalize slot 0x18 → pool[11]; montaria → pool[0] → ? ; eventos
```

**Conclusão:** o ator tem caminho próprio, dirigido por AI/script/motion e
composição de matriz. **Não foi encontrado elo de entrada do player para o ator.**

---

## 9. RELAÇÃO ENTRE OS DOIS SISTEMAS DE INPUT

| Sistema | Entrada | Buffer/estado | Consumidor final |
|---|---|---|---|
| **A. Movimento do objeto do jogador** | stick `DAT_805711CC+0x58/0x5C` | `DAT_80571140+0xD30..`, `+0xCF4..` | `FUN_800B4428` → `FUN_800B5F28` (nó `+0x1668`) |
| **B. Comandos do ator** | `FUN_80116698` | `ctrl+0x28..0x4C` | `FUN_8009BF34` (3 sítios; nenhum no ator) |
| **C. Bindings do ator** | `FUN_8014D9A4(id)` | bitmap global `0x8049287E` | `FUN_8013DD20` (id `0x36`), animação (`0x35`) |

**Elo entre A e B/C: NÃO ENCONTRADO (C para chamadas literais).** São subsistemas
independentes até onde a análise estática mostra. O bitmap global é compartilhado
por B/C, mas o stick de A é lido diretamente do pad manager.

---

## 10. ORDEM DE ATUALIZAÇÃO

`FUN_80074FD4` (`decomp_002.c:12532-12553`):

1. Setup de cena (`FUN_80097234`).
2. `pool[0]`: `+0x54`, `+0x0C`, `+0x10` → máquina de input
   (`FUN_800C0808` → `FUN_800C0B1C`) → `FUN_800B00C0(DAT_80571140, stick)`.
3. Lista `0x8046B7E4` (atores, inclui Raguna): `+0x54`, `+0x0C`, `+0x10`.
4. Lista `0x8046AD74` (inclui `DAT_80571140`): `+0x54`, `+0x0C` (integra movimento)
   e `+0x10` (matriz).
5. Render.

**Defasagem:** o ator é atualizado **antes** do player no mesmo frame; qualquer
dependência visual teria pelo menos 1 frame de atraso. A ordem **não prova**
dependência funcional.

---

## 11. ARQUITETURAS POSSÍVEIS PARA P2

| Arquitetura | Comprovado | Hipótese | Globais compartilhadas | Duplicável | Contexto por jogador | Colisão independente | Animação independente | Ciclo de vida | Transições | Risco P1 | Menor prova |
|---|---|---|---|---|---|---|---|---|---|---|---|
| **A. Dois objetos de movimento** | player instanciável pela fábrica; estado 0x16A8 próprio | 2º `DAT_80571140`/2º índice | stick, bitmap, `DAT_80571140`, pool[0] | sim (classe) | precisa em ~80 sítios do singleton | provável (dados globais de mapa) | provável (L3 por id) | médio | sim | alto se compartilhar pool[0] | criar 2º player e ver se coexistem |
| **B. Produtor próprio `ctrl[1]`** | 2 ctrl nativos; `FUN_8009BF04` por ctrl | consumidor do player lê ctrl? | bitmap, stick, fila, som | sim (ctrl) | ctrl já é por índice | n/a | n/a | médio | sim | médio | provar leitura de `ctrl+0x28` pelo player |
| **C. 2º objeto de jogador pela fábrica** | fábrica indexada; lista suporta vários nós | índice 2º válido | `DAT_80571140` singleton | sim (fábrica) | sim | provável | provável | médio-alto | sim | médio-alto | mapear todos os usos do singleton |
| **D. Proxy de transformação** | mecanismo `+0xE0`/`+0xBC` (C); player é nó de transformação | proxy recebe input próprio | pool, stick, bitmap | sim (objeto) | sim | provável | provável | médio | sim | médio | provar que o ator consome o nó do proxy |
| **E. Outra (ex.: duas instâncias do jogo)** | não exige RE | sincronização de mundo | tudo | processos | n/a | não é o requisito | n/a | alto no produto | complexo | baixo no motor | não atende ao requisito |

**Mais bem sustentada:** B para o sistema de ações (mais evidência estática).
Para movimento, nenhuma está pronta: A/C/D dependem do elo player↔ator ou do
consumidor de input do player.

---

## 12. MATRIZ DE EVIDÊNCIAS

| Afirmação | Classificação | Fonte |
|---|---|---|
| `DAT_80571140` é o objeto do jogador (input + movimento + matriz) | **C** | `decomp_002.c:12557+`, `decomp_004.c:13289+`, vtable `0x80366250` |
| `FUN_800B4428` integra o movimento normal do player | **C** | `decomp_004.c:13602-13904`; vtable `+0x170` |
| `FUN_800B00C0` recebe o stick e grava `+0xD30/+0xD50` | **C** | `decomp_004.c:10225-10277`; `FUN_800C0B1C:21959` |
| `DAT_80571140` não é ator Raguna | **C** | fábrica não chama `FUN_8013DB70`; vtables distintas |
| Não há associação ator Raguna ↔ player fora de montaria/eventos | **C** para literais; **P** para indiretas |
| `pool[0]+0xE0 = DAT_80571140` na montaria | **C** (código) | `FUN_800C5518:1061` ← `FUN_80073FE4:12103` |
| `DAT_80571140` é a entidade visível do jogador | **PROVÁVEL** | nó `+0x1668`, subobjetos, animação |
| O ator Raguna é o corpo visível do jogador | **HIPÓTESE não sustentada** | nenhuma referência |
| O ator segue o player por outro mecanismo indireto | **PENDENTE** | requer medição |

---

## 13. MEDIÇÃO READ-ONLY FUTURA (se necessária)

Não executar. Requer autorização específica, Dolphin rodando e o monitor C++
existente estendido (sem criar outro monitor).

- **Endereços:** `DAT_80571140`; `ator+0xE0` (do slot ativo identificado por
  vtable `0x80363E80`), `ator+0xE4`, `ator+0x04/+0x08/+0x0C`,
  `ator+0x10/+0x14/+0x18`; `player+0x04..`, `+0x84..`, `+0xCF4..`, `+0x14`,
  `+0xD30..`, `+0xD50`; `DAT_805711CC+0x58/0x5C`; `pool[0]` e `pool[0]+0xE0`;
  `DAT_805706E8`.
- **Tipos:** u32 para ponteiros/flags; f32 para posição/yaw/velocidade.
- **Frequência/duração:** 10–15 Hz por 30–60 s.
- **Situação:** caminhada em 8 direções, parada, corrida, entrar/sair de montaria
  se possível.
- **Relação a verificar:** Δposição do ator × Δposição do player; igualdade
  `ator+0xE0 == DAT_80571140`; transições do stick antes dos deltas.
- **Como identificar Raguna sem slot fixo:** varrer `pool[0..32]`, selecionar o
  objeto com vtable `0x80363E80` e `+0x260 != 0`.
- **Como evitar falso positivo:** exigir repetição, direção correta, defasagem
  consistente e teste de controle com stick parado.
- **Distinguir pai/filho/coincidência:** direção do ponteiro (`+0xE0`), nó `+0xE4`,
  e se a posição do filho é derivada da matriz do pai.
- **Limitações:** leitura apenas; não prova intenção do código; múltiplas
  instâncias do Dolphin; savestate específico.

---

## 14. DECISÃO TÉCNICA

**PARCIALMENTE.** A associação direta `Raguna ↔ DAT_80571140` **não foi
encontrada** estaticamente; o único anexo comprovado é `pool[0]+0xE0 =
DAT_80571140` no sistema de montaria. O objeto do jogador tem caminho de
movimento completo e próprio (C), mas o ator Raguna não participa dele por
nenhuma referência demonstrada. Antes de uma POC de movimento é necessário
resolver por medição (ou nova referência estática) se existe um elo indireto.

---

## 15. DECLARAÇÃO DE SEGURANÇA E ALTERAÇÕES

- **Branch/HEAD inicial e final:** `main` / `d863a36b` (sem commit).
- **Alterações locais preexistentes:** 2009 entradas; preservadas.
- **Arquivo criado:** `00-comum/docs/auditorias/AUDITORIA_ASSOCIACAO_RAGUNA_PLAYER_OBJECT.md`.
- **Documentos atualizados:** `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`,
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`.
- **Código executável:** não alterado.
- **Dolphin:** não iniciado.
- **Memória do jogo:** não lida nem escrita.
- **Hooks/patches:** nenhum.
- **Commit:** nenhum.
