# ANÁLISE PROFUNDA — Input independente P2 (13/12/2026)

> **Natureza:** análise estática exclusivamente (decompilação Ghidra). Nenhuma escrita na RAM,
> nenhum hook, nenhum spawn. Fonte primária:
> `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/`.
> **Legenda:** C = CONFIRMADO (decomp) · FE = FORTE EVIDÊNCIA · H = HIPÓTESE · P = PENDENTE.

---

## 1. RESPOSTAS DIRETAS (critério de conclusão §14)

1. **De onde vêm os dados físicos?** Do subsistema script/evento da cena, não de uma API de
   Wiimote exposta ao manager: `FUN_80116698(id_evento, input_struct)` lê a struct de input
   (`param_2[0x53]` = índice de registro; handle `-0x7fb63b00` = tabela de registros de
   `0x60` B por índice; `FUN_800c8cc4` → `+0x54` = buffer; `FUN_800c8ca4` → `+0x53` =
   máscara de botões; `FUN_800c8b88` → `+0x50` = eixo stick). **C** (decomp_008.c:11396+;
   decomp_005.c:3458-3606).
2. **Quem transforma em comandos?** `FUN_80116698`, chamada com ids de evento
   `0x1d/0x1e/0x1f/0x20` pelo updater de cena `FUN_8011966c` (`decomp_008.c:13282-13352`).
   **C**.
3. **Onde são armazenados?** `ctrl+0x28 + cmd*4` (10 words), via `FUN_8009BF04(ctrl, cmd, val)`
   (`decomp_003.c:15740-15755`). **C**.
4. **Quem seleciona o bloco?** `FUN_800A2D40(manager)` = `*(manager + *(manager+0x3314)*4 + 4)`
   (`decomp_003.c:20581-20587`). **C**.
5. **Quem consome?** `FUN_800A7934(cmd)` → `FUN_800A3264(manager, cmd)` → `FUN_8009BF34`
   (`decomp_004.c:3176-3186`; `decomp_003.c:20845-20856`). **C**.
6. **Onde acontece a leitura dentro da atualização do ator?** **PENDENTE** — ver §4.
7. **Quais campos separar para P1/P2?** Só o buffer de comandos `+0x28..0x4C` de cada ctrl —
   o índice `+0x3314` é o único seletor e é global. **C** (para buffers); outros campos do
   manager (`+0x3318`, `+0x331C`, `+0x3320`, `+0xCC0..0xCCE`) são de sessão/eventos, não de
   eixo/botões — ver §5.3.
8. **Escopo mínimo seguro:** o consumidor está na cadeia `FUN_80074EB8 → +0x54/+0x0C/+0x10 →
   FUN_800938DC → FUN_800F35D4 → FUN_8006454C`. O produtor roda **antes** da varredura
   (mesmo frame). Alternar `+0x3314` em torno de `FUN_800938DC(ator_P2)` (ou de
   `FUN_800F35D4`) cobre o consumidor; o produtor precisa de segunda passada ou cópia —
   ver §6.
9. **Impedir que Raguna consuma comandos do P2:** o buffer é separado por ctrl (P1 lê
   ctrl[0], P2 lê ctrl[1] via índice). O risco real é o **produtor** escrever no ctrl[1]
   com input do canal 0 — mitigação em §6.
10. **P2 recebe comandos sem interferir:** arquitetura recomendada = **hook por entidade
    em `FUN_800938DC`** (método `+0x10` da vtable Raguna) com alternância escopada de
    `+0x3314` + produtor duplicado lendo o canal 1. Ver §6.

---

## 2. RECONSTRUÇÃO DE FUN_8006454C (G1 — consumidor visual/base)

`FUN_8006454c(param_1)` — `decomp_002.c:1615-1983` (endereço `0x8006454C`).

**Reconstrução do fluxo:**

```c
void FUN_8006454c(int ent) {
  if (*(int *)(ent + 0xe0) != 0) {                 // +0xE0: handle de modelo/carregado
    iVar2 = FUN_80031cf8(*(*(ent+0xe0) + 0x70), *(uint *)(ent + 0xe4));
    if (iVar2 != 0) {                               // recurso L1 pronto
      // zera matriz 4x4 em ent+0x40..0x6C (FLOAT_80572550/54 = 0.0/1.0)
      // local_68.. = ent+0x1C..0x24 (posição), FUN_802337A0 = matriz identidade
      // FUN_80233A2C(matriz, ent+0x10, 'x'|'y'|'z') = rotação por eixo
      // FUN_800315C0(*(ent+0x70), ent+0x40) = aplica matriz no esqueleto/nó
      // copia +0x4C..+0x6C → +0x84..+0x8C e → +0x4..+0xC (matriz do nó)
      return;
    }
    FUN_80065210(ent);                              // recurso não pronto: fallback
  }
  // caminho sem modelo: reconstrói matriz a partir de ent+0x10..0x24 (pos/rot),
  // aplica em ent+0x78 (escala?) via FUN_8023411C, FUN_800315C0(...)
  // clamp de ent+0x14 (Y de rotação) com FLOAT_8057257C/80/84
}
```

**Conclusões sobre FUN_8006454C:**

- **NÃO lê input. Não consulta o manager. Não interpreta comandos.** É a montagem da
  matriz de transformação do ator (posição `+0x10..0x1C`, rotação, escala) e sua aplicação
  no nó visual. **C** — leitura integral do corpo (369 linhas, nenhuma chamada a
  `FUN_800A7934/A3264/A2D40`).
- O hook `0x800F35E8` intercepta a chamada original `bl FUN_8006454C` no frame-loop —
  ou seja, o ponto de entrada por entidade da **montagem visual**, não do controle.
  **C** (CONHECIMENTO §9) — o papel "update de ator" atribuído a esse ponto é **REFUTADO**
  para controle: é transformação/render-prep.
- Campos por entidade usados: `+0x04..0x24` (matriz/pos), `+0x40..0x6C` (matriz 4x4),
  `+0x70` (nó visual), `+0x78` (escala), `+0x84..0x8C` (matriz anterior), `+0xE0` (handle
  de recurso), `+0xE4` (índice), `+0xE8..0xF0` (eixos extra). **C**.

**Quem consome input de verdade:** a cadeia de update por frame é

```
FUN_80074EB8 (varre atores com bit31 em +0x9C)
  → vtable+0x54  = FUN_8013DF88 (spawn/posiciona)
  → vtable+0x0C  = FUN_8013DD20 (update do efeito acoplado +0x2C8)
  → vtable+0x10  = FUN_800938DC (decomp_003.c:9215-9234):
        if (+0x254 != 3) {
            FUN_800F35D4(param_1);            // UPDATE DO ATOR (controle/estado)
            // depois: 12x vtable+0x10 dos componentes embutidos +0x26C
        }
FUN_800F35D4 (decomp_006.c:18273-18283):
        FUN_8006454c(param_1);                 // monta matriz visual
        if (+0x1B8 != 0) vtable(+0x148)+0x10   // estado/ação
FUN_80067CF0 (decomp_002.c:3942-3977)          // variante NPC: idem + 4+2+2 subsistemas
```

**O controle do personagem está dentro de `FUN_800F35D4` → `vtable(+0x148)+0x10`** e na
cadeia de componentes — não em `FUN_8006454C`. **FE** (a interpretação dos cmds 1–8 escritos
por `FUN_80116698` no bloco `+0x28` precisa de varredura `FUN_800A7934` para fechar 100% —
P1 da próxima sessão).

---

## 3. FUN_800A7934 — leitor genérico (G1)

```c
// decomp_004.c:3176-3186 (0x800A7934)
void FUN_800a7934(uint cmd) {
  piVar1 = (int *)FUN_80097da4();          // manager = DAT_805711C0
  FUN_800a3264(*piVar1, cmd);              // (retorno descartado no decomp — provável
}                                          //  retorno em r3 real; ver nota)
// decomp_003.c:20845-20856 (0x800A3264)
undefined4 FUN_800a3264(int mgr, uint cmd) {
  iVar1 = FUN_800a2d40(mgr);               // ctrl selecionado pelo índice +0x3314
  FUN_8009bf34(iVar1, local_18, cmd);      // local_18[0] = *(ctrl + cmd*4 + 0x28)
  return local_18[0];
}
```

- **Responsabilidade:** leitura de um comando do ctrl correntemente selecionado. **C**.
- **Escrita irmã:** `FUN_800A796C(val, cmd)` → `FUN_800A3220` → `FUN_8009BF04(ctrl, cmd, val)`
  (`decomp_004.c:3190-3200`; `decomp_003.c:20831-20841`). **C**.
- **Dependência do índice:** a seleção é feita em **cada leitura** (a cada acesso), portanto
  alternar `+0x3314` em torno da atualização da entidade redireciona **todas** as leituras
  dela, incluindo as indiretas por vtable. **C** — propriedade-chave que torna o escopo
  viável.
- Quem chama `FUN_800A7934`: consumers via script/evento (XREFs diretos em
  `decomp_008.c`/`decomp_010.c` — não exaustivamente listados; **P** a varredura completa).

---

## 4. MAPA DE LEITURAS/ESCRITAS DE INPUT (tabela)

### 4.1 Produção (`FUN_80116698`, ids 0x1d/0x1e/0x1f/0x20)

| Ordem | Função | Endereço | Origem | Offset | Tipo | Transformação | Destino |
|---|---|---|---|
| P1 | FUN_80116698 | 0x80116698 | struct input `param_2[0x53]` | — | u32 | identidade | cmd 1 = índice do registro de input |
| P2 | FUN_800C8B88 | 0x800C8B88 | registro `-0x7fb63b00` | `idx*0x60+0x50` | u8 | `(v+9)/10` | cmd 2 (eixo stick, 0..~10) |
| P3 | FUN_800C8CA4 | 0x800C8CA4 | registro | `idx*0x60+0x53` | u8 | máscara | cmd 4 = `-(b & 5) >> 31` (bit0/2) |
| P4 | FUN_80149898 | 0x80149898 | tabela `DAT_805712ec + reg*0x108` | `+0x72` | u8 | identidade | cmd 3 (variante id 0x1d/0x20) |
| P5 | FUN_801498B0 | 0x801498B0 | idem | `+0x73` | u8 | identidade | cmd 3 (variante id 0x1e) |
| P6 | vtable+0x30 FUN_801567A0 | (indireta) | — | — | mapeamento | cmd 5 |
| P7 | FUN_800C8BB8 | 0x800C8BB8 | registro | `+0x50 + +0x24` | u8+u32 | soma, clamp 99 | cmd 4 (id 0x1e) |
| P8 | FUN_800C8C58 | 0x800C8C58 | registro | `+0x52` | u8 | identidade | cmd 5 (id 0x1e) |
| P9 | FUN_80116608 | 0x80116608 | registro | `idx*0x60+0x20` via FUN_800C8794 | u32 | varre 10 regs | cmd 7 (estado anterior!) |
| P10 | FUN_80116698 | 0x80116698 | `puVar1[0xCC0]`, `+0x21` | manager | u32/u8 | — | gate + FUN_800A2B74/FUN_800A2B38 (fila de ação) |

(`FUN_800C8794(-0x7fb63b00, idx)` = `*(tabela + idx*0x60 + 0x20)` — ponteiro do registro
`0x60` B; `+0x20..+0x58` do registro = buffer de comandos anterior. **C** — decomp_005.c:3210-3244.)

**Nota crítica (P9):** `FUN_80116608` consulta `+0x20` (buffer anterior) de até 10 registros —
o produtor tem **estado entre frames** (debounce/memória). Portanto escrever no ctrl com
input simulado sem passar por essa cadeia quebra a repetição/hold do P2. **FE**.

### 4.2 Armazenamento

| Ordem | Função | Endereço | Estrutura | Offset | Ação |
|---|---|---|---|
| A1 | FUN_8009BF04 | 0x8009BF04 | `ctrl` | `+0x28 + cmd*4` (cmd ≤ 9) | **escrita** de 1 word |
| A2 | FUN_8009BF34 | 0x8009BF34 | `ctrl` | `+0x28 + cmd*4` | **leitura** de 1 word |
| A3 | FUN_800A3598 | 0x800A3598 | `ctrl` | `+0x28..+0x4C` | zera os 10 cmds |

### 4.3 Seleção

| Função | Endereço | Campo | Ação |
| --- | --- | --- | --- |
| FUN_800A2D40 | 0x800A2D40 | `mgr + idx*4 + 4` (idx = `+0x3314`) | leitura do ponteiro do ctrl |
| FUN_800A3580 | 0x800A3580 | `mgr+0x3314` (só se valor < 2) | **única escrita nativa** do índice |
| FUN_800A3590 | 0x800A3590 | `mgr+0x3314` | leitura (usada por `FUN_8010D6F0`, ver §4.4) |

### 4.4 Consumo global adicional (importante!)

`FUN_8010D6F0` (`decomp_008.c:3861+`) — dispatcher de eventos de script — lê
`FUN_800A3590(manager)` (o índice `+0x3314`) **diretamente** para decidir fluxo
(:3913-3918: `if (uVar2 >> 5 != 0) ...` = índice != 0 altera comportamento de eventos).
**C**. Consequência: **alternar `+0x3314` para 1 durante a atualização do P2 muda o
comportamento de qualquer script/evento que rode nesse escopo.** O escopo deve cobrir
apenas a atualização do personagem, sem scripts de cena concorrentes.

---

## 5. CALLBACKS E MANAGER

### 5.1 Os 4 callbacks (`decomp_003.c:11891-11981`)

Todos delegam a `FUN_8010EBD4`/`FUN_8010EC48` usando `*(manager+0x5c)` como canal:

- `FUN_80096BC0` (tipo -2): empacota `(param_9, param_10)` em `local_8` e chama
  `FUN_8010EBD4(..., *(mgr+0x5c), -2, &local_8, 2, ...)`. **C**.
- `FUN_80096C00` (tipo -3): idem com 1 elemento. **C**.
- `FUN_80096C40`: usa `FUN_8010EC48(..., local_18)` e copia o resultado para `*param_9`. **C**.
- `FUN_80096C94`: `FUN_8010EBD4(..., param_9, NULL, 1)` → booleano. **C**.

`FUN_8010EBD4` (`decomp_008.c:4702-4731`) chama `FUN_800A2F2C` (varre a fila do manager,
`+0x30`/`param_3[0x10]` elementos, `FUN_8009F044/8009F094/8009F100` = leitura de fila
tipo heap/stack) e depois `FUN_8010D6F0` (dispatcher gigante de eventos de script). **C**.

**Interpretação:** os callbacks são a **interface script→input** (a "ação registrada" executa
`FUN_800A796C(val, cmd)` por trás): o registro em `FUN_800A3310` os anexa ao objeto criado
por `FUN_8009B6B0` e a execução é disparada quando a fila de eventos (`param_1+0x30`,
povoada por `FUN_800A2E3C` a partir de `FUN_8009BF8C` sobre `ctrl+0xC0 + tipo*4`) é
processada. Não há índice de jogador em nenhum ponto. **FE** (mecanismo de disparo
per-frame ainda P — ver §7).

### 5.2 FUN_800A3310 (registro)

`decomp_003.c:20886-20968`:

1. `FUN_800A2AD0(param_9)` — reset do descritor (zera `+0`, `+0xCCCC..0xCCE`).
2. `FUN_800A32A0(...)` — valida.
3. Copia uma tabela estática de 8 entradas de `0x80337B44` para a stack e chama
   `FUN_8009B6B0(local_68)` — cria o objeto raiz; `*param_9 = resultado`.
4. Loop `iVar10 < 2`: `FUN_800A2D38(param_9)` → `FUN_8009BBBC(heap, 0x400, 0,1,1,1)` →
   `piVar9[1] = bloco` (e incrementa piVar9) — **aloca ctrl[0] e ctrl[1]**.
5. `FUN_800A3580(param_9, 0)` — índice = 0.

Os ponteiros dos callbacks ficam na stack-struct copiada de `0x80337B44` + `local_44..38`
(param_10..13) e entram no objeto de `FUN_8009B6B0`. O descritor (`DAT_803D29F8`) guarda o
objeto raiz em `+0`, os dois ctrls em `+4/+8`. **C**.

### 5.3 Campos do manager (descritor 0x803D29F8 / `DAT_805711C0`)

| Offset | Uso | Estado |
| --- | --- | --- |
| `+0x00` | objeto raiz (registros/callbacks) | C |
| `+0x04` | **ctrl[0]** | C |
| `+0x08` | **ctrl[1]** | C |
| `+0x14` | struct de controle (0x1C B) — `FUN_800A3598` zera cmds via ela? não: usa `+0x04/idx` | C |
| `+0x18` | (`param_9[6]`) array p/ `FUN_801A62C4` (canal 10) | C |
| `+0x20` | registro atual de input (`*(mgr+0x20)+0xC` lido por `FUN_800A74BC`) | C |
| `+0x50` | tabela/objeto de som/ação (`FUN_800CDF5C`) | FE |
| `+0x5C` | canal dos callbacks | C |
| `+0x60` | objeto de mapeamento de teclas (`FUN_80215188/80215140`) | C |
| `+0x4C` | fila de eventos (`+0xC` count, `+0x30` flag, `+0x4C`, `+0x58`) | C |
| `+0x3314` | **índice de ctrl (0/1)** | C |
| `+0x3318` | (auxiliar 1, `-1` = desativado) | C (valor) |
| `+0x331C` | (auxiliar 2; `0x53` → 4 em `FUN_800A7488`) | C (valor) |
| `+0x3320` | getter (`FUN_800A3218`) | C |
| `+0xCC0` | gate de eventos (≠0 permite `FUN_80116698` escrever) | C |
| `+0xCC4` | contagem/limite de registros de `FUN_800A2E3C` (<0x61, <0x21) | C |
| `+0xCC6/+0xCC7` | cache de seleção (`FUN_800A2BE4`) | C |
| `+0xCCE` | flag "fila travada" (`FUN_800A35F8` exige 0) | C |

**Estrutura do ctrl (0x400 B):** `+0x00..0x0C` = 4 métodos (vtable funcional
`FUN_8009A8D0/AA58/AB48/AB7C`), `+0x10 = &DAT_8049287E`, `+0x14 = subB (C38(2))`,
`+0x18 = subA (BE8(2))`, `+0x58` = flag de "ativo/1", `+0x70/71/72` = flags de gating de
`FUN_8009BE04`, `+0x0C` = ponteiro de tabela interna, `+0xA0` = limite, `+0xC0 + tipo*4` =
ponteiro de lista de eventos, `+0x28..0x4C` = **os 10 comandos**. **C**.

---

## 6. G2 — PROJETO DA ALTERNÂNCIA ESCOPADA

### 6.1 Onde o personagem lê input

Cadeia por frame (todas C):

```
FUN_80074EB8  (varre atores; bit31 de +0x9C)
   → vtable+0x54/+0x0C/+0x10
       vtable+0x10 = FUN_800938DC(ator):   ← PONTO DO ESCOPO
           FUN_800F35D4(ator)              ← estado/controle/ação do personagem
               FUN_8006454C(ator)          ← matriz visual (sem input)
               vtable(+0x148)+0x10         ← ações
           12x componentes +0x26C
```

Leituras de input ocorrem dentro de `FUN_800F35D4` (e/ou componentes) via
`FUN_800A7934`→`FUN_800A3264`→`FUN_800A2D40` (índice lido a cada acesso). Ponto exato de
cada leitura: **P** (próxima sessão — varredura de `FUN_800A7934/A3264` nos decomps).

### 6.2 Escopo mínimo

**Alternância no consumidor (C2):** em torno de `FUN_800938DC(ator_P2)`:

```text
save = *(mgr+0x3314)
*(mgr+0x3314) = 1
FUN_800938DC(ator_P2)          // leitura → ctrl[1]
*(mgr+0x3314) = save
```

Como `FUN_800A2D40` re-deriva o ctrl em **cada** leitura, todas as leituras indiretas
dentro do escopo (incluindo por vtable) vão para ctrl[1]. **C** (propriedade) +
**FE** (cobertura de toda a cadeia `+0x10`).

**Risco do produtor:** `FUN_80116698` roda no updater de cena (`FUN_8011966c`) **fora** do
escopo, escrevendo sempre no ctrl do índice corrente (= 0) com input do canal 0. Ou seja:
**ctrl[1] nunca será preenchido nativamente** — é bloco reservado, sem produtor (a pergunta
crítica da missão tem esta resposta: o jogo original decide por **não usar** o segundo bloco
no gameplay; `FUN_800A3580(reg,1)` nunca é chamada com 1 no DOL — única escrita achada é
com 0). **C** para o produtor com canal 0; **FE** para "nunca chamada com 1"
(varredura de chamadas a `FUN_800A3580` concluída: `FUN_800A3310` apenas, com 0).

**Cobertura do produtor (obrigatória):** a cave de frame (já existente em `0x80408000`,
chamada 1×/frame via hook `0x800F35E8`) deve, após o produtor nativo:

```text
para o P2: replicar as escritas de FUN_80116698 lendo o registro de input do CANAL 1
           e escrevendo em FUN_8009BF04(ctrl[1], cmd, val)
```

Como `FUN_80116698` é chamada com ids 0x1d/0x1e/0x1f/0x20 conforme estado do jogo, o
replicador pode simplesmente chamar `FUN_80116698(id_corrente, struct_input_canal1)` com
`*(mgr+0x3314) = 1` escopado — ou copiar a struct de input do canal 1 para a posição
esperada e alternar o índice. **H** (design), baseado em funções C.

### 6.3 Segurança da alternância

- **Reentrância:** o escopo é linear no frame (varredura de atores sequencial); não há
  aninhamento conhecido de `FUN_800938DC`. Salvar/restaurar 4 B é suficiente. **FE**.
- **NPCs:** `FUN_80067CF0` (variante NPC) também roda dentro de `FUN_80074EB8`? — NPCs
  usam outra cadeia; alternar o índice apenas para o ator P2 não afeta os demais
  (o índice volta a 0 no restore). **C** (mecânica do restore).
- **Scripts concorrentes:** `FUN_8010D6F0` lê `+0x3314` para decisões — scripts não devem
  rodar dentro do escopo do P2. Se rodarem, veriam índice 1. Mitigação: escopo **mínimo**
  (apenas `FUN_800938DC`), não em `FUN_80074EB8` inteiro. **C** do risco, mitigação FE.
- **Campos além de `+0x3314`:** o buffer `+0x28..` já é separado por ctrl; `+0x3318/+0x331C`
  não participam de eixo/botão; `+0x20` (registro atual do produtor) é usado pelo produtor,
  não pelo consumidor — se o replicador do produtor usar a mesma struct de input,
  **não** alterar `mgr+0x20` no escopo do consumidor. **FE**.
- **Consumo único:** `FUN_800A3598` (zera 10 cmds) existe mas nenhum chamador por frame foi
  confirmado; os comandos são sobrescritos a cada passada do produtor (comandos 1–8 sempre
  reescritos). **FE**.

### 6.4 Conclusão G2

**Viável** com 2 pontos: (a) alternância de 4 B em torno de `FUN_800938DC(ator_P2)`;
(b) replicador do produtor para o canal 1 escrevendo direto em `ctrl[1]`. Não é necessário
tocar em `FUN_8006454C`, vtables, nem no manager além de `+0x3314`. **C/FE**.

---

## 7. G3 — O DISPOSITIVO FÍSICO E O CANAL 1

- Struct de input: registros de `0x60` B indexados por `param_2[0x53]` na tabela base
  `-0x7fb63b00` (endereço real PENDENTE de resolução de relocação — é constante negativa
  SDA; base provável `DAT_805711CC`-adjacente). Campos: `+0x20` ponteiro-buffer anterior,
  `+0x24` valor anterior, `+0x28..0x4C` timers, `+0x48..0x4F` botões rotulados 0..3,
  `+0x50` eixo, `+0x51` estado, `+0x52` (`FUN_800C8C58`), `+0x53` máscara de botões,
  `+0x54` buffer. **C** (leitura das funções accessor).
- **Distinção de dispositivos:** nenhum ramo Wiimote/Nunchuk/Classic no caminho
  `FUN_80116698` — o acesso é uniforme por registro. A resolução do registro (`+0x53`)
  acontece **antes** (camada de entrada física). **FE** de uniformidade; a camada física
  (WPAD/KPAD) é o bloco `FUN_80118xxx` (`FUN_80118CD8/D3A4/E24/F50` = mapeamento de teclas
  com tabela `+8`/`+0xC`/`+4`), que consulta `FUN_800A51F8(0x10/0x12)` — configuráveis.
  **FE**.
- **Segundo dispositivo:** o jogo é single-player; **não existe caminho nativo** que alimente
  o registro do canal 1 com input físico distinto — o mesmo registro é usado sempre
  (`param_2[0x53]` fixo). **FE**. Logo, o P2 precisará de: (i) um segundo registro de input
  preenchido pelo hook a partir do canal 1 do Dolphin (leitura da memória de input do
  emulador ou replicando `FUN_80116698` com índice 1), ou (ii) injeção direta nos comandos
  de `ctrl[1]`. Opção (ii) é a menor: **a cave escreve os 10 words de `ctrl[1]` por frame**
  a partir da leitura física do canal 1. **FE/H**.
- Estado entre frames: `FUN_80116608` usa buffer `+0x20` do registro (hold/repeat) —
  um produtor simulado deve manter esse buffer. **C**.

---

## 8. HOOK EXISTENTE (0x800F35E8)

- Interceptar `bl FUN_8006454C` no frame-loop: chamada **uma vez por entidade por frame**
  (o frame-loop despacha cada ator), não 1×/frame. **FE** (o alvo original
  `bl 0x8006454C` é o mesmo usado por `FUN_800F35D4`/`FUN_80067CF0`; a origem do bl
  interceptado é o loop de update de atores — verificar caller exato: **P**).
- A cave atual (268 B) contém dispatcher + original + hook_frame_entry + spawn —
  **não** é o escopo do C2; precisa de novo módulo (sem alterá-la aqui). **C** (docs 10/12).
- `FUN_8006454C` não lê input → hook atual **não** serve como ponto de alternância de
  controlador. O ponto certo é `FUN_800938DC` (ou `FUN_800F35D4`). **C** (corpo de
  FUN_8006454C).
- Risco de dupla execução: se a cave atual também chama `FUN_8006454C`, um segundo hook em
  `FUN_800938DC` não duplica (cadeias distintas). **FE**.

---

## 9. DIAGRAMA REAL DO FLUXO

```text
INPUT FÍSICO (camada WPAD — FUN_80118xxx: mapeamento de teclas FUN_80118E24/F50)
        |
        v
REGISTRO DE INPUT (tabela 0x60 B/registro; base -0x7fb63b00; campo +0x53 = índice)
        |       [+0x50 eixo | +0x53 máscara | +0x20/0x24 buffer anterior]
        v
PRODUTOR: FUN_8011966c (updater de cena, 1×/frame) → FUN_80116698(id 0x1d/1e/1f/20)
        |       FUN_800C8B88/C8CA4/C8CC4/C8BB8/C8C58 + FUN_80149898/80116608
        v
SELEÇÃO: FUN_800A2D40(mgr) = *(mgr + *(mgr+0x3314)*4 + 4)     ← ÚNICO seletor (global)
        |
        v
BUFFER: FUN_8009BF04(ctrl, cmd 1..8, val) → ctrl+0x28+cmd*4   [10 words]
        |           (cmd 0 = stick via FUN_800ACD2C; gating FUN_8009BE04 p/ fila de ação)
        v
CONSUMIDOR: FUN_800A7934(cmd) → FUN_800A3264 → FUN_8009BF34     (a cada leitura)
        |
        v
ATOR: FUN_80074EB8 (por frame, bit31 +0x9C)
        → vtable+0x10 = FUN_800938DC(ator)      ← ESCOPO DA ALTERNÂNCIA
            → FUN_800F35D4(ator)
                → FUN_8006454C(ator)            ← matriz visual (sem input)
                → vtable(+0x148)+0x10           ← ações/estado (lê comandos) [FE]
            → 12x componentes +0x26C (vtable+0x10)
        v
MOVIMENTO / ANIMAÇÃO / AÇÕES
```

Pontos não comprovados marcados: `[FE]`/`[P]` no texto.

---

## 10. ANÁLISE DE VIABILIDADE

| Pergunta | Resposta | Base |
| --- | --- | --- |
| Usar os dois blocos? | **Sim** — já alocados e o consumidor deriva o bloco por índice a cada leitura | C |
| Entrada física independente? | **Não nativamente**; exige produtor P2 no hook (leitura canal 1 → ctrl[1]) | FE |
| Associar ator↔índice sem duplicar manager? | **Sim** — alternância de 4 B em torno de `FUN_800938DC(ator_P2)`; nenhum campo no ator é necessário | C/FE |
| Preservar Raguna? | **Sim** — ctrl[0] e índice 0 permanecem intactos fora do escopo | C |
| Menor alteração | (a) 2 hooks/branches: um em `FUN_800938DC` (save/idx/chamada/restore); (b) preencher `ctrl[1]+0x28..` no hook de frame a partir do canal 1 | FE |
| Primeiro protótipo | **POC-1:** com jogo rodando e Raguna ativo, cave de frame escreve `FUN_8009BF04(ctrl[1], 2, 5)` (eixo) + `FUN_8009BF04(ctrl[1], 1, índice)` a cada frame; alternância escopada em `FUN_800938DC(pool5)` (ator P2 já spawnado); observar P2 andar com input sintético enquanto Raguna responde ao controle 0 | — |
| Impedimentos após independência | spawn PC07 (classe 0x23/W4), recursos L1/L2/L3 compartilhados (modo 1), câmera dupla, transição de área | docs anteriores |

---

## 11. COMPARAÇÃO C2 × C3 (protótipo module.c)

- O protótipo C3 (`02-implementacao/D-modulo-powerpc/src/module.c`) já prevê registro P2 e
  hook por entidade — **compatível** com a descoberta de que o ponto certo é
  `FUN_800938DC`/`FUN_800F35D4` e não `FUN_8007E64C`/`FUN_8006454C`. **FE**.
- C2 puro exige tocar no produtor (replicador); C3 resolve isso com registro próprio que
  pode ser alimentado pela mesma leitura de canal 1. **Solução híbrida recomendada:**
  consumidor via alternância escopada C2 (código mínimo, usa funções nativas); produtor
  via módulo C3 (cave de frame escrevendo em `ctrl[1]`). Não duplicar buffers.
- Risco de duplicação de processamento: se o produtor do módulo e o nativo rodarem sobre o
  mesmo ctrl → comandos inconsistentes; evitar escrevendo **só** em `ctrl[1]`. **C**.

---

## 12. RISCOS

1. `FUN_8010D6F0` lê `+0x3314` — scripts dentro do escopo do P2 mudam de ramo. Escopo
   mínimo mitiga. **C** (risco).
2. `FUN_80116608` (hold/repeat) usa buffer do registro — produtor P2 deve manter esse
   estado. **C**.
3. `FUN_800A35F8` exige `+0xCCE == 0` para processar fila — fila de eventos do manager é
   compartilhada; se o P2 disparar ações, entram na mesma fila. **FE** (investigar impacto
   no protótipo).
4. Endereço real da tabela `-0x7fb63b00` não resolvido (SDA). **P**.
5. Caller exato do `bl FUN_8006454C` interceptado pelo hook (loop por ator ou único).
   **P**.

---

## 13. DECISÃO TÉCNICA RECOMENDADA

**Híbrido C2 (consumidor) + módulo C3 (produtor):**

1. Cave A (alternância): hook/branch em `FUN_800938DC` (0x800938DC) — se `r3 == pool5`:
   save `+0x3314` → 1 → call original → restore; senão call original.
2. Cave B (produtor P2): no hook de frame já existente, para o canal 1: ler registro de
   input do canal 1 (ou ler bloco de input do Dolphin) e escrever
   `FUN_8009BF04(ctrl[1], cmd, val)` para cmd 1,2,3,4,6 (mínimo de movimento).
3. Nenhuma mudança em `FUN_8006454C`, `FUN_800A2D40`, `FUN_8009ABD8` ou vtables.

**Próximas etapas (ordenadas):**

1. Varredura de `FUN_800A7934/A3264` no decomp completo → tabela de consumidores (fecha G1).
2. Resolver endereço real da tabela `-0x7fb63b00` (relocação SDA) e identificar o registro
   do canal 1 (fecha G3).
3. Confirmar caller do `bl 0x8006454C` no hook (por entidade?).
4. Preparar caves A e B (Capstone, sem aplicar).
5. POC-1 (dinâmico, com autorização).

**Primeira tarefa da próxima sessão:** executar a varredura de todas as ocorrências de
`FUN_800a7934`/`FUN_800a3264`/`FUN_800a796c` em todos os `decomp_*.c` e produzir a tabela
"consumidor → cmd → campo do ator" (fecha G1), consultando
`01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/` (grep por
`FUN_800a7934|FUN_800a3264|FUN_800a796c`) e cruzando com `FUN_800938DC`/`FUN_800F35D4`.
