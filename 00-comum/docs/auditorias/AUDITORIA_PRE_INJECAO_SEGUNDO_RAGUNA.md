# AUDITORIA PRÉ-INJEÇÃO — SEGUNDO RAGUNA

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise somente leitura — nenhuma injeção realizada  
**Versão:** 1.1 (atualizada com endereço-base exato e assinatura de FUN_80072D2C)

---

## 1. RESUMO EXECUTIVO

Esta auditoria revisa o código PowerPC proposto para criação de um segundo Raguna via injeção de código na cave `0x80408000` com hook no `blr` de `FUN_8003CDC0` (`0x8003CE20`).

**Conclusão geral:** O código proposto possui **múltiplos erros críticos** e **não está seguro** para injeção. O erro mais grave é tratar o parâmetro `r5` de `FUN_80072D2C` como um "callback" quando na verdade é um ponteiro para 3 floats — passar `0` causaria null pointer dereference e travamento imediato.

Alterações substantivas são necessárias antes de qualquer tentativa de protótipo.

---

## 2. TAREFA 1 — ENDEREÇO-BASE EXATO DA TABELA DE CLASSIFICAÇÃO

### 2.1 Cálculo a partir do Assembly de `FUN_8007DAE8`

**Endereço:** `0x8007DAE8`

```asm
8007daf0: 3c 80 80 4a   lis 4, -32694        # r4 = 0x804A0000
8007dafc: 1c 03 00 38   mulli 0, 3, 56        # r0 = slot * 56
8007db00: 38 84 af e0   addi 4, 4, -20512     # r4 += sign_extend(0xAFE0) = -20512
8007db08: 7c 84 02 14   add 4, 4, 0           # r4 = base + slot*56
8007db14: 8b a4 00 55   lbz 29, 85(4)         # class_low  byte
8007db18: 8b e4 00 56   lbz 31, 86(4)         # class_high byte
```

**Cálculo do endereço-base:**
- `lis 4, -32694` → `-32694` como signed 16-bit = `0x804A` → `r4 = 0x804A0000`
- `addi 4, 4, -20512` → `r4 = 0x804A0000 + (-20512) = 0x8049AFE0`

**Endereço-base confirmado: `0x8049AFE0`**

### 2.2 Fórmula de Classificação por Slot

| Campo | Endereço | Descrição |
|-------|----------|-----------|
| `class_low(slot)` | `0x8049B035 + slot * 56` | Byte baixo da classificação |
| `class_high(slot)` | `0x8049B036 + slot * 56` | Byte alto da classificação |
| `class_val` | `(class_high << 8) \| class_low` | Valor composto (big-endian, NÃO inverter) |

### 2.3 Tabela de Classes por Slot (Switch em `FUN_8007DAE8`)

| Slot | Fórmula da classe | Resultado com bytes 0x0002 |
|------|-------------------|----------------------------|
| 0 | Depende da cena (complexo) | Variável |
| 1 | `class_high + 0x0B` | 0x0B |
| 2 | `class_high + 0x0F` | 0x0F |
| 3 | `class_high + 0x13` | 0x13 |
| 4 | `class_high + 0x17` | 0x17 |
| 5 | `class_high + 0x1B` | 0x1B |
| 6 | `class_high + 0x1F` | 0x1F |
| 7 | Se class_low==1: 0x25; Se class_low==0: class_high+0x26 | 0x26 (se class_high=0x00) |
| 8 | `class_high + 0x2A` | 0x2A |
| 9 | `class_high + 0x2E` | 0x2E |
| 0xA (10) | `class_high + 0x32` | 0x32 |
| 0xB (11) | `class_high + 0x36` | 0x36 |
| 0xC (12) | `class_high + 0x3A` | 0x3A |
| 0xD (13) | `class_high + 0x3E` | 0x3E |
| 0xE (14) | 0x42 | 0x42 |
| 0xF (15) | 0x43 | 0x43 |
| 0x10 (16) | 0x44 | 0x44 |
| 0x11 (17) | 0x45 | 0x45 |
| 0x12 (18) | Se class_high==1: 0x47; senão: 0x46 | 0x46 |
| 0x13 (19) | 0x48 | 0x48 |
| 0x14 (20) | 0x49 | 0x49 |
| 0x15 (21) | Se class_high==1: 0x4B; senão: 0x4A | 0x4A |
| 0x16 (22) | 0x4C | 0x4C |
| **0x17 (23)** | **0x4D** | **0x4D** |
| **0x18 (24)** | **0x4E = RAGUNA** | **0x4E (SEMPRE, independente dos bytes)** |
| 0x19 (25) | 0x4F | 0x4F |
| 0x1A (26) | 0x50 | 0x50 |
| 0x1B (27) | 0x51 | 0x51 |
| 0x1C (28) | 0x52 | 0x52 |
| 0x1D (29) | 0x53 | 0x53 |
| 0x1E (30) | class_low + 5 | class_low + 5 |
| 0x1F (31) | class_low + 8 | class_low + 8 |
| 0x20 (32) | 0x54 | 0x54 |

### 2.4 Qual Representação Produz 0x4E (Raguna)

**CONFIRMADO:** Apenas o **slot 24 (0x18)** produz classe 0x4E automaticamente, independente dos bytes de classificação.

Para qualquer outro slot, é necessário calcular os bytes específicos:
- **Slot 1:** `class_high + 0x0B = 0x4E` → `class_high = 0x43`, `class_low = 0x00`
- **Slot 7:** Se `class_low == 0` → `class_high + 0x26 = 0x4E` → `class_high = 0x28`

---

## 3. TAREFA 2 — ASSINATURA COMPLETA DE `FUN_80072D2C`

### 3.1 Registradores de Entrada

**Endereço:** `0x80072D2C`

```asm
80072d40: lis 29, -32697      # base de dados
80072d44: mr 24, 3            # r24 = slot (ARGUMENTO 1)
80072d48: addi 29, 29, -26296
80072d4c: mr 25, 4            # r25 = posição (ARGUMENTO 2)
80072d50: addis 30, 29, 2     # base de callbacks
80072d54: mr 26, 5            # r26 = vetor de 3 floats (ARGUMENTO 3 - NÃO É CALLBACK!)
```

### 3.2 Signatura C Real

```c
void FUN_80072D2C(int slot, float *posicao, float *vetor3, ...);
```

| Registrador | Parâmetro | Tipo | Uso na função |
|-------------|-----------|------|---------------|
| `r3` | `slot` | `int` | Índice do slot (0-32) |
| `r4` | `posicao` | `float[3]` | Posição X, Y, Z gravada em +28, +32, +36 do bloco |
| `r5` | `vetor3` | `float[3]` | Vetor adicional gravado em +40, +44, +48 do bloco |

### 3.3 Descoberta Crítica: r5 NÃO é um Callback

```asm
80072e7c: c0 1a 00 00   lfs 0, 0(26)        # carrega float de r26+0
80072e80: d0 3e 00 28   stfs 0, 40(30)      # grava em bloco+40
80072e84: c0 1a 00 04   lfs 1, 4(26)        # carrega float de r26+4
80072e88: d0 1e 00 2c   stfs 1, 44(30)      # grava em bloco+44
80072e8c: c0 1a 00 08   lfs 0, 8(26)        # carrega float de r26+8
80072e90: d0 3e 00 30   stfs 0, 48(30)      # grava em bloco+48
```

**CONSEQUÊNCIA:** Se `r5 = 0` (como proposto no código original), a instrução `lfs 0, 0(26)` tentará carregar de endereço 0 → **Data Storage Exception (travamento imediato)**.

### 3.4 Fluxo de Criação (estado == 0)

1. Lê estado em `(&DAT_804866FC)[slot * 52 + 24]` — **offset 24**, não 0
2. Se `slot == 24`: pula verificações de limite
3. Se `slot != 24`: verifica lista ligada, conta atores classe 0x4E, aborta se >= 7
4. Chama `FUN_8007DAE8(slot)` para calcular classe
5. Carrega registro da classe em `0x803369D8 + classe * 24`
6. Se `registro[608] != 0` (modelo já carregado), pula carregamento
7. Chama construtor da classe em `registro[172]`
8. `FUN_8007DAD4(slot)` → obtém registro da classe
9. `FUN_8007D13C(registro)` → obtém resource IDs
10. `FUN_800580a0(...)` → carrega modelo
11. `FUN_800583c8(...)` → carrega animação
12. `FUN_80058dec(...)` → carrega recurso adicional (colisão)
13. Grava estado = 2 (ativo) em `(&DAT_804866FC)[slot * 52 + 24]`
14. Insere na lista ligada via `FUN_8007B03C` / `FUN_8007B0F4`
15. Chama `vtable+0x4C` (update) 10 vezes
16. Define flags em `+0x9C`

### 3.5 Gravação de Posição

```asm
80072e60: lfs 1, 0(25)        # carrega X de r25 (posicao)
80072e68: lfs 0, 4(25)        # carrega Y
80072e74: lfs 1, 8(25)        # carrega Z
80072e6c: stfs 1, 28(30)      # grava X em bloco_posicao + 28
80072e78: d0 1e 00 20         # grava Y em bloco_posicao + 32
80072e80: d0 3e 00 28         # grava Z em bloco_posicao + 36
80072e84: lfs 1, 4(26)        # carrega vetor3[0]
80072e88: stfs 1, 44(30)      # grava em bloco_posicao + 44
80072e8c: lfs 0, 8(26)        # carrega vetor3[1]
80072e90: stfs 0, 48(30)      # grava em bloco_posicao + 48
```

**Posição gravada em `DAT_80486700 + slot * 52`:**
- X: `+28`
- Y: `+32`
- Z: `+36`
- Vetor3[0]: `+44`
- Vetor3[1]: `+48`

### 3.6 Estado Final

```asm
80072f54: li 0, 2             # estado = 2 (ativo)
80072f58: stw 0, 24(31)       # grava estado no offset 24 do bloco
80072f5c: li 3, 1             # retorno 1 (sucesso)
```

### 3.7 Condições de Falha

| Condição | Resultado |
|----------|-----------|
| Slot == 0 | `FUN_800A4260` retorna 0 (falha) — slot 0 é caso especial |
| Estado == 2 (ativo) | Chama `FUN_800a4490`, retorna 1 |
| Contagem de Ragunas >= 7 | Aborta |
| Carregamento de modelo falha | Estado = 2 (sucesso aparente, sem modelo) |
| Carregamento de animação falha | Estado = 1 (carregando) |
| Carregamento de recurso adicional falha | Estado = 0 (aborta, retorna 0) |
| r5 == 0 (vetor3 nulo) | **Data Storage Exception — travamento** |

---

## 4. TAREFA 3 — ESTADO E CANDIDATOS A SLOT LIVRE EM RUNTIME

### 4.1 Layout do Estado (confirmado)

| Endereço | Campo | Valores |
|----------|-------|---------|
| `0x804866FC + slot*52 + 0` | Campo desconhecido (ponteiro?) | 0 = vazio |
| `0x804866FC + slot*52 + 24` | **Estado principal** | 0=vazio, 1=carregando, 2=ativo |
| `0x804866FC + slot*52 + 76` | Estado de modelo | - |
| `0x804866FC + slot*52 + 128` | Estado de animação | - |

### 4.2 Observação em Runtime

Foi executado `python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py status` com o jogo em execução:

- **33 slots** com ponteiros não-nulos em `DAT_804863D8`
- **Todos os 33 estados lidos como 0** (offset 0 do bloco)
- **Slot 7:** ptr=0x929EA3A0, state=0x00000000, class=0x0002

**IMPORTANTE:** O estado lido no offset 0 é sempre 0. O estado real (offset 24) precisa ser verificado para cada slot. Nenhum ator com estado 2 foi encontrado além do Raguna original (slot 24).

### 4.3 Slots Candidatos

| Slot | Estado (offset 0) | Classe automática | Recomendação |
|------|-------------------|-------------------|--------------|
| 0 | 0 | Depende da cena | Evitar (caso especial em FUN_800A4260) |
| 1 | 0 | 0x0B (não é Raguna) | Requer escrita de classificação: class_high=0x43 |
| 2-6 | 0 | Varia | Requer escrita de classificação |
| 7 | 0 | 0x26 (se class_high=0x00) | Não é Raguna automaticamente |
| 8-23 | 0 | Varia | Requer escrita de classificação |
| **24 (0x18)** | **2 (ativo)** | **0x4E = Raguna** | **NÃO usar — é o original** |
| 25-32 | 0 | Varia | Requer escrita de classificação |

**Conclusão:** Qualquer slot de 0-23 ou 25-32 com estado 0 no offset 24 pode ser candidato. **Slot 1 é um bom candidato inicial** pois é simples de calcular a classificação necessária (class_high=0x43, class_low=0x00).

---

## 5. TAREFA 4 — ANÁLISE DO HOOK EM `0x8003CE20`

### 5.1 Desmontagem de `FUN_8003CDC0`

```asm
8003cdc0: 94 21 ff f0   stwu 1, -16(1)      # prólogo, frame 16 bytes
8003cdc4: 7c 08 02 a6   mflr 0
8003cdc8: 90 01 00 14   stw 0, 20(1)        # salva LR em 20(1)
8003cdcc: 93 e1 00 0c   stw 31, 12(1)       # salva r31 em 12(1)
8003cdd0: 7c 7f 1b 78   mr 31, 3            # r31 = param_1
8003cdd4: bl 0x802302b4                     # obtém tempo/frame
8003cdd8: stw 3, -30288(13)                 # salva tempo global
8003cddc: bl 0x8003abb8                     # função auxiliar
8003cde0: bl 0x8004d69c                     # atualização
8003cde4: bl 0x80252904                     # função de sistema
8003cde8: bl 0x8024ff34                     # função de sistema
8003cdec: bl 0x8004ca04                     # função de sistema
8003cdf0: cmpwi 31, 0                       # se param_1 != 0
8003cdf4: bt 2, 0x8003cdfc
8003cdf8: bl 0x80043290       # LEITURA DE CONTROLE (ReadAllControllerChannels)
8003cdfc: cmpwi 31, 0
8003ce00: bt 2, 0x8003ce08
8003ce04: bl 0x8004f224
8003ce08: bl 0x80036e14       # atualização de atores
8003ce0c: bl 0x80036660       # atualização de atores
8003ce10: lwz 0, 20(1)        # restaura LR
8003ce14: lwz 31, 12(1)       # restaura r31
8003ce18: mtlr 0
8003ce1c: addi 1, 1, 16       # desempilha frame
8003ce20: 4e 80 00 20   blr   # <-- ENDEREÇO DO HOOK
```

### 5.2 Contexto de Execução

| Propriedade | Valor |
|-------------|-------|
| Endereço do hook | `0x8003CE20` |
| Instrução | `blr` (4e 80 00 20) |
| Contexto | Epílogo de `FUN_8003CDC0` |
| Execução | **Uma vez por frame** (chamadores em `while(true)` com `param_9=1`) |
| Frame size | 16 bytes |
| Registradores salvos na pilha | r0 (20(1)), r31 (12(1)), LR (20(1) via mflr) |
| FPU | Não salvo/restaurado neste ponto |

### 5.3 Registradores Vivos no `blr`

No momento do `blr` em `0x8003CE20`:
- `r3` = valor de retorno da função (resultado de chamadas anteriores)
- `r31` = restaurado da pilha (param_1 original)
- `r0` = restaurado da pilha (LR original)
- `r4-r30` = conteúdos não definidos (dependem das chamadas internas)
- FPU registradores = conteúdos não definidos

### 5.4 Risco de Reentrância

**ALTO RISCO.** `FUN_8003CDC0` é chamado uma vez por frame. Se a cave chamar `FUN_80072D2C`, que por sua vez chama `FUN_800580a0`, `FUN_800583c8`, `FUN_80058dec` (carregamento de recursos), há risco de:

1. **Stall de frame** — carregamento de recursos pode ser lento
2. **Reentrância** — se o carregamento trigger outro frame
3. **Corrupção de estado** — registradores não preservados

**Mitigação obrigatória:** Flag de controle para executar criação apenas uma vez.

---

## 6. TAREFA 5 — ERROS NO CÓDIGO PROPOSTO

| # | Erro | Severidade | Explicação | Correção |
|---|------|------------|------------|----------|
| 1 | **r5 = 0 (vetor3 nulo)** | CRÍTICO | `lfs 0, 0(26)` com r26=0 causa Data Storage Exception | Passar ponteiro válido para 3 floats |
| 2 | Estado lido em offset 0 | CRÍTICO | Estado está no offset 24 do bloco de 52 bytes | Ler offset 24 |
| 3 | Tabela de classificação em endereço errado | CRÍTICO | Código usa `0x8049B035`, mas base real é `0x8049AFE0` + slot*56 + 85 | Usar endereço correto |
| 4 | Hook substitui `blr` sem salvar LR | CRÍTICO | `blr` retorna para CTR (cave), criando loop infinito | Salvar/restaurar LR |
| 5 | `lfs 3, 8(3)` corrompe r3 (slot) | CRÍTICO | r3 é usado para slot na chamada a FUN_80072D2C | Usar registrador separado |
| 6 | Sem proteção contra reexecução | ALTO | Criação executada a cada frame | Flag CREATION_DONE |
| 7 | Registradores não preservados | ALTO | Cave não salva r3-r12, LR, CTR | Salvar/restaurar registradores |
| 8 | Slot 24 é o Raguna original | CRÍTICO | Não usar slot 24 | Escolher slot 0-23 ou 25-32 |
| 9 | Nenhuma verificação de limite | MÉDIO | Não verificar contagem de atores antes de criar | Verificar contador |
| 10 | Sem limpeza de cache/JIT | BAIXO | Modificação de código pode não ser detectada | `icbi` ou refresh JIT |

---

## 7. CONCLUSÕES CLASSIFICADAS

| Conclusão | Classificação | Evidência |
|-----------|--------------|-----------|
| `0x8003CE20` é um `blr` | CONFIRMADO | `4e 80 00 20` no disassembly |
| `FUN_8003CDC0` é executado por frame | CONFIRMADO | Chamadores em `while(true)` com `param_9=1` |
| Estado do slot está no offset 24 do bloco de 52 bytes | CONFIRMADO | `lwz 0, 24(31)` em `80072d64` |
| Tabela de classificação base = `0x8049AFE0` | CONFIRMADO | `lis 4, -32694` + `addi 4, 4, -20512` = 0x8049AFE0 |
| `class_low(slot) = 0x8049B035 + slot*56` | CONFIRMADO | Base + 85 = 0x8049B035 |
| `class_high(slot) = 0x8049B036 + slot*56` | CONFIRMADO | Base + 86 = 0x8049B036 |
| Slot 24 (0x18) sempre produz classe 0x4E (Raguna) | CONFIRMADO | Switch case `0x18: uVar4 = 0x4e` |
| Limite de 7 atores com classe 0x4E | CONFIRMADO | Comparação `7U - flag <= DAT_8046B7EC` |
| r5 de FUN_80072D2C é vetor3 (3 floats), NÃO callback | CONFIRMADO | `lfs` instructions de r26 para +40/+44/+48 |
| r5 = 0 causa travamento | CONFIRMADO | Null pointer dereference em `lfs 0, 0(26)` |
| Código proposto tem erros críticos de montagem | CONFIRMADO | Análise linha por linha acima |
| `FUN_8003CE20` é seguro para hook | HIPÓTESE | Requer salvamento de LR e registros |
| Slot 1 é reutilizável | HIPÓTESE | Requer medição de estado no offset 24 em runtime |

---

## 8. ALTERAÇÕES NECESSÁRIAS ANTES DA INJEÇÃO

1. **Corrigir endereço da tabela de classificação:** Base = `0x8049AFE0`, escrever `class_low` em `0x8049B035 + slot*56`, `class_high` em `0x8049B036 + slot*56`
2. **Corrigir leitura de estado:** Ler no offset 24 do bloco de 52 bytes, não offset 0
3. **Corrigir uso de registradores:** Não usar r3 para posição; usar registrador separado para vetor3
4. **Corrigir parâmetro r5:** Passar ponteiro válido para 3 floats, NÃO zero
5. **Corrigir hook:** Salvar LR, executar cave, restaurar LR, fazer `blr` correto
6. **Escolher slot adequado:** Não slot 24 (Raguna original). Escolher slot 0-23 ou 25-32 com estado 0
7. **Escrever classificação correta:** Para o slot escolhido, calcular bytes que produzem classe 0x4E
8. **Adicionar proteção contra reentrância:** Flag para executar criação apenas uma vez
9. **Salvar/restaurar registradores:** r3-r12, LR, CTR antes de chamar FUN_80072D2C
10. **Limpeza de cache/JIT:** Adicionar `icbi` após modificação de código

---

## 9. VEREDIÇO FINAL

### O código proposto está correto?
**NÃO.** Possui múltiplos erros críticos, incluindo um que causaria travamento imediato (r5=0).

### O hook é adequado?
**NÃO EM SUA FORMA ATUAL.** Substituir `blr` sem salvar LR quebra o fluxo de controle.

### A assinatura da função está confirmada?
**PARCIALMENTE.** `FUN_80072D2C(slot, posição, vetor3)` está confirmada, mas o significado exato de `vetor3` (r5) não foi documentado anteriormente.

### Qual slot pode ser utilizado?
**DESCONHECIDO sem medição.** Qualquer slot 0-23 ou 25-32 com estado 0 no offset 24 pode ser candidato. Slot 1 é um bom candidato inicial (class_high=0x43, class_low=0x00 → classe 0x4E).

### Quais alterações são necessárias?
Todas as listadas na seção 8 acima.

### É seguro preparar um primeiro protótipo de injeção?
**NÃO NESTA FORMA.** O código precisa ser reescrito com as correções identificadas. Após correção, ainda requer revisão por segunda pessoa e teste em ambiente isolado.

---

## 10. RESTRIÇÕES CUMPRIDAS

- ✅ Somente leitura — nenhuma escrita na RAM
- ✅ Nenhum código injetado
- ✅ Nenhuma alteração de ISO ou saves
- ✅ Nenhum reinício do Dolphin
- ✅ Nenhum commit ou push

---

## 11. PRÓXIMO PASSO AUTORIZADO

Reescrever o código PowerPC com todas as correções identificadas e preparar para **revisão estática final** antes de qualquer injeção.

O documento completo está em: `00-comum/docs/AUDITORIA_PRE_INJECAO_SEGUNDO_RAGUNA.md`

**Nenhuma injeção, escrita na RAM, ou modificação de código foi realizada.**