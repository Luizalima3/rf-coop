# Revisão do pool de cena 0x8C e do callback FUN_8007B1A8

**Data:** 13/12/2026
**Natureza:** auditoria estática (decompilação + assembly do DOL) e revisão documental.
**Sem escrita na RAM, sem hook, sem spawn, sem commit/push.**
**HEAD auditado:** `4a9449b8892403b5b878adad002e69edec014a75` (branch `main`, árvore limpa no início da sessão).

**Legenda:**
- **C** = CONFIRMADO ESTATICAMENTE (assembly/decompilação do DOL)
- **CR** = CONFIRMADO EM RUNTIME (registro histórico do repositório; não reproduzido nesta sessão)
- **FE** = FORTE EVIDÊNCIA
- **H** = HIPÓTESE
- **NI** = NÃO INVESTIGADO
- **NE** = NÃO ENCONTRADO na busca realizada
- **PENDENTE** / **REFUTADO** = estados auxiliares (não substituem a classificação):
  pendente quando só o runtime decide; refutado quando o oposto é confirmado.

---

## 1. Método e fontes

| Fonte | Uso |
|---|---|
| `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_*.c` | descompilação Ghidra |
| `01-engenharia-reversa/decomp/decomp_ruf/build/asm/auto_fn_*.s` | assembly gerado pelo decomp-toolkit |
| `01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt` | nomes de funções e labels (`_savegpr_25`, `_restgpr_25`, ...) |
| `01-engenharia-reversa/decomp/decomp_ruf/original/main.dol` | desmontagem PowerPC direta (Capstone; instruções `psq_*` lidas dos `.s` gerados) |

Nenhum documento antigo foi apagado. As afirmações antigas são citadas e reclassificadas
neste documento; os arquivos originais continuam no repositório como evidência histórica.

---

## 2. Cadeia estática de chamadas

### 2.1 Caminho de desenho que chega a FUN_80089454

```
FUN_8005D27C (decomp_001.c:17174)
  └─ FUN_8005AA0C(param_9, param_10)            decomp_001.c:15549
       ├─ FUN_8005AB74(param_9, param_10, 1)    decomp_001.c:15582
       ├─ FUN_8005AB74(param_9, param_10, 2)    decomp_001.c:15583
       └─ FUN_8005AB74(param_9, param_10, 4)    decomp_001.c:15585
            └─ FUN_8008BF14(0x8046D8C8, camada)  decomp_001.c:15674/15678/15684
                 r0 = *(0x8046D8C8 + 0x4150)     ; DAT_80471A18
                 r3 = 0x8046D8C8 + r0 * 0x4150
                 b  FUN_80089454                ; cauda, sem bl
                      └─ percorre *(cena+0x2288) registros de 0x8C bytes
```

Assembly de `FUN_8008BF14` (`main.dol`, 0x8008BF14):

```asm
8008BF14: lwz    r0, 0x4150(r3)     ; indice da cena atual
8008BF18: mulli  r0, r0, 0x4150
8008BF1C: add    r3, r3, r0         ; cena = base + indice*0x4150
8008BF20: b      0x80089454         ; tail call; r4 = mascara permanece
```

No dump do Ghidra, `FUN_8008bf14` aparece como `FUN_80089454(); return;`
(`decomp_003.c:3601-3606`) porque o decompilador perdeu o argumento ao tratar
`FUN_80089454` como `void(void)`. O assembly mostra o cálculo e a passagem de `r4`.
**C.**

O chamador `FUN_8005AB74` carrega `r3 = 0x8046D8C8` e `r4 = r31 = param_3`
(camada 1/2/4) imediatamente antes de cada `bl`:

```asm
8005AD28: lis    r3, -0x7fb9
8005AD2C: mr     r4, r31
8005AD30: addi   r3, r3, -0x2738    ; 0x8046D8C8
8005AD34: bl     0x8008BF14
```

`FUN_8005AB74` é chamada por `FUN_8005AA0C`, que por sua vez é chamada por
`FUN_8005D27C` com `param_10 = 0xFFFFFFFF` (todos os bits) nos casos normais
(`decomp_001.c:17189-17239`). **C.**

### 2.2 Caminho que POPULA os registros

```
FUN_80074640 (decomp_002.c:12130)
  └─ FUN_8008B6B4(cena)                          decomp_002.c:12150
       ├─ FUN_80085A3C()
       ├─ FUN_80086DE8(cena)                     decomp_002.c:25253  <-- POPULADOR
       ├─ FUN_80086A9C(cena)
       ├─ FUN_80085568(cena)
       └─ FUN_80087FCC(cena, +0x3158, +0x3154)
```

Assembly de `FUN_8008B6B4` confirma `r3 = r31 = param_1` (cena) antes do `bl` ao
populador:

```asm
8008B6C4: mr     r31, r3
8008B6C8: bl     0x80085A3C
8008B6CC: mr     r3, r31
8008B6D0: bl     0x80086DE8
```

`FUN_80074640` usa a cena corrente `&DAT_8046D8C8 + DAT_80471A18*0x4150`
(`decomp_002.c:12150`). **C.**

### 2.3 Caminho que ATUALIZA peso/flag dos registros

```
FUN_8008BF34(cena) (decomp_003.c:3634)
  └─ FUN_80089654(cena)                          decomp_003.c:3651
       para i < cena+0x2288:
         atualiza +0x7B0 (peso, passo 1/15, faixa [0,1])
         atualiza +0x7B4 (0 se peso == 1.0; 1 caso contrario)
         FUN_8007B16C(entidade, 0 ou 1)
```

**C.**

---

## 3. ABI de FUN_80255A04 / FUN_80255A50

`symbols.txt`:

```
_savegpr_25 = .text:0x80255A04
_restgpr_25 = .text:0x80255A50
```

Assembly:

```asm
80255A04: stw r25, -0x1c(r11)
80255A08: stw r26, -0x18(r11)
80255A0C: stw r27, -0x14(r11)
80255A10: stw r28, -0x10(r11)
...
80255A50: lwz r25, -0x1c(r11)
80255A54: lwz r26, -0x18(r11)
...
```

São helpers de prólogo/epílogo do compilador Metrowerks: salvam/restauram
`r25..r31` na moldura apontada por `r11`. **Não leem nem escrevem `r3`/`r4`, e não
retornam valor.** **C.**

No prólogo de `FUN_80089454`:

```asm
80089470: addi r11, r1, 0x40
80089474: bl   _savegpr_25
80089478: ...
8008949C: mr   r26, r3        ; cena   (parametro da funcao)
800894A4: mr   r27, r4        ; mascara (parametro da funcao)
```

O Ghidra trata `_savegpr_25` como função que devolve `r3:r4` em 64 bits
(`uVar11 = FUN_80255a04(); iVar3 = (int)((ulonglong)uVar11 >> 0x20);`). Isso é um
artefato da recuperação de ABI: os valores em `r3`/`r4` são simplesmente os
parâmetros que a própria `FUN_80089454` recebeu. **Não existe “struct de retorno
de 64 bits”.** A assinatura real é:

```c
void FUN_80089454(int cena, uint mascara);
```

O mesmo vale para `FUN_80089654` (`iVar3 = FUN_80255a04()` em `decomp_003.c:1521`):
`cena` é o `r3` recebido de `FUN_8008BF34`. **C.**

Evidência de runtime que confirma `r4` como máscara de camada:
`00-comum/evidencias/legado_experimentos/experimento_pool_resultado.txt` registra três hits em
`0x80089470` com `r3 = 0x8046d8c8`, `r31 = r4 = 1`, depois `2`, depois `4`.
**CR** (registro histórico).

---

## 4. Estrutura dos registros da cena

### 4.1 Endereçamento

| Item | Fórmula | Classificação |
|---|---|---|
| Cena | `0x8046D8C8 + indice*0x4150`, `indice = *(u32*)(0x8046D8C8+0x4150)` = `DAT_80471A18` | **C** |
| Contagem | `*(s32*)(cena+0x2288)` | **C** |
| Base do registro (modelo refinado) | `cena + 0x730 + i*0x8C` | **FE**: `+0x730` e `+0x7A4` são indexados com o mesmo `i` e passo `0x8C`; o encaixe de exatamente 50 registros até `+0x2288` sustenta a base |
| Forma do decomp | `entrada = cena + i*0x8C`, campo = `entrada + 0x7A4` = registro + 0x74 | **C** (aritmética equivalente) |
| Capacidade | `(0x2288-0x730)/0x8C = 50` | **C**; o populador usa `contagem < 0x32` (50) |

### 4.2 Campos do registro (relativos a `cena+0x730+i*0x8C`)

| Offset | Offset absoluto | Conteúdo comprovado | Classificação |
|---|---|---|---|
| `+0x00` | `+0x730` | vetor espacial usado por `FUN_80089654` via `FUN_800CB688`; gravado pelo populador via `FUN_800CA4DC` | **C** (uso); semântica exata **NI** |
| `+0x74` | `+0x7A4` | ponteiro repassado a `FUN_8007B194` e a `FUN_8007B1A8`; populador grava `objeto+0x70` (raiz visual) | **C** |
| `+0x78` | `+0x7A8` | entidade repassada a `FUN_8007B16C` e ao callback `+0x5C`; populador grava o filho da árvore visual | **C** |
| `+0x7C` | `+0x7AC` | máscara ANDada com a máscara de camada; populador grava 1, 2 ou 4 | **C** |
| `+0x80` | `+0x7B0` | float comparado com `0.0` no laço; peso atualizado por `FUN_80089654` (passo 1/15, faixa [0,1]) | **C** |
| `+0x84` | `+0x7B4` | inteiro exigido `!= 0` no laço; escrito por `FUN_80089654` (0 se peso == 1.0, senão 1) | **C** |
| `+0x88` | `+0x7B8` | flags de horário; bits `0x3800`, `0x800`, `0x1000` | **C** |

O campo `+0x7B4` **não é** uma flag estática de “ativo”: ele é reescrito a cada
frame pelo atualizador de fade. **C.**

### 4.3 O que o populador grava (FUN_80086DE8)

Trecho de `decomp_002.c:25357-25372` (limite `< 0x32`):

```c
while ((iVar5 = (int)*(short *)(*(int *)(iVar5 + 0x3c) + 0x6a), iVar5 != -1 &&
       (*(int *)(iVar2 + 0x2288) < 0x32))) {
  iVar5 = *(int *)(piVar9[0x1c] + 0x38) + *(int *)(piVar9[0x1c] + 0x3c) * iVar5;
  *(int *)(iVar2 + count*0x8c + 0x7a8) = iVar5;          // entidade
  *(int *)(iVar2 + count*0x8c + 0x7a4) = piVar9[0x1c];   // raiz visual (objeto+0x70)
  *(float *)(iVar2 + count*0x8c + 0x7b0) = 1.0f;
  *(int *)(iVar2 + count*0x8c + 0x7b8) = piVar9[0x24];
  ...
  *(undefined4 *)(iVar2 + count*0x8c + 0x7ac) = 1/2/4;   // conforme camada
  ...
  *(undefined4 *)(iVar2 + count*0x8c + 0x7b4) = 0;
  *(int *)(iVar2 + 0x2288) = *(int *)(iVar2 + 0x2288) + 1;
}
```

O populador **zera a contagem** no início (`decomp_002.c:25339`) e a reconstrói
percorrendo a lista de objetos da cena (`cena+8`). Portanto a contagem é um valor
**por cena e por frame**, não uma constante. **C** (reconstrução por frame);
**CR** para o valor 14 observado; **H** para “varia entre cenas” (estruturalmente
esperado, não medido em outras cenas).

### 4.4 A máscara

O byte `skeleton+0x61` (lido em `FUN_80030D1C`) seleciona a camada. O populador
mapeia `0 → 1`, `1 → 2`, `<3 → 4`. `FUN_80030D1C` usa o mesmo byte para montar as
listas `+0x78/+0x80/+0x88` do container visual. **C.**

---

## 5. Semântica comprovada das funções

### 5.1 FUN_8007B16C(entidade, valor) — bit 0x10

Assembly (`0x8007B16C`):

```asm
8007B16C: cmpwi r4, 0
8007B170: beq   0x8007B184
8007B174: lhz   r0, 0x34(r3)
8007B178: ori   r0, r0, 0x10
8007B17C: sth   r0, 0x34(r3)
8007B180: blr
8007B184: lhz   r0, 0x34(r3)
8007B188: rlwinm r0, r0, 0, 0x1c, 0x1a
8007B18C: sth   r0, 0x34(r3)
```

Seta (valor != 0) ou limpa (valor == 0) o bit `0x10` do `u16` em `entidade+0x34`.
**Não é o bit `0x1000`.** **C.**

### 5.2 FUN_8007B194(objeto) — contexto de renderização

Assembly:

```asm
8007B194: mr   r4, r3
8007B198: lwz  r3, 0x70(r3)
8007B19C: lwz  r4, 0x74(r4)
8007B1A0: b    0x80040144
```

`FUN_80040144(param1, param2)` grava o contexto global em `0x803BE670/674`
(recurso e ID), `0x803BE67C = -1`, `0x803BE680 = 0`, `0x803BE690 = 2`,
`0x803BE691 = 1`, salva `0x803BE692/693`, zera `0x803BE696/697` e chama
`FUN_8004004C`. **Não escreve matriz de esqueleto.** É a mesma conclusão já
registrada em `LOG.md` (FATO 1, 02/12) e em `CICLO_ATUALIZACAO_ESQUELETO.md`.
**C.**

O par `+0x70/+0x74` foi chamado de `HXMB`/`ID` nos documentos antigos. O código
comprova apenas que são repassados ao contexto global; o nome `HXMB` é
**H** (rótulo de recurso), não comprovado aqui.

### 5.3 FUN_8007B1A8(objeto, entidade) — despachante de desenho

Assembly (`0x8007B1A8`):

```asm
8007B1B8: mr   r31, r4        ; entidade
8007B1C0: mr   r30, r3        ; objeto (nodeA)
8007B1C4: mr   r3, r31
8007B1C8: bl   0x80031774     ; teste de visibilidade da ENTIDADE
8007B1CC: cmpwi r3, 0
8007B1D0: beq  0x8007B1EC
8007B1D4: lwz  r12, 0x5c(r31) ; callback da entidade
8007B1D8: mr   r3, r30
8007B1DC: mr   r4, r31
8007B1E0: mtctr r12
8007B1E4: bctrl              ; callback(nodeA, entidade)
8007B1E8: bl   0x80040278     ; marca estado de render para finalizar
```

- `FUN_80031774(entidade)` exige `(flags+0x34 & 0x3010) == 0x3010` e, se houver limite
  global de desenho, aceita `flags & 0x2` (cull off). **C.**
- `FUN_80040278()` grava `DAT_803BE698 = 1` (consumido depois por
  `FUN_8004028C`). **C.**
- O callback vem de `entidade+0x5C`. **C.**
- Chamadores de `FUN_8007B1A8` no DOL como chamada direta (`bl`): apenas
  `FUN_80089454` (varredura dos `auto_fn_*_text.s`). **C.**

**Conclusão:** `FUN_8007B1A8` é despachante de desenho. A afirmação antiga de que
seria “callback de animação” está **REFUTADA**. A animação/esqueleto é outro
caminho (`ent+0x3C`, `FUN_80031620`).

### 5.4 Escolha do callback (+0x5C): FUN_8007C218

`decomp_002.c:17537-17563`:

```c
if (*(int *)(param_1 + 0x38) == 0) return NULL;
if ((*(ushort *)(param_1 + 0x34) & 0x100) == 0) return FUN_8007BF90;
return FUN_8007C164;
```

`FUN_8007C250` instala o resultado em `+0x5C`. **C.**
Instâncias em runtime já observadas com os dois callbacks em
`INVENTARIO_ENTIDADES_FUN_8007BF90.md` (**CR**).

### 5.5 FUN_8007BF90 e FUN_8007C164

| Função | Caminho | Evidência |
|---|---|---|
| `FUN_8007BF90` | **não skinned**: escolhe transformação por `+0x37`, carrega matriz (`FUN_8004CC20` em `0x8007C0EC`) e **submete geometria** (`FUN_8003A404` em `0x8007C124` / `FUN_8003A8C0` em `0x8007C118`) | **C** |
| `FUN_8007C164` | **skinned**: `FUN_80031620` (matrizes por osso) em `0x8007C1BC`, depois `FUN_8003A22C` (streaming de vértices) em `0x8007C1E4` | **C** |

A assinatura do Ghidra para B90 (`undefined8 param_1, double param_2, ...` e
`param_4` como entidade) é enganosa. O assembly mostra `r4 = entidade`
(`0x8007BFAC: mr r28, r4`); `r3 = nodeA` é o contexto. **C.**

---

## 6. Erro dos validadores antigos

Os scripts `varrer_pool_completo.py`, `inspecao_pool_cena.py` e
`achar_pool_cena.py` (versões antigas) e `experimento_pool_esqueleto.py`:

1. percorriam `base = cena + i*0x8C` e varriam `[base, base+0x8C)`;
2. os campos usados pelo jogo estão em `base+0x7A4 .. base+0x7B8`, **fora** dessa
   faixa (o registro real começa em `cena+0x730+i*0x8C`);
3. `varrer_pool_completo.py` ainda multiplicava o offset por 4 duas vezes
   (`enumerate(range(0,0x8C,4))` → `o*4`);
4. não validavam a contagem (`+0x2288`) nem os ponteiros antes de usá-los;
5. `inspecao_pool_cena.py` fixava 14 entradas;
6. `experimento_pool_esqueleto.py` escrevia na tabela de classe
   (`0x8049B035+5*0x38`) e na mailbox (`0x80408220`).

**Consequência:** a varredura “zero referências” de `POOLS_DECISAO_06_12.md` §2 e
`CAMINHO_DESENHO_REAL_06_12.md` §1.2 **não testou os campos que importam**.

### Correções aplicadas nas ferramentas

- `00-comum/ferramentas/core/pool_cena.py` (novo): constantes, aritmética de
  endereços, validação de contagem, plausibilidade de ponteiros, decodificação
  dos campos e filtro de horário. Somente leitura.
- `00-comum/ferramentas/debug/inspecao_pool_cena.py`: reescrito para ler a cena
  atual (`+0x4150`), validar a contagem, ler os registros de `0x8C` bytes,
  validar ponteiros antes de acessar `nodeA+0x70/+0x74` e `entidade+0x34/+0x5C`,
  e salvar `registros.bin`, `registros.json` e `relatorio.txt`.
- `00-comum/ferramentas/debug/varrer_pool_completo.py`: varre o registro inteiro
  e reporta endereço absoluto + offset + campo.
- `00-comum/ferramentas/debug/achar_pool_cena.py`: breakpoint documentado como
  prólogo (`r3=cena`, `r4=máscara`), contagem validada, campos nos offsets certos.
- `00-comum/ferramentas/experimentos/experimento_pool_esqueleto.py`: agora
  somente leitura.
- `00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py` (novo): recebeu o
  código de escrita que estava no experimento; **não executar sem autorização**.
- `00-comum/ferramentas/tests/test_pool_cena.py` (novo): 27 testes offline de
  endereçamento, capacidade, validação, decodificação e filtro de horário.

---

## 7. O que continua válido

| Afirmação histórica | Classificação mantida |
|---|---|
| Três hits em `0x80089470` com `r3=0x8046D8C8`, `r4=1/2/4` | **CR** (sessão registrada) |
| Contagem `*(cena+0x2288) = 14` naquela sessão/cena | **CR** (valor pontual) |
| `+0x7A4`/`+0x7A8` não nulos nas entradas lidas | **CR** |
| `+0x7AC` observado como 2 ou 4 | **CR** (valores possíveis: 1, 2, 4) |
| `+0x7B0 = 1.0` observado | **CR** (peso saturado) |
| `+0x7B4 = 0` em todas as entradas lidas | **CR** (peso == 1.0 ⇒ 0; não é “inativo”) |
| `FUN_8007B194` não escreve matriz | **C** (já registrado em `LOG.md` e `CICLO_ATUALIZACAO_ESQUELETO.md`) |
| `FUN_8007BF90` é o caminho não skinned e submete geometria | **C** |
| `FUN_8007C164` é o caminho skinned | **C** |
| `FUN_800318A8` percorre camadas e chama `+0x5C` | **C** |
| Os 40 hits do despachante global com `r3=0x91DB3CE0` | **CR** (sessão) |

---

## 8. Conclusões que precisam ser rebaixadas para pendente

| Documento | Afirmação antiga | Nova classificação |
|---|---|---|
| `POOLS_DECISAO_06_12.md` §2 | “o pool de cena não contém os personagens; hipótese refutada” | **PENDENTE** — a varredura usou a região errada; o populador insere entidades das raízes visuais da lista de objetos da cena |
| `CAMINHO_DESENHO_REAL_06_12.md` §1.2 | idem | **PENDENTE** |
| `MAPA_POOL_ESQUELETO.md` §3 | “nenhuma das 14 entradas aponta para a raiz do Raguna” | **PENDENTE** — só uma leitura pontual de `+0x7A4`; falta enumeração validada ao longo de frames/cenas |
| `MAPA_POOL_ESQUELETO.md` §3 | `+0x7B4` = “flag” (interpretada como ativo) | **CORRIGIDO**: estado de fade reescrito por `FUN_80089654` |
| `CAMINHO_DESENHO_DECOMP_06_12.md` §2 | `iVar3 = raiz da cena retornada por FUN_80255a04` | **REFUTADO**: `_savegpr_25`; cena é parâmetro |
| `CAMINHO_DESENHO_DECOMP_06_12.md` §2 | `FUN_8007B1A8` = callback de animação | **REFUTADO**: despachante de desenho |
| `CAMINHO_DESENHO_DECOMP_06_12.md` §1.1 | bit `0x1000` setado/limpo por `FUN_8007B16C` | **REFUTADO**: o bit é `0x10`; `0x1000` é usado na montagem das listas de camada (`FUN_80030D1C`) |
| `CAMINHO_DESENHO_DECOMP_06_12.md` §1.1 | bit `0x2000` = “matriz de esqueleto pronta” | **HIPÓTESE** (sem evidência) |
| `AUDITORIA_ANIMACAO_INDEPENDENTE.md` §1 | “callback de animação `FUN_8007b1a8(ent, mesh)`” | **REFUTADO**: caminho de desenho |
| `POOLS_DECISAO_06_12.md` §1 / `CAMINHO_DESENHO_REAL_06_12.md` §1.1 | H1 “confirmado” como exclusão do caminho do pool | **CR** para os 40 hits; **HIPÓTESE** para a exclusão do pool |
| Registro de “27 entidades em outra análise” | citado no pedido | **NÃO ENCONTRADO** no repositório; o único “27” relacionado é “27 paradas capturadas” (`LOG.md` linha 658), que não são entidades |

### Sobre as leituras pontuais de +0x7A4/+0x7A8

As leituras antigas (`+0x7A4` = nó A, `+0x7A8` = nó B, `LOG.md:1103-1106`) continuam
válidas como **leitura pontual (CR)**. O que não existe é uma **varredura completa e
validada** de todos os registros, em múltiplas cenas/frames, comparando `+0x7A8`
com as entidades dos Ragunas. Essa varredura precisa ser refeita.

---

## 9. Classificação consolidada

| ID | Afirmação | Classificação | Evidência |
|---|---|---|---|
| P1 | `FUN_8008BF14` calcula `base + *(base+0x4150)*0x4150` e passa a `FUN_80089454` | **C** | asm 0x8008BF14-20 |
| P2 | `FUN_80089454(cena, mascara)` recebe cena em `r3` e máscara em `r4` | **C** | asm 0x8008949C/A4; chamador 0x8005AD28-34 |
| P3 | `FUN_80255A04`/`FUN_80255A50` são `_savegpr_25`/`_restgpr_25` | **C** | symbols.txt + asm |
| P4 | A “struct de retorno de 64 bits” é artefato do Ghidra | **C** | asm; os helpers não tocam `r3/r4` |
| P5 | Contagem em `cena+0x2288`, passo `0x8C`, capacidade 50 | **C** | asm; decomp_002.c:25357; layout |
| P6 | Os campos `+0x7A4..+0x7B8` pertencem ao registro de passo `0x8C` que também contém o vetor em `+0x730`; base `0x730` | **C** (mesmo índice/passo); base exata **FE** | populador e atualizador |
| P7 | O pool é reconstruído por frame por `FUN_80086DE8` | **C** | decomp_002.c:25339; chamador 0x8008B6D0 |
| P8 | `+0x7A4` = raiz visual e `+0x7A8` = entidade filha | **C** | decomp_002.c:25359-60 |
| P9 | `+0x7AC` = máscara de camada (1/2/4) | **C** | decomp_002.c:25363-71; FUN_80030D1C |
| P10 | `+0x7B0` = peso em [0,1] atualizado em 1/15 por chamada de `FUN_80089654` | **C** | FUN_80089654 asm/decomp; FLOAT_80572938 = 1/15 |
| P11 | `+0x7B4` = estado de fade escrito por `FUN_80089654` | **C** | decomp_003.c:1544-59 |
| P12 | `+0x7B8` = flags de horário (`0x3800/0x800/0x1000`) | **C** | asm 0x80089524-0x800895E0 |
| P13 | `FUN_8007B16C` seta/limpa o bit `0x10` de `+0x34` | **C** | asm 0x8007B16C |
| P14 | `FUN_8007B194` repassa `+0x70/+0x74` a `FUN_80040144` | **C** | asm 0x8007B194 |
| P15 | `FUN_80040144` inicializa contexto global, não matriz de esqueleto | **C** | asm 0x80040144 |
| P16 | `FUN_8007B1A8` é despachante de desenho (`FUN_80031774` → `+0x5C` → `FUN_80040278`) | **C** | asm 0x8007B1A8 |
| P17 | O callback de `+0x5C` é B90 ou C164, escolhido por `FUN_8007C218` | **C** | decomp_002.c:17537-63 |
| P18 | B90 = não skinned com submissão de geometria; C164 = skinned | **C** | asm 0x8007C0EC/C118/C124; 0x8007C1BC/C1E4 |
| P19 | `rff_types.h`: `mtx[16]` se sobrepõe a `flags+0x34` | **C** (conflito) | asm; `offsetof` com devkitPPC |
| P20 | `RenderEntity` tem ponteiro em `+0x3C` entre `+0x38` e `+0x40` | **C** | `FUN_80030D1C` lê `*(child+0x3C)+0x61`; static assert |
| P21 | `RenderEntity+0x30..0x33` é desconhecido | **NI** | nenhum acesso localizado |
| P22 | Passo do array de filhos `0xC8` = `sizeof(RenderEntity)` | **FE** | array de crianças com passo `0xC8` (valor de runtime, `MAPA_POOL_ESQUELETO.md`); não é prova de alocação |
| P23 | Contagem varia entre cenas | **H** | é campo por cena/frame; só 14 foi medido |
| P24 | Pool contém personagens jogáveis | **PENDENTE** | populador insere raízes visuais da lista da cena; enumeração correta ainda não feita |
| P25 | `+0x7B4 = 0` significa entrada inativa | **REFUTADO** | 0 ocorre quando peso == 1.0 (totalmente visível) |
| P26 | `FUN_8007B1A8` é callback de animação | **REFUTADO** | asm 0x8007B1A8 |
| P27 | “27 entidades” | **NE** | não localizado no repositório |

---

## 10. Pendências que dependem do Dolphin

1. Rodar a ferramenta nova (`inspecao_pool_cena.py`) em várias cenas e frames e
   comparar `+0x7A8`/`+0x7A4` com as entidades e raízes dos Ragunas. **É a única
   forma de decidir P24.**
2. Registrar a transição de `+0x7B4` (0↔1) junto com `+0x7B0` para confirmar a
   hipótese de fade.
3. Verificar se o objeto do ator (`0x929EA3A0`) está na lista `cena+8` que o
   populador percorre.
4. Medir a contagem em pelo menos duas cenas distintas (P23).
5. Confirmar se `sizeof(RenderEntity)` é `0xC8` (P22) e se há uso de
   `+0x30..+0x33` (P21).
6. Repetir a varredura completa de referências com o core **pausado** e a cena
   correta, salvando os bytes brutos.

Enquanto isso, **não declarar o pool como definitivamente excluído dos
personagens.**

---

## 11. Arquivos alterados nesta tarefa

- `00-comum/ferramentas/core/pool_cena.py` (novo)
- `00-comum/ferramentas/debug/inspecao_pool_cena.py`
- `00-comum/ferramentas/debug/varrer_pool_completo.py`
- `00-comum/ferramentas/debug/achar_pool_cena.py`
- `00-comum/ferramentas/experimentos/experimento_pool_esqueleto.py`
- `00-comum/ferramentas/experimentos/spawn_mailbox_slot5.py` (novo)
- `00-comum/ferramentas/tests/test_pool_cena.py` (novo)
- `01-engenharia-reversa/decomp/decomp_ruf/source/include/rff_types.h`
- `01-engenharia-reversa/decomp/decomp_ruf/source/include/rff_types_completo.h`
- `01-engenharia-reversa/decomp/decomp_ruf/include_ghidra/rff_types.h`
- `01-engenharia-reversa/decomp/decomp_ruf/tests/test_rff_types_offsets.c` (novo)
- `00-comum/docs/investigacao/POOLS_DECISAO_06_12.md` (banner de correção)
- `00-comum/docs/investigacao/CAMINHO_DESENHO_DECOMP_06_12.md` (banner de correção)
- `00-comum/docs/investigacao/CAMINHO_DESENHO_REAL_06_12.md` (banner de correção)
- `00-comum/docs/mapas/MAPA_POOL_ESQUELETO.md` (banner de correção)
- `00-comum/docs/auditorias/AUDITORIA_ANIMACAO_INDEPENDENTE.md` (banner de correção)

Validação executada: `27 passed` em `test_pool_cena.py` (41 na suíte completa de
`00-comum/ferramentas/tests`) e static asserts compilados com
`powerpc-eabi-gcc` para os dois headers.
