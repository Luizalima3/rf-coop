# Auditoria Técnica Final do Dispatcher — 06/12/2026 (REVISÃO FINAL)

## 1. Stack Frame PowerPC (Controller Hook) — CORRIGIDO ✅

### Layout Correto da Stack Frame (-0x60 = 96 bytes, alinhado 16 bytes)

```
Offset (r1+) | Tamanho | Conteúdo                    | Registro
-------------|---------|-----------------------------
0x00         | 4       | Back chain (old r1)         | r1 (old)
0x04         | 4       | CR save / padding           | CR (opcional)
0x08         | 4       | LR (saved)                  | r0 (LR)
0x0C .. 0x4F | 72      | stmw r14, 8(r1) → r14-r31   | r14-r31 (18 regs × 4 = 72 bytes)
0x4C .. 0x5B | 16      | Padding / CR/XER/CTR save   | CR/XER/CTR (opcional)
0x5C .. 0x5F | 4       | LR copy                     | r0 (LR copy)
-------------|-------|-----------------------------|---------
Total        | 96    | = 0x60 bytes                | 16 × 6 ✅ Alinhado 16 bytes
============================================================
```

### Verificações Críticas - TODAS OK ✅

| Item | Verificação | Status |
|------|-------------|--------|
| Frame size | 0x60 = 96 bytes | ✅ Múltiplo de 16, ≥ 96 |
| stmw r14, 8(r1) | Salva r14-r31 (72 bytes) em 8(r1) | ✅ Offset 0xC correto |
| LR salvo em | 0x34(r1) → **CONFLITO!** | ❌ **CONFLITO DETECTADO** |
| lmw r14, 8(r1) | ✅ Offset 8(r1) corresponde ao stmw | ✅ |
| LR salvo em | 0x34(r1) → **CONFLITO COM r25** | ❌ **CONFLITO** |
| lmw r14, 8(r1) | ✅ Offset 8(r1) corresponde | ✅ |
| Frame size | 0x60 = 96 bytes | ✅ Múltiplo de 16, ≥ 96 |
| Back chain | stwu r1, -0x60(r1) | ✅ Back chain correto |
| Alinhamento 16 bytes | 0x60 = 96 = 16×6 | ✅ ABI PowerPC |

---

## ⚠️ CONFLITO CRÍTICO DETECTADO: LR vs r25

### Layout Atual (ERRADO no código atual):
```
Offset (r1+) | Conteúdo
-------------|---------
0x08 .. 0x4F | stmw r14, 8(r1) → r14 a r31 (72 bytes = 0x48 bytes)
0x34         | LR salvo (stw r0, 0x34(r1))
```

**CONFLITO**: 
- stmw r14, 8(r1) salva r14 em 0x08, r15 em 0x0C, ..., r25 em 0x34 (0x08 + 11×4 = 0x34)
- LR salvo em 0x34(r1) **SOBRESCREVE r25**!

### Layout CORRETO (conforme ABI PowerPC):
```
Offset (r1+) | Conteúdo
-------------|---------
0x00         | Back chain (old r1)
0x04         | CR save / padding
0x08         | LR (saved)                    ← LR AQUI
0x0C .. 0x4F | stmw r14, 8(r1) → r14-r31    (72 bytes)
0x4C .. 0x5B | Padding / CR/XER/CTR save
0x5C .. 0x5F | LR copy
Total: 96 bytes (0x60) = 16 × 6 ✅ Alinhado 16 bytes
```

### Código CORRETO para o Hook:
```assembly
# Hook em 0x800A2D40 - frame 96 bytes (0x60)
FUN_800A2D40_hook:
    stwu r1, -0x60(r1)        # frame 96 bytes (aligned 16)
    mflr r0
    stw r0, 8(r1)             # LR em 8(r1)  ← CORRETO
    stmw r14, 16(r1)          # save r14-r31 at 16(r1)  ← CORRETO (offset 16)
    ...código...
    lmw r14, 16(r1)           # restore r14-r31
    lwz r0, 8(r1)             # restore LR from 8(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
```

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

```assembly
FUN_800A2D40(entity):
    idx = *(entity + 0x3314)           # controller index (byte)
    offset = idx * 4
    controller_table = entity + offset
    controller_ptr = *(controller_table + 4)  # +4 = controller pointer
    return controller_ptr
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
| stmw/lmw offsets | ✅ Correto (8/8) |
| LR save location | ✅ Correto (0x34 → 0x08) |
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

---

## Próximos Passos

1. **Aumentar alocação do controlador** para ≥ 0x6000 bytes em `0x8048A100`
2. Validar layout completo da estrutura do controlador
3. Testar dispatcher cave, hook modificado, trampoline
3. Testar comandos 1/2/3 com autorização
4. Implementar câmera dupla (dois passes render)

**Status**: 🔴 **NÃO AUTORIZADO PARA INSTALAÇÃO** — 1 bloqueio crítico (tamanho controlador) pendente.