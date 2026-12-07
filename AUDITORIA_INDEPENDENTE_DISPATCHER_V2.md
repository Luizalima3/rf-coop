# AUDITORIA INDEPENDENTE — Dispatcher Fix v2
## Rune Factory Frontier — Controle independente do segundo Raguna

**Data:** 06/12/2026  
**Repositório:** https://github.com/Luizalima3/rf-coop  
**Commit auditado:** `f07a5225` (HEAD)  
**Arquivos auditados:**
- `00-comum/ferramentas/dispatcher_fix_v2.py`
- `00-comum/ferramentas/test_dynamic_resolution.py`
- `controller_hook.bin` (240 bytes)
- `dispatcher.bin` (256 bytes)

**Status:** Auditoria técnica independente — nenhuma injeção realizada

---

## 1. RESUMO EXECUTIVO

A versão 2 (`dispatcher_fix_v2.py`) resolve a maioria dos defeitos da versão anterior, mas **ainda contém defeitos críticos** que impedem o funcionamento correto:

| Categoria | Status | Detalhes |
|-----------|--------|----------|
| Branch trampoline (controller) | ✅ APROVADO | `0x48121F80` correto |
| Branch frame hook | ❌ REPROVADO | `0x48314A19` aponta para `0x80D45E4C` (errado) |
| Branch dispatcher → FUN_8009BF04 | ❌ REPROVADO | `0x4BB7126D` aponta para `0x7F2EF450` (errado) |
| Stack frames | ✅ APROVADO | 144 bytes (0x90), LR em 0x84, alinhado 16 |
| Registradores preservados | ✅ APROVADO | r3-r12, r14-r31, LR, CTR, CR |
| Resolução dinâmica de entidades | ✅ APROVADO | Via `0x804863D8 + slot*4` |
| Estrutura do controlador | ⚠️ INCONCLUSIVO | 144 bytes, precisa validar offsets com FUN_8009BF04 |
| ICBI sequence | ❌ REPROVADO | `isync` usa encoding de `sync` |
| Recursão | ✅ APROVADO | Eliminada (dispatcher chama FUN_8009BF04 direto) |
| Identificação do 2º Raguna | ✅ APROVADO | Por ponteiro de entidade (não vtable) |

**Conclusão:** **NÃO APROVADO para `--apply`** até correção dos branches e ICBI.

---

## 2. ANÁLISE DETALHADA DO CÓDIGO POWERPC

### 2.1 Controller Hook Cave — `0x8052AB44` (240 bytes, 0xF0)

**Desmontagem completa:**

| Endereço | Opcode | Instrução | Registradores | Efeito |
|----------|--------|-----------|---------------|--------|
| 0x8052AB44 | 9421FF70 | stwu r1, -0x90(r1) | r1 | Frame 144 bytes (0x90), alinhado 16 |
| 0x8052AB48 | 7C0802A6 | mflr r0 | r0, LR | Salva LR em r0 |
| 0x8052AB4C | 90010084 | stw r0, 0x84(r1) | r0, r1 | LR salvo em 0x84(r1) = 132 (< 144 OK) |
| 0x8052AB50 | 7C7C1B78 | mr r28, r3 | r28, r3 | Salva entity pointer em r28 (callee-saved) |
| 0x8052AB54 | BDC10010 | stmw r14, 0x10(r1) | r14-r31, r1 | Salva r14-r31 em 0x10..0x5C |
| 0x8052AB58 | 93A10008 | stw r29, 8(r1) | r29, r1 | r29 em 8(r1) |
| 0x8052AB5C | 93C1000C | stw r30, 0xC(r1) | r30, r1 | r30 em 0xC(r1) |
| 0x8052AB60 | 93E10014 | stw r31, 0x14(r1) | r31, r1 | r31 em 0x14(r1) |
| 0x8052AB64-7C | 9061... | stw r3-r12, 0x18-0x3C(r1) | r3-r12 | Voláteis salvos |
| 0x8052AB8C | 7C0903A6 | mfctr r0 | r0, CTR | CTR salvo |
| 0x8052AB90 | 90010040 | stw r0, 0x40(r1) | r0, r1 | CTR em 0x40(r1) |
| 0x8052AB94 | 7C000026 | mfcr r0 | r0, CR | CR salvo |
| 0x8052AB98 | 90010044 | stw r0, 0x44(r1) | r0, r1 | CR em 0x44(r1) |
| 0x8052AB9C | 3DC0929E | lis r14, 0x929E | r14 | pool5_entity high |
| 0x8052ABA0 | 61CE8CE0 | ori r14, r14, 0x8CE0 | r14 | pool5_entity = 0x929E8CE0 |
| 0x8052ABA4 | 7C1C7000 | cmpw r28, r14 | r28, r14 | Compara entity com pool5 |
| 0x8052ABA8 | 40820010 | bne check_pool7 | - | Se não pool5, verifica pool7 |
| 0x8052ABAC | 3C608048 | lis r3, 0x8048 | r3 | ctrl2 high |
| 0x8052ABB0 | 6063A100 | ori r3, r3, 0xA100 | r3 | ctrl2 = 0x8048A100 |
| 0x8052ABB4 | 48000024 | b restore_all | - | Pula para restauração |
| 0x8052ABB8 | 3DC0929E | lis r14, 0x929E | r14 | pool7_entity high |
| 0x8052ABBC | 61CEA3A0 | ori r14, r14, 0xA3A0 | r14 | pool7_entity = 0x929EA3A0 |
| 0x8052ABC0 | 7C1C7000 | cmpw r28, r14 | r28, r14 | Compara entity com pool7 |
| 0x8052ABC4 | 40820010 | bne original_code | - | Se não pool7, código original |
| 0x8052ABC8 | 3C60804B | lis r3, 0x804B | r3 | hero_ctrl high |
| 0x8052ABCC | 60639DA4 | ori r3, r3, 0x9DA4 | r3 | hero_ctrl = 0x804B9DA4 |
| 0x8052ABD0 | 48000008 | b restore_all | - | Pula para restauração |
| 0x8052ABD4 | 38600000 | li r3, 0 | r3 | Retorna 0 (entidade desconhecida) |
| 0x8052ABD8 | 80010040 | lwz r0, 0x40(r1) | r0, r1 | Restaura CTR |
| 0x8052ABDC | 7C0903A6 | mtctr r0 | CTR, r0 | |
| 0x8052ABE0 | 80010044 | lwz r0, 0x44(r1) | r0, r1 | Restaura CR |
| 0x8052ABE4 | 7C0FF120 | mtcrf 255, r0 | CR, r0 | CR completo restaurado |
| 0x8052ABE8-0C | 8061... | lwz r3-r12, 0x18-0x3C(r1) | r3-r12 | Voláteis restaurados |
| 0x8052AC10 | 83A10008 | lwz r29, 8(r1) | r29, r1 | |
| 0x8052AC14 | 83C1000C | lwz r30, 0xC(r1) | r30, r1 | |
| 0x8052AC18 | 83E10014 | lwz r31, 0x14(r1) | r31, r1 | |
| 0x8052AC1C | B9C10010 | lmw r14, 0x10(r1) | r14-r31, r1 | |
| 0x8052AC20 | 80010084 | lwz r0, 0x84(r1) | r0, r1 | Restaura LR |
| 0x8052AC24 | 7C0803A6 | mtlr r0 | LR, r0 | |
| 0x8052AC28 | 38210090 | addi r1, r1, 0x90 | r1 | Desempilha frame |
| 0x8052AC2C | 4E800020 | blr | - | Retorna |
| 0x8052AC30 | 60000000 | nop | - | Padding 16-byte align |

**Avaliação:** ✅ **APROVADO**
- Frame 144 bytes (0x90), alinhado 16 bytes ✅
- LR salvo em 0x84 (132) < 0x90 (144) ✅
- r14-r31 salvos em 0x10..0x5C (não sobrepõem LR) ✅
- r3-r12 voláteis salvos/restaurados ✅
- CTR, CR salvos/restaurados ✅
- Identificação por ponteiro de entidade (não vtable) ✅
- Retorna 0 para entidades desconhecidas (seguro) ✅
- Branch trampoline correto: `0x48121F80` (b 0x8052AB44) ✅

---

### 2.2 Dispatcher Cave — `0x8052AC00` (256 bytes, 0x100)

**Desmontagem completa:**

| Endereço | Opcode | Instrução | Registradores | Efeito |
|----------|--------|-----------|---------------|--------|
| 0x8052AC00 | 9421FF70 | stwu r1, -0x90(r1) | r1 | Frame 144 bytes |
| 0x8052AC04 | 7C0802A6 | mflr r0 | r0, LR | |
| 0x8052AC08 | 90010084 | stw r0, 0x84(r1) | r0, r1 | LR em 0x84(r1) |
| 0x8052AC0C | BDC10010 | stmw r14, 0x10(r1) | r14-r31 | |
| 0x8052AC10-18 | 93A1... | stw r29-r31, 8/0xC/0x14(r1) | r29-r31 | |
| 0x8052AC1C | 90610018 | stw r3, 0x18(r1) | r3, r1 | Salva entity |
| 0x8052AC20-3C | 9081... | stw r4-r12, 0x1C-0x3C(r1) | r4-r12 | Voláteis |
| 0x8052AC44 | 7C0903A6 | mfctr r0 | r0, CTR | |
| 0x8052AC48 | 90010040 | stw r0, 0x40(r1) | r0, r1 | CTR |
| 0x8052AC4C | 7C000026 | mfcr r0 | r0, CR | |
| 0x8052AC50 | 90010044 | stw r0, 0x44(r1) | r0, r1 | CR |
| 0x8052AC54 | 3DC08040 | lis r14, 0x8040 | r14 | Mailbox base |
| 0x8052AC58 | 61CE8260 | ori r14, r14, 0x8260 | r14 | Mailbox = 0x80408260 |
| 0x8052AC5C | 800E0000 | lwz r0, 0(r14) | r0, r14 | Lê flag |
| 0x8052AC60 | 2C000000 | cmpwi r0, 0 | r0 | Flag == 0? |
| 0x8052AC64 | 4182006C | beq exit_dispatcher | - | Se flag=0, sai |
| 0x8052AC68 | 38000000 | li r0, 0 | r0 | |
| 0x8052AC6C | 900E0000 | stw r0, 0(r14) | r0, r14 | Limpa flag |
| 0x8052AC70 | 806E0004 | lwz r3, 4(r14) | r3, r14 | cmd → r3 |
| 0x8052AC74 | 808E0008 | lwz r4, 8(r14) | r4, r14 | A (value) → r4 |
| 0x8052AC78 | 80AE000C | lwz r5, 0xC(r14) | r5, r14 | B |
| 0x8052AC7C | 80CE0010 | lwz r6, 0x10(r14) | r6, r14 | C |
| 0x8052AC80 | 7C7C1B78 | mr r28, r3 | r28, r3 | Salva cmd |
| 0x8052AC84 | 7C9D2378 | mr r29, r4 | r29, r4 | Salva A (value) |
| 0x8052AC88 | 3C608048 | lis r3, 0x8048 | r3 | ctrl2 high |
| 0x8052AC8C | 6063A100 | ori r3, r3, 0xA100 | r3 | ctrl2 = 0x8048A100 |
| 0x8052AC90 | 7F84E378 | mr r4, r28 | r4, r28 | r4 = cmd |
| 0x8052AC94 | 7FA5EB78 | mr r5, r29 | r5, r29 | r5 = value (A) |
| 0x8052AC98 | **4BB7126D** | **bl 0x8009BF04** | **r3-r5** | **CHAMA FUN_8009BF04** |
| 0x8052AC9C-AC | 8001... | lwz r0, 0x40/0x44(r1) | r0 | Restaura CTR, CR |
| 0x8052ACA8 | 7C0FF120 | mtcrf 255, r0 | CR, r0 | |
| 0x8052ACAC-BC | 8061... | lwz r3-r12, 0x18-0x3C(r1) | r3-r12 | Voláteis |
| 0x8052ACD0 | 8181003C | lwz r12, 0x3C(r1) | r12, r1 | |
| 0x8052ACD4 | 83A10008 | lwz r29, 8(r1) | r29, r1 | |
| 0x8052ACD8 | 83C1000C | lwz r30, 0xC(r1) | r30, r1 | |
| 0x8052ACDC | 83E10014 | lwz r31, 0x14(r1) | r31, r1 | |
| 0x8052ACE0 | B9C10010 | lmw r14, 0x10(r1) | r14-r31 | |
| 0x8052ACE4 | 80010084 | lwz r0, 0x84(r1) | r0, r1 | Restaura LR |
| 0x8052ACE8 | 7C0803A6 | mtlr r0 | LR, r0 | |
| 0x8052ACEC | 38210090 | addi r1, r1, 0x90 | r1 | Desempilha |
| 0x8052ACF0 | 4E800020 | blr | - | Retorna |
| 0x8052ACF4-FC | 60000000 | nop ×3 | - | Padding |

**Problema Crítico — Branch encoding incorreto:**

| Instrução | Endereço | Encoding no binário | Alvo real | Alvo esperado |
|-----------|----------|---------------------|-----------|---------------|
| `bl 0x8009BF04` | 0x8052AC98 | `0x4BB7126D` | **0x7F2EF450** | 0x8009BF04 |

**Cálculo matemático:**
- Origem: `0x8052AC98`
- Destino desejado: `0x8009BF04`
- Offset (bytes): `0x8009BF04 - (0x8052AC98 + 4) = -0x48EF98`
- Offset (palavras): `-0x123B66`
- Two's complement (26 bits): `0x4000000 - 0x123B66 = 0x3EDC49A`
- Encoding correto (bl, LK=1): `0x48000000 | 0x3EDC49A | 1 = 0x4BEDC49B`
- Encoding no binário: `0x4BB7126D` (diferente!)
- Alvo real do encoding errado: `0x7F2EF450` (diferente de `0x8009BF04`)

**Causa raiz:** Keystone trata o operando de `bl` como offset relativo em bytes, não endereço absoluto. O assembly `bl 0x8009BF04` foi montado com endereço base `0x8052AC00`, mas Keystone interpretou `0x8009BF04` como offset relativo.

**Avaliação:** ❌ **REPROVADO** — Branch crítico aponta para endereço errado.

---

### 2.3 Frame Hook Trampoline — `0x800F35E8`

| Patch no código | Encoding | Alvo real | Alvo esperado |
|-----------------|----------|-----------|---------------|
| `FRAME_HOOK_PATCH = 0x48314A19` | `0x48314A19` | **0x80D45E4C** | 0x80408000 |

**Cálculo:**
- Origem: `0x800F35E8`
- Destino desejado: `0x80408000`
- Offset (palavras): `(0x80408000 - 0x800F35EC) >> 2 = 0xC5285`
- Encoding correto (bl, LK=1): `0x48000000 | 0xC5284 | 1 = 0x480C5285`
- Encoding no código: `0x48314A19`
- Alvo real: `0x80D45E4C` (fora da RAM válida)

**Avaliação:** ❌ **REPROVADO** — Frame hook aponta para endereço inválido.

---

### 2.4 Controller Hook Trampoline — `0x800A2D40`

| Patch no código | Encoding | Alvo real | Alvo esperado |
|-----------------|----------|-----------|---------------|
| `CONTROLLER_HOOK_PATCH = 0x48121F80` | `0x48121F80` | **0x8052AB44** | 0x8052AB44 |

**Cálculo:**
- Origem: `0x800A2D40`
- Destino: `0x8052AB44`
- Offset (palavras): `(0x8052AB44 - 0x800A2D44) >> 2 = 0x121F80`
- Encoding (b, LK=0): `0x48000000 | 0x121F80 = 0x48121F80`
- ✅ **CORRETO**

---

### 2.5 ICBI Sequence — Invalidação de ICache

**Código atual:**
```python
ICBI_SEQUENCE = bytes([
    0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
    0x4C, 0x00, 0x01, 0x2C,  # sync
    0x4C, 0x00, 0x01, 0x2C,  # isync (ERRADO - mesmo encoding de sync!)
])
```

**Problema:** `isync` usa encoding `0x4C00012C` (igual a `sync`).
- `sync` = `0x4C00012C` (opcode 19, XO 598)
- `isync` = `0x4C00009C` (opcode 19, XO 150)

**Avaliação:** ❌ **REPROVADO** — `isync` não é executado, apenas `sync` duplicado.

---

### 2.6 generate_icbi_stub — Stub de invalidação

```python
def generate_icbi_stub(addr: int, size: int) -> bytes:
    aligned = addr & ~0x1F
    end = (addr + size + 0x1F) & ~0x1F
    lines = (end - aligned) // 32
    asm = f"""
    lis 3, {aligned >> 16}
    ori 3, 3, {aligned & 0xFFFF}
    li 4, {lines}
    loop:
    icbi 0, 3
    addi 3, 3, 32
    bdnz loop
    sync
    isync
    blr
    """
```

**Análise:**
- Lógica correta: alinha endereço, itera linhas de cache (32 bytes), `icbi 0, 3` (EA = r3), `sync`, `isync`, `blr`.
- `bdnz` usa CTR implicitamente (decrementa e branch se não-zero) — requer CTR pré-carregado com `lines`.
- **Problema:** CTR não é inicializado com `lines` antes do loop! `li 4, {lines}` carrega em r4, mas `bdnz` usa CTR, não r4.
- **Correção necessária:** `mtctr 4` antes do loop.

**Avaliação:** ❌ **REPROVADO** — CTR não inicializado, loop infinito ou branch incorreto.

---

## 3. ESTRUTURA DO CONTROLADOR INDEPENDENTE

### 3.1 Estrutura proposta em `0x8048A100` (144 bytes)

| Offset | Tamanho | Valor inicial | Uso por FUN_8009BF04 |
|--------|---------|---------------|----------------------|
| +0x00 | 4 | 0x803C66C4 (vtable) | Não usado diretamente |
| +0x04 | 4 | 0x8048A100 (self) | Não usado |
| +0x08 | 4 | 0x40 | Não usado |
| +0x0C | 4 | 0xFFFFFFFF | Não usado |
| +0x28 | 40 | zeros | **Command array** (codes 0-9 × 4 bytes) ✅ |
| +0x50 | 12 | 0.0, 0.0, 0.0 | Position buffer |
| +0x5C | 4 | 1 (controller index) | Não usado por FUN_8009BF04 |

**Análise da compatibilidade com FUN_8009BF04:**

```c
// FUN_8009BF04(int ctrl, uint code, undefined4 value)
*(undefined4 *)(ctrl + code * 4 + 0x28) = value;
```

- Escreve em `ctrl + 0x28 + code*4` para codes 0-9 ✅
- Array de 40 bytes em +0x28 comporta 10 códigos × 4 bytes ✅
- Validação: `code <= 9` ✅

**Campo +0x5C (controller index):** Não usado por FUN_8009BF04. Pode ser usado por outra lógica.

**Avaliação:** ⚠️ **INCONCLUSIVO** — Estrutura parece compatível, mas precisa validação em runtime:
- vtable `0x803C66C4` — precisa confirmar se é o vtable correto do controlador
- Campos +0x08, +0x0C, +0x50 — propósito desconhecido, podem ser lidos por outras funções
- Não há evidência de que FUN_8009BF04 leia outros campos além do command array

---

## 4. FLUXO DE CHAMADAS E RECURSÃO

### 4.1 Fluxo projetado (v2)

```
Frame Hook (0x800F35E8 → 0x80408000)
  │
  ├─► FUN_8006454C(entity)          [update original]
  │
  ├─► if entity == pool5_entity:
  │       mr r3, r31
  │       bl 0x8052AC00             [dispatcher cave]
  │           │
  │           ├─► lê mailbox 0x80408260
  │           ├─► FUN_8009BF04(ctrl2, code, value)  [DIRETO]
  │           └─► retorna
  │
  └─► retorna para 0x800F35EC
```

**Controller Hook (0x800A2D40 → 0x8052AB44):**
```
Chamado por código original (ex: FUN_800A796C para herói)
  │
  ├─► if entity == pool5: return 0x8048A100 (ctrl2)
  ├─► if entity == pool7: return 0x804B9DA4 (hero ctrl)
  └─► else: return 0
```

### 4.2 Análise de Recursão

**Caminhos possíveis:**
1. `FUN_8009BF04` → **não chama** `FUN_800A2D40` nem `FUN_800A3220` ✅
2. Dispatcher → chama `FUN_8009BF04` direto, **não** `FUN_800A3220` ✅
3. Controller hook → chamado apenas por código original, **não** pelo dispatcher ✅
4. Frame hook → chama dispatcher apenas para pool5, retorna ao fluxo original ✅

**Grafo de chamadas (simplificado):**

```
FUN_800A796C (herói)
  └─► FUN_800A3220(hero, code, value)
       └─► FUN_800A2D40(hero) → hero_ctrl
            └─► FUN_8009BF04(hero_ctrl, code, value)

Frame Hook (0x800F35E8)
  └─► Cave 0x80408000
       ├─► FUN_8006454C(entity)
       └─► if entity == pool5:
            └─► Dispatcher Cave (0x8052AC00)
                 └─► FUN_8009BF04(ctrl2, code, value)  ← SEM RECURSÃO
```

**Avaliação:** ✅ **APROVADO** — Não há recursão no fluxo projetado.

---

## 5. RESOLUÇÃO DINÂMICA DE ENTIDADES

### 5.1 Tabela de entidades — `0x804863D8`

```c
// Tabela confirmada: 33 slots (0..0x20), stride 4 bytes
#define ENTITY_TABLE_BASE 0x804863D8
entity_ptr = *(u32*)(ENTITY_TABLE_BASE + slot * 4);
```

**Evidência:** Confirmada estaticamente (decomp) e em runtime (múltiplas sondas).
- Slot 5 → 2º Raguna (pool5_entity)
- Slot 7 → Raguna original (pool7_entity)

### 5.2 Implementação em v2

```python
def resolve_pool_entity(dolphin_mem, slot: int) -> int:
    addr = ENTITY_TABLE_BASE + slot * 4
    return struct.unpack(">I", dolphin_mem.read_bytes(addr, 4))[0]

# Em install():
pool5_entity = read_word(ENTITY_TABLE_BASE + 5*4)
pool7_entity = read_word(ENTITY_TABLE_BASE + 7*4)
```

**Riscos identificados:**
1. **Estabilidade dos slots:** Slots 5 e 7 correspondem aos personagens esperados **apenas no savestate atual**. Em outras cenas/carregamentos, os slots podem mudar.
2. **Entidade destruída:** Se o slot for reutilizado, o ponteiro pode apontar para memória inválida.
3. **Race condition:** Resolução feita uma vez no `install()`, mas entidades podem ser recriadas.

**Mitigação recomendada:** Resolver dinamicamente a cada frame no dispatcher cave, ou validar ponteiro antes de usar.

**Avaliação:** ✅ **APROVADO** para savestate atual, ⚠️ **INCONCLUSIVO** para generalização.

---

## 6. COMANDOS 0-9 — ANÁLISE INDIVIDUAL

| Código | Função (MAPA_COMANDOS_ENTIDADE_06_12.md) | Origem do valor | Encaminhado ao 2º Raguna? |
|--------|------------------------------------------|-----------------|---------------------------|
| 0 | Reset/Cancel | Const 0, 0x2E8, analógico | ✅ Sim (via mailbox) |
| 1 | Move Y (frente/trás) | Analógico Y, 1/2/3 | ✅ Sim |
| 2 | Move X (strafe) | (analogX+9)/10, índices | ✅ Sim |
| 3 | Action/Interact | Bool botão A, array | ✅ Sim |
| 4 | Modifier/Correr | Flags bitwise, byte baixo | ✅ Sim |
| 5 | Pulo/Secondary | Bool, índice | ✅ Sim |
| 6 | Ataque/Usar Item | 0/2, índices | ✅ Sim |
| 7 | Menu/Inventário | Índices | ✅ Sim |
| 8 | Câmera/Visão | Bit 1 flag, índice | ✅ Sim |
| 9 | Sistema/Menu | 0/1/9, XOR toggle | ✅ Sim |

**Mecanismo de encaminhamento:**
- Mailbox `0x80408260`: flag, cmd, A, B, C
- Dispatcher lê mailbox, chama `FUN_8009BF04(ctrl2, code, A)`
- `FUN_8009BF04` escreve em `ctrl2 + 0x28 + code*4`

**Risco:** Comandos 0, 4, 9 podem afetar estado global (menu, pausa, cancel). O 2º Raguna não deve processar comandos de sistema.

**Avaliação:** ✅ **APROVADO** para comandos de movimento/ação (1,2,3,5,6), ⚠️ **INCONCLUSIVO** para comandos de sistema (0,4,7,8,9) — precisa filtro no dispatcher.

---

## 7. TESTES ESTÁTICOS — AVALIAÇÃO

### 7.1 Testes existentes (`test_dynamic_resolution.py`)

| Teste | O que testa | O que NÃO testa | Pode passar com código errado? |
|-------|-------------|-----------------|-------------------------------|
| `resolve_pool_entity` | Leitura da tabela com mock | Ponteiros válidos em runtime | Sim — mock retorna valores fixos |
| `resolve_controller_hook_targets` | Retorno de tupla | Validade dos endereços | Sim |
| `patch_controller_hook_cave` | Geração de cave com endereços fixos | Branch encodings corretos | **Sim — branch encodings não validados** |
| `generate_icbi_stub` | Geração de stub | CTR inicializado, encoding isync | **Sim — bugs não detectados** |
| `icbi_targets` | Lista de endereços | Tamanhos corretos, alinhamento | Parcial |

**Falha crítica:** Teste `patch_controller_hook_cave` verifica apenas se os endereços aparecem no hex, **não valida os branch encodings**. Os bugs nos branches (dispatcher bl, frame hook) **não são detectados**.

### 7.2 Testes adicionados necessários

| Teste | Descrição |
|-------|-----------|
| `test_branch_encoding_controller` | Verifica `CONTROLLER_HOOK_PATCH == 0x48121F80` |
| `test_branch_encoding_frame_hook` | Verifica `FRAME_HOOK_PATCH == 0x480C5285` |
| `test_branch_encoding_dispatcher_bl` | Verifica encoding do `bl 0x8009BF04` em `DISPATCHER_CODE` |
| `test_icbi_sequence` | Verifica `ICBI_SEQUENCE[4:8] == 0x4C00009C` (isync) |
| `test_icbi_stub_ctr` | Verifica se stub contém `mtctr` antes de `bdnz` |
| `test_stack_frame_bounds` | Verifica LR offset < frame size em ambas caves |
| `test_register_preservation` | Verifica save/restore de r3-r12, CTR, CR |
| `test_no_recursion` | Verifica ausência de chamadas a FUN_800A3220/FUN_800A2D40 no dispatcher |
| `test_controller_structure_offsets` | Verifica command array em +0x28, tamanho 40 bytes |

---

## 8. MATRIZ DE APROVAÇÃO

| Item | Classificação | Evidência |
|------|---------------|-----------|
| Branch controller trampoline | **APROVADO** | `0x48121F80` matematicamente correto |
| Branch frame hook | **REPROVADO** | `0x48314A19` → `0x80D45E4C` (errado) |
| Branch dispatcher bl | **REPROVADO** | `0x4BB7126D` → `0x7F2EF450` (errado) |
| Stack frame controller | **APROVADO** | 0x90 bytes, LR em 0x84, regs preservados |
| Stack frame dispatcher | **APROVADO** | 0x90 bytes, LR em 0x84, regs preservados |
| Registradores voláteis (r3-r12) | **APROVADO** | Salvos/restaurados em ambas caves |
| Registradores não-voláteis (r14-r31) | **APROVADO** | stmw/lmw em 0x10(r1) |
| LR, CTR, CR | **APROVADO** | Salvos/restaurados corretamente |
| Identificação 2º Raguna | **APROVADO** | Por ponteiro (pool5_entity), não vtable |
| Recursão eliminada | **APROVADO** | Dispatcher chama FUN_8009BF04 direto |
| Resolução dinâmica entidades | **APROVADO** | Via `0x804863D8 + slot*4` |
| Estrutura controlador (144 bytes) | **INCONCLUSIVO** | Compatível com FUN_8009BF04, mas campos extras não validados |
| ICBI sequence | **REPROVADO** | isync = sync (encoding duplicado) |
| generate_icbi_stub | **REPROVADO** | CTR não inicializado antes de bdnz |
| Testes estáticos | **REPROVADO** | Não detectam bugs de branch/ICBI |
| Compatibilidade FUN_8009BF04 | **INCONCLUSIVO** | Command array OK, outros campos não validados |
| Filtro comandos sistema | **INCONCLUSIVO** | Dispatcher não filtra códigos 0,4,7,8,9 |

---

## 9. DEFEITOS CRÍTICOS PARA CORREÇÃO

### 9.1 Correção obrigatória — Frame Hook Patch
```python
# ERRADO:
FRAME_HOOK_PATCH = struct.pack(">I", 0x48314A19)

# CORRETO:
FRAME_HOOK_PATCH = struct.pack(">I", 0x480C5285)
```

### 9.2 Correção obrigatória — Dispatcher BL Encoding
O `bl 0x8009BF04` no dispatcher cave deve ser montado com encoding correto.
**Solução:** Não usar `bl 0x8009BF04` no assembly Keystone. Construir encoding manualmente:
```python
# Offset words = -0x123B66 → two's complement = 0x3EDC49A
# Encoding = 0x48000000 | 0x3EDC49A | 1 = 0x4BEDC49B
DISPATCHER_CODE = DISPATCHER_CODE[:0x98] + struct.pack(">I", 0x4BEDC49B) + DISPATCHER_CODE[0x9C:]
```

### 9.3 Correção obrigatória — ICBI Sequence
```python
ICBI_SEQUENCE = bytes([
    0x7C, 0x00, 0x06, 0xAC,  # icbi 0, 3
    0x4C, 0x00, 0x01, 0x2C,  # sync
    0x4C, 0x00, 0x00, 0x9C,  # isync (CORRETO: 0x4C00009C)
])
```

### 9.4 Correção obrigatória — generate_icbi_stub
```python
asm = f"""
lis 3, {aligned >> 16}
ori 3, 3, {aligned & 0xFFFF}
li 4, {lines}
mtctr 4          # INICIALIZA CTR COM LINE COUNT
loop:
icbi 0, 3
addi 3, 3, 32
bdnz loop
sync
isync
blr
"""
```

### 9.5 Correção recomendada — Frame Hook Cave (0x80408000)
A cave existente em `0x80408000` deve ser modificada para:
1. Chamar `FUN_8006454C` original
2. Verificar se entity == pool5_entity
3. Se sim, chamar dispatcher cave `0x8052AC00`
4. Retornar para `0x800F35EC`

O v2 assume que isso já funciona, mas não modifica a cave.

---

## 10. PRÓXIMOS TESTES DINÂMICOS RECOMENDADOS

Após correções acima e autorização para `--apply`:

| Ordem | Teste | Critério de sucesso |
|-------|-------|---------------------|
| 1 | `--test` (validação estática) | 100% pass |
| 2 | Conectar Dolphin JIT (CPUCore=2), validar frame counter ~60 FPS | Frame counter avança 60/s |
| 3 | `--apply --confirm WRITE` | Instala sem erros, backups criados |
| 4 | Verificar frame hook: `0x800F35E8 == 0x480C5285` | Patch correto |
| 5 | Verificar controller hook: `0x800A2D40 == 0x48121F80` | Patch correto |
| 6 | Verificar dispatcher bl: `0x8052AC98 == 0x4BEDC49B` | Branch correto |
| 7 | Executar ICBI sequence via GDB | ICache invalidado |
| 8 | Enviar comando 1 (Move Y) via mailbox `0x80408260` | 2º Raguna anima/move |
| 9 | Verificar Raguna original não afetado | Controle independente |
| 10 | Testar comandos 2, 3, 5, 6 | Movimento X, ação, pulo, ataque |
| 11 | Verificar comandos 0, 4, 7, 8, 9 não quebram 1º Raguna | Filtro/isolamento |

---

## 11. CONCLUSÃO FINAL

**A versão 2 NÃO está pronta para `--apply`.**

**Defeitos bloqueadores (devem ser corrigidos antes de qualquer teste no Dolphin):**
1. ❌ Frame hook patch aponta para endereço inválido (`0x48314A19`)
2. ❌ Dispatcher `bl 0x8009BF04` encoding errado (`0x4BB7126D`)
3. ❌ ICBI sequence tem `isync` duplicando `sync`
4. ❌ `generate_icbi_stub` não inicializa CTR
5. ❌ Testes estáticos não detectam os bugs acima

**Itens aprovados (fundação sólida):**
- ✅ Arquitetura sem recursão
- ✅ Identificação por ponteiro de entidade
- ✅ Stack frames corretos (144 bytes, alinhados)
- ✅ Registradores preservados
- ✅ Resolução dinâmica via tabela `0x804863D8`
- ✅ Controller hook trampoline correto
- ✅ Separação controller hook / dispatcher

**Recomendação:** Corrigir os 4 defeitos bloqueadores, adicionar testes de validação de branch encodings e ICBI, então re-executar `--test` até 100% pass. Só então solicitar autorização para `--apply`.

---

**Auditor:** Análise técnica independente  
**Data:** 06/12/2026  
**Commit:** `f07a5225`  
**Arquivos preservados:** Todos os originais mantidos intactos