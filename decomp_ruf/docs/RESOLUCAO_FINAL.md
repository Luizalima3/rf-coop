# Resumo da resolução — Segundo Raguna (03/12/2026)

## ✅ Checklist resolvida (4/7 itens)

Com base na conversão m2c (ppc/mwcc) de 25 funções críticas e análise estática:

| Item | Status | Solução |
|------|--------|---------|
| **Pool de Raguna** | ✅ | `0x804B9DA0` singleton confirmado |
| **Slots** | ✅ | Tabela `0x804866E4`, stride 0x34, estado em +0x18 |
| **Spawn** | ✅ | `FUN_800A4260(slot, &pos)` — 2 argumentos, m2c confirmado |
| **Inicialização** | ✅ | 2 estágios: `FUN_80072D2C` → `FUN_800731EC` automático |
| **Registro de desenho** | ✅ | Automático via `FUN_8007B0F4`/`FUN_8007B03C` → `FUN_800317E0` |
| **Matriz de mundo** | ⚠️ | Própria por slot; precisa teste de injeção |
| **Movimento** | ⚠️ | Precisa ler canal 1 + atualizar posição do slot |
| **Controles** | ⚠️ | Ler `0x803C0880` diretamente (canal 1) |

## 🔑 Descobertas técnicas críticas

### 1. O segredo do spawn nativo
A tentativa anterior de clonar a struct do Raguna falhou porque **o jogo não usa uma lista de atores**. O Raguna é singleton. O caminho correto é o **spawn nativo por slot**:

```c
FUN_800A4260(slot, &pos)  // r3=slot, r4=&pos
  → FUN_80072D2C           // estágio 1: grava posição, estado=1
  → [frame seguinte] FUN_80072F78 → FUN_800731EC  // estágio 2: constrói, registra
```

### 2. Registro automático no despachante
A entidade **não precisa ser injetada na lista de desenho à mão**. O estágio 2 (`FUN_800731EC`) chama:
- `entity->unk0->unk48(...)` — constrói via vtable
- `FUN_8007B0F4(&0x8046B7E4, entity, 0)` — registra no gerenciador
- `FUN_8007B03C(...)` — adiciona ao gerenciador

O despachante `FUN_800317E0` encontra a entidade automaticamente.

### 3. Estruturas independentes
- Slot: `0x804866E4 + slot*0x34` (posição em +0x1C/0x20/0x24)
- Input canal 1: `0x803C0880` (`0x803BFF2C + 0x954`)
- Input canal 0: `0x803BFF2C` (Raguna)
- Posição Raguna: `0x804B9F14` (autoritativa)

## 📁 Arquivos entregues

1. **`docs/CHECKLIST_SEGUNDO_RAGUNA.md`** — Resolução técnica de cada item
2. **`docs/PROBLEMAS.md`** — Atualizado (4 problemas resolvidos, 4 restantes)
3. **`include/segundo_raguna.h`** — API C para spawn (compila OK com devkitPPC)
4. **`source/m2c/`** — 25 funções convertidas (ppc/mwcc), incluindo toda a cadeia

## 🔴 O que ainda falta para implementação

### Bloqueio principal: injeção de PowerPC
- Não há `mwcceppc` (CodeWarrior) — só `powerpc-eabi-gcc` (GCC gera código diferente)
- Para chamar `FUN_800A4260` é necessário montar máquina PowerPC à mão
- Alternativa: usar o C-Game-Modding-Utility (já instalado em `E:\GAMES\mod\...`)

### Próximos passos concretos
1. **Injetar chamada a `FUN_800A4260(slot, &pos)`** via hook em `FUN_8003CDC0` (1x/frame)
2. **Testar visualmente** se o segundo corpo aparece (captura de tela)
3. **Implementar movimento** ler canal 1 → atualizar posição do slot
4. **Separar controles** ler `0x803C0880` diretamente (sem tocar `0x805711CC`)

## 🎯 Conclusão

A **infraestrutura está completa**. O conhecimento estático agora permite spawn um segundo Raguna funcional. O único bloqueio é a capacidade de injetar código PowerPC para chamar `FUN_800A4260`. Uma vez injetada a chamada, o jogo fará o resto: carregamento, construção, registro no despachante e desenho.

Não é mais um problema de "não sabemos como" — agora é "só falta injetar o código".

> Status: **Técnicamente resolvido** (estaticamente)  
> Próximo passo: **Implementação prática** (injeção + Dolphin)
