# RECONCILIAÇÃO — ÍNDICE 1, VTABLES E MAPA PLAYER↔POOL (17/12, rodada 4)

> Corrige e substitui as conclusões não sustentadas de
> `AUDITORIA_P2_COEXISTENCIA_17_12.md`. Auditoria de reconciliação, como
> solicitado: dumps brutos versionados, contratos resolvidos por assembly,
> mapa de referências corrigido, sem escrita em RAM/hook/commit.
> Evidência bruta: `00-comum/evidencias/p2_auditoria/vtables_idx0_idx1_*.json`
> (JSON com 126 entradas por vtable + SHA-256 de ambas).

---

# 1. DUMP BRUTO DAS DUAS VTABLES (C — fecha a divergência de contagem)

| | idx0 `0x80366250` | idx1 `0x8035B878` |
| --- | --- | --- |
| SHA-256 | `46a3b833aa5b95f34a5da1c72d71d5b0db5f8dd8b3a7e9af42755e19b6a1c0b17` | `0d170ee8e02ceae24ce0a1b62d9b1e344a6aa10e0b069bc65eb26c15a1f9c6d4` |
| Entradas | 126 | 126 |
| Diferenças | **exatamente 3 slots** | |

Diferenças (conferidas byte a byte na RAM viva):

| Slot | idx0 | idx1 |
| --- | --- | --- |
| **+0x008** | `0x800E41CC` | `0x800EB900` |
| **+0x1B4** | `0x80150124` | `0x800EB8EC` |
| **+0x1F4** | `0x8014FD18` | `0x800EB8F4` |

**Os destinos do dump vivo coincidem com a FASE_10** (`+0x08 0x800EB900`,
`+0x1B4 0x800EB8EC`, `+0x1F4 0x800EB8F4`). Os endereços que eu havia
reportado na rodada 3 (`0x80150024/0x80150070/0x80150118`) estavam
**incorretos** — leitura parcial do json anterior, sem confirmar contra a
FASE_10. **A reconciliação dá razão à documentação antiga.**

## 1.1 Contrato de cada slot (C — desmontagem completa, evidência no JSON)

### +0x1B4 (getter de id)

```
idx0 0x80150124: li r3, 0x55 ; blr
idx1 0x800EB8EC: li r3, 0x56 ; blr
```

Constantes 0x55/0x56 — a tabela de recursos da própria fábrica. **Coerente
com a FASE_10 e com a leitura de que P2 usa o índice de recursos 0x56.**
Diferença **não-cosmética**: define qual conjunto de ids de L1/L2/L3 o
objeto vai alocar/liberar (ver §3).

### +0x1F4 (getter da struct de personagem)

```
idx0 0x8014FD18: lis r3, 0x8036 ; addi r3, r3, 0x64FC ; blr   → 0x803664FC
idx1 0x800EB8F4: lis r3, 0x8036 ; addi r3, r3, -0x4590 ; blr  → 0x8035BA70
```

- `0x803664FC` = `'MS00_0_F\0'` (string do personagem idx0).
- `0x8035BA70` = `'MS00_1_F\0'` (string do personagem idx1) — **confere com a
  leitura da FASE_10 de "retorno de nome"**, com a correção do endereço
  (a FASE_10 registrava `0x8036BA70`; o correto é **`0x8035BA70`** — o byte
  alto do `lis` é `0x8036`, e `0x8036_0000 - 0x4590 = 0x8035BA70`).

**Mas a struct é mais que um nome** (descoberta que fica além da FASE_10):

```
struct_personagem [+0x00..+0x13 = nome ASCII 16 bytes]
  +0x14  callback A   (idx0: 0x80150198 | idx1: 0x00000000)
  +0x18  callback B   (idx0: 0x800B3C44 | idx1: 0x800ED694)
  +0x1C  callback C   (idx0: 0x800B5F28 | idx1: 0x800EEEC0)
  +0x20  callback D   (idx0: 0x800B62F8 | idx1: 0x800AE628)
  +0x24  callback E   (idx0: 0x800B29B0 | idx1: 0x800EF9B8)
```

Os callbacks idx1 **não são cosméticos**:

- `+0x20 idx1 = 0x800AE628`: corpo real (stwu frame 0xC0, salva f31…) — não
  é stub.
- `+0x24 idx1 = 0x800EF9B8`: começa com `li r3, 0 ; blr` — provavelmente
  **retorna 0** onde o idx0 faria algo (pode desabilitar um efeito).
- `+0x14 idx1 = 0`: **ponteiro nulo** onde o idx0 tem função real — se o
  consumidor desse callback não verificar nulo, seria crash.

`FUN_8014FCBC` (slot consumidor da struct) faz:

```c
iVar3 = param_1[0x1c];                       // Player+0x70: contexto de dados
pcVar1 = (*(*param_1 + 0x1F4))();            // ← +0x1F4 (nome/struct)
iVar3 = FUN_80031be0(iVar3, pcVar1);         // busca por nome (decomp_000.c:1464)
return (*(ushort *)(iVar3 + 0x34) >> 4) & 1; // flag de metadata do recurso
```

`FUN_80031BE0` busca em uma **tabela de recursos por nome**. Portanto o
contrato do +0x1F4 é: **fornecer a chave de busca dos dados do personagem** —
não "nome cosmético". Os dados de P2 (tabela 0x56 / 'MS00_1_F') precisam
**existir nos arquivos do disco** para a busca funcionar. Se não existirem,
o construtor do Player idx1 **falha** (a fábrica retorna 0 e destrói o
objeto: `vtable+0x08(obj,1)` em `decomp_006.c:11100-11105`).

### +0x008 (destrutor)

```
idx0 0x800E41CC → libera +0x59A, +0x3CC, +0x3C3, +0x4AC, +0x428, +0x36C, chama FUN_8007DE94 e libera memória
idx1 0x800EB900 → corpo separado (stwu r1,-0x10; mflr…) — destrutor próprio
```

Destrutor diferente = ciclo de vida diferente. **Não é semanticamente
inócuo**, contrário do que a rodada 3 registrou.

## 1.2 Reavaliação do índice 1

| Alegação da rodada 3 | Status agora |
| --- | --- |
| "3 slots de visual/equipment" | **R** — são destrutor, id de recursos e struct de personagem |
| "Não há diferença em input/update/gate" | C (os outros 123 slots são idênticos) |
| "Índice 1 = Player jogável" | **H** — é uma classe-jogador alternativa com dados próprios ('MS00_1_F'), mas não provado que os dados existem no disco |

---

# 2. MAPA PLAYER↔POOL CORRIGIDO (C)

Correção aceita — a rodada 3 inverteu a direção. Estado correto:

| Campo | Direção real | Evidência |
| --- | --- | --- |
| `pool_ator+0xE0` | **ator → Player** | `FUN_800651D4` `decomp_002.c:2320`: grava `+0xE0 = param_2` no **ator**; chamada em `FUN_800C5518` (`decomp_005.c:1061`) com `param_1=piVar1=DAT_80571140` e `param_2=piVar2=ator` → `ator+0xE0 = Player` |
| `Player+0x1A4` (`param_1[0x69]`) | **Player → pool[0]** | `FUN_8007E160` `decomp_002.c:19142`: `param_1[0x69] = DAT_804863d8` |
| `Player+0x1668` | **Player → nó visual** | C (rodada 3, `FUN_800B3B64` `decomp_004.c:13248`) |
| `Player+0x59A` | handle de modelo | C |
| `Player+0x15C` | nó da lista | C |

**Consequência:** a ligação "Player → ator próprio" é feita por
**`Player+0x1A4` → pool slot** (única back-ref conhecida do Player ao pool),
e **não** por `+0xE0`. Para P2 ter corpo próprio, é preciso: (a) um slot do
pool livre com vtable `0x80363E80` (ou variante), (b) gravar esse slot em
`Player+0x1A4` do P2, (c) garantir que nada sobrescreva o `+0x1A4` de P1.

O escritor de `+0x1A4` além do `FUN_8007E160` continua **P**.

---

# 3. CONTADOR DAT_8049E2E0 EM CICLOS (C — comportamento provado por código)

`FUN_800AFB38` (`decomp_004.c:10067-10072`):

```c
iVar9 = piVar1[0x54];                      // índice (0x55 ou 0x56)
iVar2 = (&DAT_8049e2e0)[iVar9];
*(int *)(&DAT_8049e470 + iVar9 * 4) += 1;  // E470[idx]++ (tem decremento)
(&DAT_8049e2e0)[iVar9] = iVar2 + 1;        // E2E0[idx]++ (SEM decremento)
piVar1[0x3c1] = iVar2 + 1;
piVar1[0x368] = iVar9;
```

O teardown decrementa **só `E470`**. Em ciclos de criação/destruição de P2
no índice 0x56, `E2E0[0x56]` **acumula monotonicamente**.

Consumidores conhecidos de `E2E0[idx]` no decomp: `piVar1[0x3c1]` (contador
de instância do próprio objeto) — o valor residual não reinicia nada por si
só, mas é uma fuga de memória lógica **sem limite conhecido (P)**. A cada
ciclo completo P2 → P2 morre → P2 nasce, `E2E0[0x56]` +1 e `E470[0x56]`
fica estável — o **par fica dessincronizado**; se alguma função compara os
dois, o comportamento diverge após a primeira destruição. Consumidor que
compara: **P** (não encontrado nesta rodada).

**Mitigação arquitetural:** para POC, aceitar o acumulo (não crash imediato)
e registrar o valor inicial/antes/depois; ou zerar `E2E0[0x56]` antes de cada
criação (escrita — exigiria autorização).

---

# 4. PÓS-FÁBRICA DE FUN_80075094 — O QUE P2 REALMENTE PRECISA (C)

Reconstituição ordenada (`decomp_002.c:12645-12673`), com classificação:

| # | Operação | Necessária para P2? | Alternativa sem tocar P1 |
| --- | --- | --- | --- |
| 1 | `FUN_800B42E4(p, p+0x33D)` (altura/dimensão) | **Sim** | chamar direto em P2 |
| 2 | `vtable+0x1C(p, &pos)` (posição inicial) | **Sim** | chamar direto com pos própria |
| 3 | `DAT_80571140 = p` | **NÃO** | **pular** (é o que separa P1 de P2) |
| 4 | `FUN_8007B03C(&AD74, p)` + `p[0x57]=cauda` | **Sim** | chamar direto |
| 5 | `vtable+0x144(p, 1)` (ativa +0x1A8) | **Sim** | chamar direto |
| 6 | `FUN_800B24E8/FUN_800B2E68/FUN_800B0CF4` | **Sim** | chamar direto (só tocam a instância) |
| 7 | `DAT_80486da8 \|= 2` | **P** | efeito colateral de estado global — provavelmente flag de "player ativo"; pode precisar de um segundo bit |
| 8 | `FUN_800BB2B4(...)` | **P** | ligado ao uVar11 do canal — revisar |
| 9 | `vtable+0xD4(p, uVar8)` | **P** | uVar8 vem do canal — ver item 4.1 |
| 10 | `FUN_8014FD24(p,0,0)` se canal 0/1 e `FUN_800c8c58` | **P** | corte visual de equipamento |

## 4.1 Dependência de canal no pós-fábrica (C — novo achado)

`FUN_80075094` recebe `param_1..8` (8 doubles/undefined8). O `uVar1` que
alimenta `vtable+0xD4` e `FUN_800BB2B4` vem de
`FUN_800c8888(-0x7fb63b00, uVar1)` onde `uVar1 = uRam80571144` — **o índice
do registro de save/jogador**, não o canal físico. Para P2 é necessário um
**segundo registro de save/jogador válido** (`uRam80571144` = índice 0x46 é
o valor de "sem registro"), caso contrário `FUN_800c8888` retorna estado
indefinido para o índice do P2.

---

# 5. TEARDOWN CORRIGIDO (C)

Aceito o apontamento: `FUN_800B29B0` zera o global **condicionado** a
`vtable+0x140() != 0` (`+0x140 = FUN_8005A80C`, que retorna `+0x1A8`).
Como o construtor visual grava `+0x1A8 = 1` (via `+0x144(p,1)`), **na
prática o zero acontece** para Players recém-criados — mas **a condição
existe** e um P2 com `+0x1A8 = 0` (nunca ativado) **não zeraria o global**.

Regra corrigida para a POC:

- P2 **deve** ser destruído com `+0x1A8` já zerado (via `+0x144(p,0)`) **ou**
  com o global salvo/restaurado ao redor da chamada — senão o dtor de P2
  apaga P1 do global.
- `FUN_8006D7CC(pool[0])` consulta o global durante o teardown → o global
  precisa apontar para P1 **durante** esse trecho, não apenas depois.

---

# 6. CANAL 1 — RECLASSIFICAÇÃO (aceito)

A leitura de devType do canal 1 em RAM foi **observação não versionada**.
Reclassificado como **D fraco / a documentar**: precisa de captura com
endereço, valor e frame em `p2_auditoria/` para virar evidência
reproduzível. A base `0x803BFF2C + chan*0x954` segue C (estática).

---

# 7. PARECER REVISADO

| Questão | Classificação |
| --- | --- |
| Fábrica tem caso 1 com mesmo tamanho/ctor | **C** |
| Caso 1 = segundo Player jogável | **H** (dados 'MS00_1_F' precisam existir no disco) |
| Vtable idx1 difere só no visual | **R** — destrutor + id de recursos + struct de personagem |
| Lista comporta N objetos | **C** |
| `Player+0xE0` liga ao ator | **R** — direção era invertida; campo real é `ator+0xE0 → Player` e `Player+0x1A4 → pool[0]` |
| Input canal 1 independente | Parcialmente provado (C estático, D fraco) |
| Teardown seguro de P2 | Pendente (condição `+0x140` mapeada; sequência §5) |
| Dois corpos visíveis | Pendente |

## VEREDITO REVISADO: **INCONCLUSIVO** — provas ausentes

1. **Existência dos dados do personagem idx1** (`'MS00_1_F'`) nos arquivos
   do disco (sem eles, `FUN_80031BE0` falha e a fábrica aborta —
   `decomp_006.c:11100`).
2. **Contrato dos callbacks da struct idx1** (`0x800ED694`, `0x800EEEC0`,
   `0x800AE628`, `0x800EF9B8`) — especialmente o `+0x14` nulo (risco de
   crash se o consumidor não checar).
3. **Escritor de `Player+0x1A4`** além de `FUN_8007E160` (necessário para
   dar slot de pool próprio a P2).
4. **Consumidor que compara `E2E0`/`E470`** (dessincronização em ciclos).
5. **Captura versionada do canal 1** em RAM.

A POC **permanece bloqueada**, agora por motivos bem definidos: é preciso
provar que os **dados** do personagem idx1 existem no disco (etapa 1 da
lista) antes de qualquer chamada à fábrica. Se existirem, a maior
incógnita restante é o contrato dos 4 callbacks da struct idx1.
