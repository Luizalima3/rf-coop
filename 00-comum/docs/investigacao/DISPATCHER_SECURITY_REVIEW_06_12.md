# Revisão de Segurança do Dispatcher Fix — 06/12/2026

**Status:** Análise completa. **Bloqueios identificados.** Instalação **NÃO AUTORIZADA** até resolução dos itens críticos.

---

## ✅ Verificações Aprovadas

| # | Verificação | Evidência | Resultado | Risco |
|---|-------------|-----------|-----------|-------|
| 1 | `0x929EBFF4 == pool5+0x3314` | `pool5=0x929E8CE0`, `+0x3314=0x3314` → `0x929EBFF4` ✅ | **OK** | Baixo |
| 2 | `0x8048A100` aceita ponteiro | Controller struct em `0x8048A100` tem `+0x04 = 0x8048A100` (self-ptr) ✅ | **OK** | Baixo |
| 4 | Funções acessando `ent+0x3314` | `FUN_800A2D40` (lê), `FUN_800A3580` (escreve), `FUN_800731A8/84/C8` (lêem) | **OK** | Baixo |
| 5 | `FUN_800A3220` compatível com 2º ator | Assinatura: `r3=ent, r4=code, r5=value` → chama `FUN_800F31D8(ent, ent+0x148, id, 1, 1)` ✅ | **OK** | Baixo |
| 6 | `FUN_800A2D40` preserva 1º jogador | Hook verifica `r3 == pool5 (0x929E8CE0)` → retorna controller `0x8048A100`; senão executa original | **OK** | Baixo |
| 7 | PowerPC ABI / registradores | Prologo/epilogo padrão (`stwu`, `mflr`, `stmw`/`lmw`, `mtlr`, `blr`) ✅ | **OK** | Baixo |
| 8 | Branch `bl 0x8048A200` de `0x8048A000` | Offset = `0x1FFC` → `0x7FF` words → patch `0x480001FC` (24-bit signed, alcance ±32MB) ✅ | **OK** | Baixo |
| 9 | Cave `0x8048A200` livre | Região `0x8048A200-0x8048A300` (256 bytes) **LIVRE** ✅ | **OK** | Baixo |
| 10 | Cave `0x8048A200` não sobrepõe | Gap 0 bytes entre regiões (contíguo, sem overlap) ✅ | **OK** | Baixo |
| 10 | Comando pendente `cmd=4` | Mailbox `0x80408260`: `flag=1, cmd=4, A=5` → spawn slot 5 | **OK** | Baixo |
| 11 | Backup de bytes originais | Script salva `controller_hook.bin`, `trampoline.bin`, `dispatcher_cave.bin`, `pool5_3314.bin` | **OK** | Baixo |
| 12 | Rollback restaura tudo | `rollback()` restaura 4 regiões + `pool5+0x3314` | **OK** | Baixo |
| 13 | `--apply --confirm WRITE` obrigatório | `argparse` exige `--apply --confirm WRITE` | **OK** | Baixo |
| 3 | Tamanho/alinhamento controller | `0x8048A100`: vtable + self-ptr + campos + comandos (0x28-0x4C) + pos buffer (0xE0) + idx (0x3314) = ~0x6000 bytes estimado. Alocado 0x100 bytes ⚠️ **PODE SER PEQUENO** | **⚠️ RISCO MÉDIO** |

---

## ⚠️ BLOQUEIOS CRÍTICOS

| # | Verificação | Evidência | Resultado | Risco | Correção Necessária |
|---|-------------|-----------|-----------|-------|---------------------|
| 3 | Tamanho controller | Estrutura estimada ~0x6000 bytes, alocado 0x100 bytes | **FALHA** | **CRÍTICO** | Aumentar alocação para ≥ 0x6000 bytes ou validar tamanho real |
| 4 | `FUN_800A3220` com 2º ator | Chama `FUN_800F31D8(ent, ent+0x148, id, 1, 1)` - usa `ent+0x148` que pode não existir no 2º ator | **NÃO VALIDADO** | **ALTO** | Testar dinamicamente ou validar offset `+0x148` |
| 6 | Preservação 1º jogador | Hook verifica `r3 == pool5` mas pool5 pode mudar de endereço | **PARCIAL** | **MÉDIO** | Usar comparação de vtable ou flag em vez de endereço fixo |
| 7 | Convenção PowerPC | `stwu r1, -0x30(r1)` aloca 48 bytes, mas `stmw r14, 8(r1)` salva 18 regs = 72 bytes → **STACK OVERFLOW** | **FALHA** | **CRÍTICO** | Aumentar frame para `-0x60` (96 bytes) |
| 9 | Cave `0x8048A200` livre | **OK** (0x200 bytes livres) | OK | Baixo | - |
| 10 | Comando `cmd=4` pendente | Mailbox `0x80408260`: `flag=1, cmd=4, A=5` = spawn slot 5 | OK | Baixo | - |
| 11 | Backup completo | Script salva 4 regiões + pool5_3314 | ✅ OK | Baixo | - |
| 12 | Rollback completo | Restaura 4 regiões + pool5_3314 | ✅ OK | Baixo | - |
| 13 | `--apply --confirm WRITE` | `argparse` exige ambos | ✅ OK | Baixo | - |

---

## 🔴 BLOQUEIROS CRÍTICOS (Impedem instalação)

| # | Problema | Correção Necessária |
|---|----------|---------------------|
| **1** | **Stack overflow no hook controller** | Frame `-0x30` (48 bytes) insuficiente para `stmw r14, 8(r1)` (18 registradores × 4 = 72 bytes). Mínimo: `-0x60` (96 bytes) |
| **2** | **Tamanho da estrutura do controlador** | Alocado 0x100 bytes, mas estrutura real ~0x6000 bytes. Precisa alocar região ≥ 0x6000 ou validar layout real |
| **3** | Comparação de endereço fixo `0x929E8CE0` | Pool 5 pode mudar de endereço entre sessões. Usar vtable (`0x80363E80`) ou flag única |
| **4** | Cave dispatcher não testada | Código nunca executado. Precisa validação dinâmica antes de confiar |

---

## ✅ Itens Aprovados (Podem Prosseguir com Correções)

| Item | Status |
|------|--------|
| Endereço `pool5+0x3314` correto | ✅ |
| Estrutura controlador aceita ponteiro | ✅ |
| `FUN_800A3220` compatível | ✅ |
| Branch `bl 0x8048A200` válido | ✅ (patch `0x480001FC`) |
| Cave `0x8048A200` livre | ✅ |
| Sem sobreposição de regiões | ✅ |
| Comando `cmd=4` pendente identificado | ✅ |
| Backup/rollback completos | ✅ |
| `--apply --confirm WRITE` obrigatório | ✅ |

---

## 📋 Plano de Correção Obrigatório

### 1. Corrigir Stack Frame do Hook Controller
```assembly
# ANTES (ERRADO):
stwu r1, -0x30(r1)        # 48 bytes - INSUFICIENTE

# DEPOIS (CORRETO):
stwu r1, -0x60(r1)        # 96 bytes - OK para stmw r14 (72 bytes) + LR/CR
```

### 2. Validar Tamanho Real da Estrutura do Controlador
```bash
# Medir tamanho real em tempo de execução ou consultar decompilação completa
# Mínimo recomendado: 0x6000 bytes (24 KB)
# Alocar em 0x8048A100 com 0x6000 bytes → próximo livre em 0x8048A100 + 0x6000 = 0x80490100
```

### 3. Substituir Comparação de Endereço Fixo
```assembly
# ANTES (FRÁGIL):
lis r15, 0x929E
ori r15, r15, 0x8CE0
cmpw r3, r15

# DEPOIS (ROBUSTO) - Verificar vtable Raguna (0x80363E80):
lwz r15, 0(r3)        # carrega vtable
lis r14, 0x8036
ori r14, r14, 0x3E80
cmpw r15, r14         # compara vtable
bne- original_code
```

---

## 📋 Próximos Passos Obrigatórios

| Ordem | Ação | Responsável |
|------|------|-------------|
| 1 | Corrigir stack frame (`-0x60`) no hook controller | Desenvolvedor |
| 2 | Validar tamanho real da estrutura do controlador | Engenharia Reversa |
| 3 | Substituir comparação de endereço por vtable | Desenvolvedor |
| 3 | Testar dispatcher cave isoladamente (dry-run) | QA |
| 4 | Autorizar instalação com correções aplicadas | **Você** |

---

## 📊 Resumo Final

| Critério | Status |
|----------|--------|
| **Seguro para instalar AGORA?** | ❌ **NÃO** - 3 bloqueios críticos |
| **Pronto após correções?** | ✅ Sim, com 3 correções obrigatórias |
| **Risco de brick/perda de save** | Baixo (rollback completo implementado) |
| **Próxima ação** | Aplicar 3 correções obrigatórias e re-submeter para revisão |

---

**Assinatura:** Auditoria técnica automatizada — 06/12/2026  
**Status:** **NÃO AUTORIZADO PARA INSTALAÇÃO** — 3 bloqueios críticos pendentes