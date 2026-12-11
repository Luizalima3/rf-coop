# Análise da Cadeia Nativa do Controlador P2 (10/12/2026)

> **Status:** ✅ FUNÇÕES CONFIRMADAS (decompilação + evidência ao vivo na RAM)
> **Nenhuma escrita no Dolphin.** Leitura de memória via shim.
> **Conclusão central:** o segundo recurso do controlador existe na memória,
> mas NÃO é um controlador funcional. A arquitetura de CTRL2 deve ser
> reconstruída com base na cadeia nativa.

---

## 1. Cadeia real de criação (confirmada)

```
FUN_80097EA8(reg)                       # inicialização do herói
  ├─ FUN_800A3310(..., *reg, ...)        # cria 2 recursos
  │    └─ FUN_8009BBBC(heap, 0x400, 0, 1, 1, 1)  # ALOCADOR GENÉRICO de heap
  │         → 2 blocos CRUS de 0x400 B em reg+0x04 e reg+0x08
  ├─ FUN_8009ABD8(reg[1]=ctrl0, C38(2), BE8(2))   # INICIALIZA SÓ ctrl0
  └─ FUN_801A62C4(reg[6]=+0x18, C38(10), C88(10))
```

Depois: `FUN_800A3580(reg, 0)` escreve `reg+0x3314 = 0`.

**Fatos por função:**

| Função | Comportamento confirmado |
|---|---|
| `FUN_800A2D40(reg)` | `return *(reg + *(reg+0x3314)*4 + 4)` |
| `FUN_800A3580(reg, idx)` | se `idx < 2`: `*(reg+0x3314) = idx` (nada mais) |
| `FUN_800A3590(reg)` | `return *(reg+0x3314)` |
| `FUN_8009BF04(ctrl, cmd, val)` | se ctrl != 0 e cmd <= 9: `*(ctrl + cmd*4 + 0x28) = val`; retorna 1 |
| `FUN_8009BF34(ctrl, &out, cmd)` | lê `*(ctrl + cmd*4 + 0x28)` |
| `FUN_8009BF68(ctrl)` | retorna 0 se `ctrl != 0` e `*(ctrl+0x58) != 1` |
| `FUN_8009BBBC(heap, bytes, ...)` | **alocador de heap** (lista encadeada; NÃO constrói controlador) |
| `FUN_8009ABD8(c, subB, subA)` | `c[0]=FUN_8009A8D0; c[1..3]=FUN_8009AA58/AB48/AB7C; c[4]=FUN_800A3A04()=&DAT_8049287E; c[5]=subB; c[6]=subA` |

## 2. Subobjetos (C38/BE8) — tabela global de recursos

```
FUN_80118BCC(idx)   = teste do bit idx de DAT_80571268
FUN_80118C38(idx)   = (bit idx setado) ? *(t+8) + *(t+0x10) : 0
FUN_80118BE8(idx)   = (bit idx setado) ? *(t+4) - *(t+0x10) : 0
   onde t = 0x804BC118 + idx*0x18
```

Valores ao vivo (10/12):

| idx | bit em DAT_80571268 (0x0D) | t[+4] | t[+8] | t[+0x10] | C38 | BE8 |
|---|---|---|---|---|---|---|
| 2 | **1** | 0x54521 | 0x80C70C60 | 0 | **0x80C70C60** | **0x00054521** |
| 10 | **0** | 0x223C | 0x80EFE600 | 0 | → 0 | → 0 |

Os subobjetos são **valores derivados de recursos globais compartilhados**
(não alocações por controlador). São os mesmos para qualquer controlador.

## 3. Evidência ao vivo dos dois controladores (reg 0x803D29F8)

| Campo | ctrl[0] @ 0x80B3EDE0 | ctrl[1] @ 0x80B3B900 |
|---|---|---|
| +0x00 | `0x8009A8D0` (vtable fn0) | `0x80354220` (lixo) |
| +0x04/+0x08/+0x0C | `0x8009AA58/AB48/AB7C` | `0` / `0x80B3EE20` / `0x80B3BA00` |
| +0x10 | `0x8049287E` | `0` |
| +0x14 (subB) | `0x80C70C60` | `0` |
| +0x18 (subA) | `0x00054521` | `0` |
| +0x58 | `0` | `0` |
| comandos +0x28.. | dados vivos | todos `0` |

`+0x14/+0x18` do ctrl[0] batem exatamente com C38(2)/BE8(2) calculados.
O ctrl[1] nunca passou por `FUN_8009ABD8`.

## 4. Por que 0x8048A100 NÃO é um controlador

O controller v3 devolve `CTRL2 = 0x8048A100` para o pool5. Mas um controlador
nativo é um bloco de 0x400 B inicializado por `FUN_8009ABD8`, com vtable
`0x8009A8D0` e subobjetos em +0x14/+0x18. `0x8048A100` foi **preenchido à mão**
(inicializador `--init-ctrl`), sem executar a cadeia nativa.

**Consequência:** `FUN_8009BF04(0x8048A100, cmd, val)` escreveria comandos num
objeto que não é consumido pelo sistema de input da entidade.

## 5. Dispatcher v3/v4 — inconsistência de argumentos (CONFIRMADA)

Mailbox documentada: `+0 flag, +4 cmd, +8 A, +0xC B, +0x10 C`.

O v3 carrega `cmd` em r30, `A/B/C` em r4/r5/r6 e chama
`FUN_8009BF04(ctrl, r4, r5)` → **cmd nunca chega em r4**. O v4 reduz para 3
argumentos mas continua passando `+0x08/+0x0C` em vez de `+0x04` (cmd) e valor.

**Assinatura real:** `FUN_8009BF04(ctrl, cmd, val)`.
Correção necessária: r4 = mailbox+0x04 (cmd), r5 = valor (definir: A? B? C? —
a decisão depende do consumidor `FUN_8009BF34`).

## 6. Lacunas de segurança do spawn_pc07_seguro.py (confirmadas)

| Lacuna | Consequência |
|---|---|
| Backup só do início da lista | nós criados no spawn não são recuperados |
| Rollback sem alocações do heap | estruturas órfãs possíveis |
| Exceção pode parar antes da reversão | rollback não garantido |
| Raguna 1 apenas informativo | não bloqueia "sucesso" se ele mudou |
| Mesh: ausência de callback não vira falha | falso positivo possível |

## 7. Questões abertas (próximo ciclo)

1. Qual o consumidor dos comandos? `FUN_8009BF34(ctrl, &out, cmd)` é lido por quem?
   (mapear XREFs de 0x8009BF34 para definir o significado de A/B/C da mailbox)
2. `FUN_800A3580(reg, 1)` é suficiente para o pool5 usar ctrl[1] OU o índice é
   global e deve ser alternado (save/restore) por frame?
3. `FUN_801A62C4(reg+0x18, ...)` — o que associa? (chamado junto com ABD8)
4. DAT_80571268 bits controlam disponibilidade de recursos — quem os seta?
5. Criar segundo registry exige replicar ~0x3400 B + manager de heap próprio;
   DAT_805711C0/C8/CC continuam globais (limite conhecido).

## 8. Evidências

- Decompilação: `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_003.c`
  (FUN_80097EA8 linha 12968; FUN_8009ABD8 14936; FUN_8009BBBC 15581; FUN_8009BF04 15740;
  FUN_800A2D40 20581; FUN_800A3310 20886; FUN_800A3580 21084) e `decomp_008.c` (thunks arena).
- Leitura ao vivo: `diag_controladores_nativos.py` (10/12, somente leitura).
- Correções v3 já aplicadas: `CORRECOES_CONTROLLER_DISPATCHER_10_12.md`.

---

## 9. Pipeline de input e consumo dos comandos (continuação 10/12)

### 9.1 Escrita dos comandos (quem escreve cmd 0-9)

`FUN_80116698(param_1 = jogador/evento, param_2 = struct de input)`:
escreve via `FUN_800A2D40(FUN_80097DA4())` + `FUN_8009BF04(ctrl, cmd, val)`:

| cmd | Valor escrito | Origem |
|---|---|---|
| 1 | `param_2[0x53]` | estado bruto de botões (hold) |
| 2 | `(stickY + 9) / 10` | `FUN_800C8B88` (stick) |
| 3 | `FUN_80149898(&vtable+0x19C)` | derivado de botões |
| 4 | `-(b & 5) >> 0x1f` | teste de bit |
| 5 | `(vtable FUN_801567A0 +0x30)(mapeado)` | perfil/mapping |
| 6 | `0` ou `2` | bit `0x10` |
| 7 | `FUN_80116608(input)` | provável pointer/shake id |
| 8 | `(b >> 1) & 1` | bit |

Outras escritas de cmd 0 (registrador auxiliar/analógico reutilizado):
- `FUN_800ACD2C`: cmd0 = stick X (`DAT_805711CC+0x58`) se param=0x89, senão stick Y (`+0x5C`), escalados por `FLOAT_80572BE0`.
- Vários outros pontos escrevem cmd0 com valores 0/1 ou bits derivados
  (`FUN_800A796C(valor, 0)`).

### 9.2 Leitura dos comandos (quem consome)

| Caminho | Função | Papel |
|---|---|---|
| `FUN_800A3264(ent, cmd)` | `FUN_800A2D40` + `FUN_8009BF34` | leitor genérico (único consumidor direto: `FUN_800A7934`) |
| `FUN_800A7934(cmd)` | lê cmd do controlador atual | acesso de leitura global |
| `FUN_800A796C(val, cmd)` | escreve cmd | acesso de escrita global |
| `FUN_800F33B4(ent, anim)` | animação/estado | consome `ctrl+0x28..0x4C` (docs anteriores) |

### 9.3 Mailbox A/B/C (passo 2)

A assinatura real é `FUN_8009BF04(ctrl, cmd, val)`. Os comandos são **um word por código**
(ex.: stick, máscara de botões). Portanto a mailbox do dispatcher deve carregar
**cmd (+0x04)** e **val (+0x08 = A)**. B (+0x0C) e C (+0x10) não têm papel na chamada
nativa atual — não devem ser passados como se fossem cmd/val.

### 9.4 Registry `reg+0x3314` (passos 3-4)

- `FUN_80097DA4()` retorna **`DAT_805711C0`** (global único do controlador/manager).
- O índice `+0x3314` é lido em `FUN_800A2D40` a **cada acesso de input**
  (dezenas por frame) e escrito só por `FUN_800A3580` (idx < 2).
- **É um índice global, não por entidade.** Não existe resolução por ator na
  infraestrutura nativa (a função recebe o manager, não o ator).

**Alternância por frame: NÃO é viável** de forma ingênua (P1 perderia input nos
frames em que idx=1). A única variante compatível seria alternância **escopada**
em torno da atualização do P2 (salvar idx → 1 → rodar P2 → restaurar), o que
mantém os globais `DAT_805711C0/C8/CC` compartilhados e exige hook em um ponto
que envolva toda a atualização do P2.

**Arquitetura recomendada (única):** alternância escopada com save/restore do
índice + hook de atualização do P2 (a definir), em vez de fabricar um CTRL2
manual. O spawn do 2º ator pode continuar sendo validado à parte.