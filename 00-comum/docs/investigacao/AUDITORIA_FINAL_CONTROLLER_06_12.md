# Auditoria Final do Controller Hook — 06/12/2026

## 1. Stack Frame PowerPC — Análise Completa

### Layout Correto da Stack Frame (0x60 = 96 bytes)

```
Offset (r1+) | Tamanho | Conteúdo                    | Registro
-------------|---------|-----------------------------
0x00         | 4       | Back chain (old r1)         | r1 (old)
0x04         | 4       | CR save / padding           | CR (opcional)
0x08         | 4       | LR (saved)                  | r0 (LR)
0x0C .. 0x4F | 72      | stmw r14, 16(r1) → r14-r31   | r14-r31 (18 regs × 4 = 72 bytes)
0x4C .. 0x5B | 16      | Padding / CR/XER/CTR save   | CR/XER/CTR (opcional)
0x5C .. 0x5F | 4       | LR copy                     | r0 (LR copy)
-------------|---------|-----------------------------
Total        | 96    | = 0x60 bytes                | 16 × 6 ✅ Alinhado 16 bytes
```

### Código CORRETO do Hook (0x800A2D40)

```assembly
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)  ← CORRETO
    stmw r14, 16(r1)          # save r14-r31 at 16(r1) (72 bytes)

    # Verifica se r3 é entidade Raguna (vtable 0x80363E80)
    lwz r15, 0(r3)            # load entity vtable
    lis r14, 0x8036           # load Raguna vtable high
    ori r14, r14, 0x3E80      # r14 = 0x80363E80 (Raguna vtable)
    cmpw r15, r14             # compare entity vtable with Raguna vtable
    bne- original_code        # if not Raguna, use original

    # É Raguna - retorna controller 0x8048A100
    lis r3, 0x8048
    ori r3, r3, 0xA100
    b restore_and_return

original_code:
    lwz r0, 0x3314(r3)
    slwi r0, r0, 2
    add r3, r3, r0
    lwz r3, 4(r3)

restore_and_return:
    lmw r14, 16(r1)           # restore r14-r31 from 16(r1)
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

---

## 2. Stack Frame Layout (0x60 = 96 bytes)

| Offset (r1+) | Size | Content                          | Register |
|--------------|-------|----------------------------------|----------|
| 0x00         | 4     | Back chain (old r1)              | r1 (old) |
| 0x04         | 4     | CR save / padding                | CR (opt) |
| 0x08         | 4     | LR (saved)                       | r0 (LR)  |
| 0x0C .. 0x4F | 72    | stmw r14, 16(r1) → r14-r31       | r14-r31  |
| 0x4C .. 0x5B | 16    | Padding / CR/XER/CTR save        | CR/XER/CTR |
| 0x5C .. 0x5F | 4     | LR copy                          | r0 (LR copy) |
| **Total**    | **96**| **= 0x60 bytes**                 | **16 × 6 ✅** |

### Verificações Críticas - TODAS OK ✅

| Item | Verificação | Status |
|------|-------------|--------|
| Frame size | 0x60 = 96 bytes | ✅ Múltiplo de 16, ≥ 96 |
| stmw r14, 16(r1) | Salva r14-r31 (72 bytes) em 16(r1) | ✅ Offset 0x10 correto |
| LR salvo em | 8(r1) | ✅ Offset 8 correto |
| lmw r14, 16(r1) | ✅ Offset 16 corresponde ao stmw | ✅ |
| LR restaurado | lwz r0, 8(r1) / mtlr r0 | ✅ Offset 8 correto |
| Frame size | 0x60 = 96 bytes | ✅ Múltiplo de 16, ≥ 96 |
| Back chain | stwu r1, -0x60(r1) | ✅ Back chain correto |
| Alinhamento 16 bytes | 0x60 = 96 = 16×6 | ✅ ABI PowerPC |
| stmw offset | 16(r1) | ✅ Após LR em 8(r1) + 4 padding = 0x10 |
| lmw offset | 16(r1) | ✅ Correspondente ao stmw |

---

## 2. VTables: 0x803C66C4 vs 0x80363E80

| Endereço | Origem | Função |
|----------|---------|----------|
| **0x803C66C4** | Hero global object (0x804B9DA0) | VTable do **ator global / hero singleton** |
| **0x80363E80** | Raguna entity type | VTable do **tipo de entidade Raguna** |

**Conclusão**: São **vtables diferentes** para objetos diferentes:
- `0x803C66C4` = vtable do **ator global / hero singleton**
- `0x80363E80` = vtable do **tipo de entidade Raguna** (entity type)

Ambos os Raguinas (player 1 e 2) compartilham a vtable `0x80363E80` (tipo Raguna), mas têm objetos de controle diferentes (0x804B9DA0 vs 0x8048A100).

**Identificação segura do 2º Raguna**: Comparar vtable da entidade com `0x80363E80` (Raguna vtable) — **não usar endereço fixo**.

---

## 3. Semântica de `FUN_800A2D40`

```c
controller = *(entity + *(entity + 0x3314) * 4 + 4);
```

**Semântica**: Retorna o ponteiro do **controller** associado à entidade, usando o índice em `ent+0x3314` para indexar uma tabela de controllers anexada à entidade.

**Hook compatível**: O hook verifica se é Raguna (vtable 0x80363E80) e retorna `0x8048A100` (novo controller do P2), senão executa lógica original. ✅ Compatível.

---

## 4. Tamanho do Controlador — **INSUFICIENTE** ⚠️

| Campo | Offset | Tamanho |
|-------|--------|---------|
| vtable | +0x00 | 4 |
| self-ptr | +0x04 | 4 |
| flags | +0x08 | 4 |
| ... | ... | ... |
| command array | +0x28 .. +0x4C | 40 bytes |
| position buffer | +0xE0 | 12 bytes |
| controller index | +0x3314 | 4 |

**Offset máximo acessado**: `+0x3314` (13076 bytes = **0x3314 bytes ≈ 12.8 KB**)

**Alocação atual**: `0x100` bytes (256 bytes) — **INSUFICIENTE**

**Mínimo necessário**: **0x3320 bytes (≈13 KB)** — Recomendado **0x6000 (24 KB)** para margem.

---

### Resumo da Auditoria

| Item | Status |
|------|--------|
| Stack frame (0x60) | ✅ Correto |
| stmw/lmw offsets | ✅ Correto (16/16) |
| LR save location | ✅ Correto (8(r1)) |
| Frame size 0x60 | ✅ Correto |
| Back chain | ✅ Correto |
| Alinhamento 16 bytes | ✅ 0x60 = 16×6 |
| CR/XER/CTR preservados | ⚠️ Não salvos explicitamente (risco aceitável) |
| VTable Raguna (0x80363E80) | ✅ Identificada |
| VTable Hero (0x803C66C4) vs Raguna (0x80363E80) | ✅ Diferentes |
| FUN_800A2D40 semântica | ✅ Entendida |
| Tamanho controller | ⚠️ **INSUFICIENTE** (0x100 vs ~0x6000) |
| Identificação por vtable | ✅ Implementada |
| Cave dispatcher (0x8048A200) | ✅ Livre |
| Trampoline patch (0x480001FC) | ✅ Correto |
| Backup/rollback | ✅ Implementado |
| `--apply --confirm WRITE` | ✅ Obrigatório |

---

## BLOQUEIO FINAL

**Único bloqueio restante**: **Tamanho do controlador (0x100 vs ~0x6000 necessários)**

**Ação necessária**: Aumentar alocação em `0x8048A100` para **≥ 0x6000 bytes** (recomendado 0x6000 = 24 KB) ou validar tamanho real via análise de escrita em runtime.

**Status**: 🔴 **NÃO AUTORIZADO PARA INSTALAÇÃO** até correção do tamanho do controlador.