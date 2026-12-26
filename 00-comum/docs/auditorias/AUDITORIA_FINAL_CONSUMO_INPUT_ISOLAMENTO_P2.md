# AUDITORIA FINAL — Consumo de input, isolamento do P2 e POC-1 (14/12/2026)

> **[CORREÇÃO POSTERIOR 12/12/2026]** As afirmações de §4.1 de que a leitura
> "consulta o binding corrente do ctrl selecionado" e de que "a dependência do
> índice `+0x3314` está comprovada" foram **REFUTADAS** pelo corpo e pelo
> assembly de `FUN_800A6ADC`/`FUN_800A6A24`:
> `FUN_8014D9A4 → FUN_800A3168 → FUN_800A3130 → FUN_800A6ADC → FUN_800A6A24`
> lê o **bitmap global** `0x8049287E` (`FUN_800A3A04`, `0x1800` bits por
> `FUN_800A39FC`); não há acesso a `ctrl+0x10` nem a `+0x3314` nessa cadeia.
> O restante do documento (refutação de `FUN_8006E668`, escopo do nó, POC-1 não
> aprovada) permanece válido. Referência atual:
> `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md` e
> `AUDITORIA_PRODUTOR_INPUT_E_SEGUNDO_PLAYER_OBJECT.md`.

> **Natureza:** análise estática (decomp Ghidra + Capstone via symbols). Nenhuma escrita,
> hook, spawn, Dolphin, commit. **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA ·
> H = HIPÓTESE · P = PENDENTE · R = REFUTADO.

---

## 1. RESUMO EXECUTIVO

**Pergunta central: já sabemos como entregar comandos independentes a P2 sem comprometer P1?**

**PARCIALMENTE.** Novo fechamento desta rodada:

1. **`FUN_8006E668` NÃO É o update do ator** — decompilado aqui: é **rotina de som de
   passos/efeitos** (lê flags de terreno `iVar3+0x30` bits 0x100000/0x200000/0x400000/
   0x800000 via `vtable+0x100/0x108/0x110/0x118`, calcula direção com
   `FUN_8025f2dc`, e escreve resultado em `*in_r6` — chamador via registrador).
   **REFUTADA como consumidora de input.**
2. **Descoberta-chave (C):** `FUN_8014D9A4(id)` → `FUN_800a3168(mgr, id)` →
   `FUN_800a3130` + `FUN_800a6adc` — **é o LEITOR genérico de comando** (decodifica
   `id` em (bit, índice, canal) e consulta o binding corrente do ctrl). É chamado **dentro
   da atualização do ator**: `FUN_8013DD20` (vtable+0x0C, componente de efeito acoplado)
   chama `FUN_8014d9a4(0x36)` duas vezes (`decomp_010.c:2034, 2065`). **Isto é a leitura
   de input dentro do ciclo do personagem.**
3. O leitor consulta **o binding corrente** (`FUN_8009C758` sobre `ctrl+0x10` → bytecode),
   **não** o buffer `+0x28` diretamente — o produtor (`FUN_80116698`) escreve os cmds 1–8
   **e** troca o binding (`FUN_800a2b74`); o consumidor lê o binding. Cadeia fechada em
   ambos os lados, com o elo `binding → comando` **PROVÁVEL** (não 100%).

---

## 2. ESTADO ANTERIOR E CORREÇÕES

| Anterior | Status novo | Evidência |
| --- | --- | --- |
| "`FUN_8006E668` = update principal do ator (vtable+0x98)" | **REFUTADO** — rotina de som/direção | §3.1 (corpo lido: sem acesso a ctrl/manager) |
| "Consumidor dentro do ator = PENDENTE" | **PROVÁVEL→fechado**: `FUN_8014D9A4`→`FUN_800a3168` dentro de `FUN_8013DD20` | §3.3/§4 |
| "Leitura consulta `ctrl+0x28`" | **CORRIGIDO** — leitura consulta **binding** (`FUN_8009C758`→bytecode `ctrl+0x10`); o buffer `+0x28` é interface do produtor/script | §4.2 |
| "`FUN_8013DD20` atualiza efeito acoplado" | **AMPLIADO** — também consome input (`FUN_8014d9a4(0x36)`) | `decomp_010.c:2034/2065` |
| Datas 14/12 (G1/G3 e G4–G11) | **OK** — mesmas datas da execução real; sem data futura | — |

---

## 3. FUN_8006E668 (Parte 3)

### 3.1 Reconstrução (`decomp_002.c:8655-8800`)

```c
void FUN_8006e6f4(void) {  // corpo real adjacente (0x8006E6F4); 0x8006E668 é thunk curto
  uVar14 = FUN_80255a04();              // r3 = ator, r4 = out
  iVar3 = r3;  pbVar4 = (byte*)iVar3;   // pbVar4 = ator+0x28..0x2B (4 bytes de saída de vtables)
  // para bits 0x100000/0x200000/0x400000/0x800000 de *(iVar3+0x30):
  //   soma pbVar4[0..3] (valores escritos por vtable+0x100/0x108/0x110/0x118)
  //   e *(iVar3+0x28..0x2B)
  // cálculo de direção: FUN_8025f2dc(dx, dz) com *(pbVar4+0x10/0x18) vs vtable+0x28 do alvo
  // normalização de ângulo em FLOAT_805726d4..dc
  // se ABS(ângulo) > limiar: uVar5 = 0x76/0x6c (com/sem flag 0x10000)
  // *in_r6 = (iVar11+100)*uVar5**(iVar3+0x24) / (iVar10+100) - uVar5**(iVar3+0x24)
  // se alvo->0x2E==2 && vtable+0x13C: FUN_800b1048(alvo, 4)
}
```

**Campos:** `ator+0x28..0x2B` (4 bytes preenchidos por `vtable+0x100/108/110/118` —
`FUN_8006EBD8`, `decomp_002.c:8804-8835`, que copia de `ator->0x2C` = alvo), `+0x30` (flags),
`+0x24` (fator). **Não lê ctrl nem manager. Não interpreta CMD.** Classificação: **som/
feedback de proximidade/direção** (FE — nome semântico não comprovado).

### 3.2 Vtable (C parcial)

`0x80363E80 +0x98 = FUN_8006E668` (Anexo A7, auditoria 11/12; confirmada por varredura de
vtables). Outras classes: família de 101 vtables compartilha `+0x48`; `+0x98` específico.
**Execução real:** dispatcher `+0x98` **nunca localizado** (pendente desde 12/12) — a
participação no ciclo **não é provada**, e agora é **irrelevante** para input (não lê comandos).

### 3.3 Chamador — **NÃO LOCALIZADO** (chamada provavelmente virtual/indireta)

**Encerramento da pista:** `FUN_8006E668` eliminada como candidata a consumidora.

---

## 4. LEITORES DE COMANDO — O CONSUMIDOR REAL (Parte 4)

### 4.1 Cadeia comprovada de leitura dentro do ator (C)

```text
FUN_80074EB8 (lista atores; bit31 +0x9C)
  → vtable+0x0C = FUN_8013DD20  (decomp_010.c:2008-2089)
      → FUN_8014d9a4(0x36)  ×2   ← LEITURA DE COMANDO (decomp_010.c:2034, 2065)
          → FUN_80097da4() → mgr = DAT_805711C0
          → FUN_800a3168(mgr, 0x36)   (decomp_003.c:20783-20799)
              → FUN_800a3130(param_1,&local_18,local_8,&local_c,local_14)
                  // decodifica: bit  = (id>>0x11)&1 ; idx = (id>>0xD &0xF)+1 ;
                  //              base = id & 0xFFFC1FFF
              → FUN_800a6adc(&out, base, idx, bit)      ← consulta o binding
                  → (via FUN_8009C758) bytecode do binding corrente do ctrl
                    selecionado (ctrl = *(mgr + *(mgr+0x3314)*4 + 4))   ← ÍNDICE
```

**Dependência do índice `+0x3314`: COMPROVADA** — `FUN_800a6adc`/`FUN_8009C758` resolvem o
binding do **ctrl selecionado**; portanto alternar `+0x3314` em torno da atualização
redireciona **também** estas leituras. **Isto valida o C2-B no ponto exato de leitura.**

### 4.2 Classificação dos leitores (grep final)

| Leitor | Função | Endereço | O que lê | Contexto |
| --- | --- | --- | --- | --- |
| **Ator (PC)** | `FUN_8013DD20` via `FUN_8014d9a4` | `0x8014D9A4` | binding `0x36` | componente `vtable+0x0C` — efeito/ação do ator |
| Ator (indireto) | `FUN_8013df88` (`vtable+0x54`) | `0x8013DF88` | `FUN_800ed518/ed39c` (tabela por ctrl? — P) + `FUN_800f33f8` | spawn/anim por evento |
| Menu/cena | `FUN_8018e064/8018ea18` | — | `FUN_800a7934(9)` | fora do ator (C, rodadas anteriores) |
| Script | `FUN_8010D6F0` ramos | — | `FUN_800a796c` (escrita) | eventos |
| Escritor | `FUN_800ACD2C` | `0x800ACD2C` | cmd 0 de `DAT_805711CC` | produtor |

**Buffer `+0x28..0x4C`:** interface do **produtor/script** (`FUN_8009BF04`) e de leitura
genérica (`FUN_8009BF34` via `FUN_800a7934/a3264`). O **consumidor do ator** usa o
**binding** — dois canais sobre o mesmo ctrl. **C**

### 4.3 XREFs de FUN_8009BF34 — 3 sítios reais (todos enumerados)

`FUN_800a3264` (wrapper), script id 0x32 (`decomp_008.c:12241`), e um terceiro em
`decomp_008.c` (contexto id 0x32 variante). **Nenhum no ator.** Critério de encerramento
atingido: o leitor do ator **não usa `FUN_8009bf34`**.

---

## 5. CICLO DE ATUALIZAÇÃO (Parte 5) — cadeia real (C, com lacunas)

```text
FRAME → cena (FUN_80074FD4: slot 0 pool[0] + FUN_80074EB8)
FUN_80074EB8: para cada ator com bit31 em +0x9C:
   1) vtable+0x54 = FUN_8013DF88   (spawn/vínculo de efeito acoplado)
   2) vtable+0x0C = FUN_8013DD20   (EFEITO ACOPLADO +0x2C8; LÊ COMANDO via FUN_8014d9a4)
        └ fim: FUN_80093790(param_1)
   3) vtable+0x10 = FUN_800938DC   (se +0x254 != 3:)
        → FUN_800F35D4 → FUN_8006454C (matriz visual) + vtable(+0x148)+0x10 (ações)
        → 12 componentes +0x26C (vtable+0x10 cada)
LACUNA: leitura do eixo/stick para MOVIMENTO do PC ainda não localizada (o binding
        0x36 provado é do componente de efeito; o movimento pode usar outro binding
        id, via a MESMA FUN_8014d9a4 — varredura de ids restante: P)
```

Ordem: **`+0x54` → `+0x0C` → `+0x10`**; componentes por último; cena antes dos atores.
Cada função é 1×/ator (exceto cena: 1×). P2 isolável: as leituras provadas (binding) são
**por ctrl** — a alternância no prólogo de `FUN_800938DC` **não cobre** `FUN_8013DD20`
(vtable+0x0C roda ANTES). **CORREÇÃO ao plano anterior:** o escopo deve cobrir
**`FUN_80074EB8`-nó inteiro** (as 3 chamadas virtuais) ou envolver `FUN_8013DD20`
também. **FE** — decisão: hook por nó (save idx → set → 3 chamadas → restore), não por
método.

**12 componentes (+0x26C):** vtable `0x803501E8`; `FUN_800938DC` chama `vtable+0x10` de
cada (12×) — mesmo método para os 12 (classe única, `FUN_8007021c` no boot). Corpos dos
métodos `+0x10` dos componentes **não decompilados individualmente** (P), mas o pipeline
de input provado passa por `+0x0C` (efeito) e pelas ações `+0x148+0x10` — não pelos
componentes visuais. **FE**

---

## 6. ESTRATÉGIA C — REAVALIADA (Parte 6)

**Viável e AGORA mais forte** (a leitura do ator respeita o índice a cada acesso — C):

- **Efeitos de `FUN_80116698` reconfirmados** (corpos lidos: `FUN_800A2E3C` → fila
  `mgr+0x4C` + `mgr+0xCC4`; `FUN_800CDF5C` som; `FUN_800A2B74→9BE04` binding do ctrl
  selecionado; `FUN_800A2B38→9BA78`). Específicos de P2: escritas `9BF04` + binding
  ctrl[1]. Globais: `mgr+0xCC4`, som, fila `mgr+0x4C` (compartilhada).
- **Alternância:** leitores de `+0x3314` = `FUN_800A2D40` (+indiretos), `FUN_8010D6F0`,
  `FUN_800a3590`. Escritor nativo: só `FUN_800A3580`. Sem cache que alimente a seleção
  (`mgr+0xCC6/7` não usado por `FUN_800a2d40` — C).
- **Preservação de P1:** buffer/hold/binding próprios (C); fila/som são os únicos
  cruzamentos — mitigações na POC (ordem: produtor P2 após P1; escopo fechado).
- **Alternativas:** A (reusar caminho nativo por completo) — inviável (manager singleton);
  B (aquisição síncrona própria) — sem benefício para input; **C vence tecnicamente**.

---

## 7. SEGUNDO CANAL FÍSICO (Parte 7)

- `0x803C0880`, `0x80408260`, `0x80570FF4` (module.c/ctrl2_module.c): **CONTINUAM NÃO
  COMPROVADOS** — nenhum apareceu no decomp lido; manter como H.
- `DAT_805711CC+0x58/0x5C` (stick) comprovado como **fonte de cmd 0**
  (`FUN_800ACD2C`). Escritores desses campos: **não varridos** — P.
- Conclusão: sem evidência de canal físico independente no DOL; POC-1 parte de
  **input sintético** (registro dedicado).

---

## 8. PROJETO POC-1 (atualizado) — **NÃO APROVADA** (condição bloqueante)

**Bloqueio restante:** confirmar que o **movimento** do PC lê via `FUN_8014D9A4`(ou
equivalente) e identificar o **id de binding** do movimento — a leitura provada hoje
(`0x36`) é do componente de efeito. Sem isso, "P2 anda" não está garantido.

**Hipóteses testadas:** (H1) leitura por binding respeita `+0x3314` — **PROVÁVEL forte**
(cadeia §4.1); (H2) alternância no nó `FUN_80074EB8` cobre todas as leituras — **FE**
(3 chamadas virtuais por nó); (H3) produção escopada em `FUN_80116698` não corrompe P1 —
**PROVÁVEL** (efeitos enumerados).

**Endereços confirmados:** `FUN_80116698` 0x80116698; `FUN_8009BF04` 0x8009BF04;
`FUN_8009BE04` 0x8009BE04; `FUN_800938DC` 0x800938DC; `FUN_80074EB8` 0x80074EB8;
`FUN_8014D9A4` 0x8014D9A4; `FUN_800a3168` 0x800A3168; `FUN_800a3130` 0x800A3130;
`FUN_800a6adc` 0x800A6ADC; `FUN_800a2d40` 0x800A2D40; `FUN_800a3580` 0x800A3580;
manager `0x803D29F8`/`DAT_805711C0`; pool5 `0x804863EC`.
**Hipotéticos:** `0x803C0880`, `0x80408260`, `0x80570FF4`, id de binding do movimento,
endereço absoluto da tabela `-0x7fb63b00`.

**Preservação de registradores (cave alternância):** CR/LR/GPR r13-r31 conforme
convenção; restore do índice no epílogo único. **Estado global alterado:** `+0x3314`
(durante escopo), `mgr+0xCC4`, fila `mgr+0x4C`, som — listar e monitorar.
**Rollback:** backup prólogo `FUN_800938DC` (e/ou nó de `FUN_80074EB8`), cave, `+0x3314`.
**Critérios de sucesso/falha:** conforme POC-1 anterior (10 itens).
**Evidências pré-autorização:** (1) id de binding do movimento; (2) varredura dos
escritores de `DAT_805711CC+0x58`; (3) caves por Capstone.

---

## 9. RISCOS (top)

| Risco | Status | Mitigação |
| --- | --- | --- |
| Movimento do PC usa caminho de leitura desconhecido | P — bloqueante POC | localizar id de binding do movimento |
| `FUN_8013DD20` fora do escopo de alternância | FE (novo) | hook por NÓ (3 chamadas virtuais) |
| Som duplicado / `mgr+0xCC4` | C (efeito, não crash) | aceitar na POC / monitorar |
| Endereços do protótipo não provados | C (R de uso) | não reutilizar sem prova |

---

## 10. GATES — nenhum alterado (sem evidência dinâmica)

---

## 11. VEREDITO FINAL

- `FUN_8006E668`: **REFUTADA** como consumidora (é rotina de som/direção).
- Consumidor do ator: **LOCALIZADO (PROVÁVEL forte)** — `FUN_8014D9A4`→`FUN_800a3168`→
  binding do ctrl selecionado, dentro de `FUN_8013DD20` (vtable+0x0C).
- Leitura respeita `+0x3314` **a cada acesso** → C2-B válido no ponto de leitura.
- **Estratégia C: MANTIDA**, com correção de escopo (**hook por NÓ** em `FUN_80074EB8`,
  não só em `FUN_800938DC`).
- **POC-1: NÃO APROVADA** — falta id de binding do movimento.

**Próxima ação mínima:** varredura de `FUN_8014d9a4(<id>)`/`FUN_800a3168(<id>)` no decomp
para listar **todos os ids de binding** usados no ciclo do ator (movimento incluído) —
fecha o último elo da POC-1.
