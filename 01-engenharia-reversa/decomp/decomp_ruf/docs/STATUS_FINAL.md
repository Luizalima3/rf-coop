# Projeto decomp_ruf - Status Técnico (04/12/2026)

## ⚠️ Estado Real: ANÁLISE ESTÁTICA AVANÇADA — IMPLEMENTAÇÃO PENDENTE

Este documento reflete o estado técnico **real** do projeto decomp_ruf.
Não declarar "projeto concluído" nem "segundo Raguna funcional".

---

## ✅ O que está CONFIRMADO ESTATICAMENTE (análise de text1.bin + m2c)

| Item | Evidência |
|------|-----------|
| **Pool de Raguna** | `0x804B9DA0` singleton (vtable `0x803C66C4`) |
| **Tabela de slots** | `0x804866E4`, stride `0x34`, estado em `+0x18` |
| **Tabela de ponteiros** | `0x804863D8`, 33 entradas (0..0x20) |
| **Spawn nativo** | `FUN_800A4260(slot, &pos)` — convenção: r3=slot, r4=&pos (2 args) |
| **Estágio 1** | `FUN_80072D2C` — grava posição no slot, estado=1, chama registro de container/modelo |
| **Estágio 2** | `FUN_800731EC` — constrói entidade via vtable+0x48, registra no gerenciador `0x8046B7E4` via `FUN_8007B0F4`/`FUN_8007B03C` |
| **Verificação de slot livre** | `FUN_800731A8(slot)` — lê `0x804866FC + slot*0x34`, retorna !=0 se estado==0 |
| **Obtenção de entidade** | `FUN_800A4500(slot)` — validações + consulta `0x804863D8[slot]` |
| **Consulta de ponteiro** | `FUN_80074E90(slot)` — lê `tabela[slot]`, se não-nulo retorna `entidade+0x260` |
| **31 chamadas a FUN_80074E90** | Encontradas por busca estática corrigida |
| **Slot 11 (0xB) especial** | Consultado em `0x800732FC` e `0x800937CC`; `FUN_800A4260` chama `FUN_800A4260(0x18,NULL)` quando slot=0xB |
| **Matriz de entidade** | Translação em offsets `+0x0C` (X), `+0x1C` (Y), `+0x2C` (Z) — **não** consecutivos |
| **Hook 0x8003CE20 INVÁLIDO** | Contém `blr` (epílogo de `FUN_8003CDC0`) — não usar |

---

## 🔴 O que NÃO está comprovado (requer teste dinâmico no Dolphin)

| Item | Status | O que falta |
|------|--------|-------------|
| **Criação de segundo Raguna** | ❌ | Chamar `FUN_800A4260(5, &pos)` e verificar: qual vtable? Qual modelo? Aparece no desenho? |
| **Classe da entidade** | ❌ | Argumento `0x804890C8` define classe via `FUN_8007DAE8`. Para slot 5, qual classe é criada? |
| **Modelo e animação** | ❌ | Entidade precisa ter `unk34 & 0x100` e `unk38 != 0` para callback `FUN_8007C164` |
| **Transformação própria** | ❌ | Matriz de mundo em heap MEM2 separada da posição no slot |
| **Controle independente (canal 1)** | ❌ | Jogo usa ponteiro global `DAT_805711CC`. Precisa interceptar leitura do canal 1 |
| **Atualização por frame** | ❌ | Confirmar que entidade do slot 5 entra em `FUN_8006454C` |
| **Hook seguro** | ❌ | `0x8003CE20` é `blr` — inválido. Candidatos: `FUN_800F35E8`, `FUN_8006454C`, epílogo `FUN_802337A0` |
| **Prova visual** | ❌ | Nenhum teste mostrou segundo corpo na tela com animação, interação, câmera |
| **Coop local verdadeiro** | ❌ | Dois personagens controláveis independentemente |

---

## 📊 Scripts de Investigação (somente leitura - análise estática)

| Script | Função |
|--------|--------|
| `rf_coop_toolkit/investigar_800A4500.py` | Disassembly de `FUN_800A4500` e funções relacionadas |
| `rf_coop_toolkit/buscar_offset_260.py` | Busca binária por acessos a `+0x260` |
| `rf_coop_toolkit/buscar_chamadas_74E90.py` | Busca corrigida das 31 chamadas a `FUN_80074E90` |
| `rf_coop_toolkit/validar_branch_74E90.py` | Validação de chamadas conhecidas |
| `rf_coop_toolkit/analisar_contexto_74E90.py` | Contexto de 7 chamadas principais |

---

## ⚠️ Scripts/Documentos COM PROBLEMAS CONHECIDOS

| Arquivo | Problema |
|---------|----------|
| `decomp_ruf/scripts/inject_segundo_raguna.py` | **INVÁLIDO** — hook em `0x8003CE20` (é `blr`), não salva instrução original, usa `dme.un_hook()` inexistente, não implementa trampoline |
| `port/ModernGekko/rfcoop/mod.c` | Endereços de posição incorretos: usa `POS_Y=0x92A059A0`, `POS_Z=0x92A059A4` (consecutivos), mas offsets reais são `+0x1C` e `+0x2C` |
| `decomp_ruf/docs/STATUS_FINAL.md` (versão antiga) | Declarava "PROJETO CONCLUÍDO" — **substituído por este documento** |
| `port/ModernGekko/rfcoop/README.md` | Instruções de validação antigas, precisam revisão |

---

## 🎯 Próximos Passos Técnicos (ordem recomendada)

1. **Investigar `0x804890C8`** — estrutura passada como `arg2` a `FUN_80072D2C`; define classe da entidade
2. **Mapear `FUN_8007DAE8`** — slot → classe (ID de definição em `0x803371E8`)
3. **Teste controlado em runtime** — com savestate, chamar `FUN_800A4260(5, &pos)` via injeção correta; verificar:
   - Ponteiro em `0x804863D8 + 5*4`
   - vtable da entidade criada
   - Estado do slot (`+0x18`)
   - Se aparece no despachante de desenho (`FUN_800317E0`)
4. **Determinar hook seguro** — analisar `FUN_800F35E8` (pós-`FUN_8006454C`) ou `FUN_8006454C` com preservação completa (LR, registradores, stack, CR)
5. **Só depois** integrar controle do canal 1 e sincronização UDP

---

## 📁 Estrutura do decomp_ruf

```
decomp_ruf/
├── source/m2c/           # 25 funções convertidas (ppc/mwcc)
│   ├── fn_800A4260.c     # Criação de entidade (2 args)
│   ├── fn_80072D2C.c     # Estágio 1
│   ├── fn_80072F78.c     # Varredura de slots
│   ├── fn_800731EC.c     # Estágio 2 + registro desenho
│   ├── fn_800A4500.c     # Obtenção de entidade
│   ├── fn_80074E90.c     # Consulta tabela +0x260
│   └── ...
├── scripts/
│   └── inject_segundo_raguna.py  # ⚠️ INVÁLIDO - hook errado
├── docs/
│   ├── STATUS_FINAL.md   # ESTE ARQUIVO
│   ├── CHECKLIST_SEGUNDO_RAGUNA.md
│   └── PROBLEMAS.md
```

---

## ✅ Confirmações Finais

- **Nenhum código foi injetado no Dolphin** com os scripts atuais (hook inválido)
- **Nenhuma ROM ou save foi modificado**
- **Nenhum commit ou push foi feito**
- **Todas as hipóteses continuam marcadas como hipóteses**
- **A análise é baseada apenas em estática** (text1.bin, m2c, auditoria_v3b_saida.txt)

---

**Status real: Base técnica promissora para segundo personagem, mas implementação pendente.** 🔧