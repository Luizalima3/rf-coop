# Problemas conhecidos — decomp_ruf (atualizado 04/12/2026)

## ✅ RESOLVIDOS (análise estática)

### 1. mwcceppc indisponível (não é bloqueio para mod via injeção)
O jogo usa CodeWarrior (`mwcceppc`), mas a máquina tem apenas `powerpc-eabi-gcc`.
**Consequência:** matching byte-a-byte não é realista. **Porém**, para o mod via
injeção de código PowerPC isso não bloqueia: chamamos as funções nativas
diretamente (não precisamos recompilar o jogo).

### 2. Thunk `FUN_802559FC` engana o Ghidra
Resolvido: o m2c (ppc/mwcc) converte `FUN_80072D2C` corretamente com `arg0 = slot`
(não o "retorno uint64" inferido pelo Ghidra). Chamamos a função nativa diretamente.

### 3. Exception tables "Invalid action value 30"
Avisos do `dtk dol split`, não bloqueantes. O split completou (9.110 objetos).

### 4. VFS do dtk não aceita letra de unidade
Contornado: rodar a partir do diretório da ROM com caminho relativo:
```
cd E:\GAMES\Dolphin-x64\roms
dtk.exe dol info "RFF_USA.rvz:sys/main.dol"
```

### 5. Hash diferente do documento antigo
**RESOLVIDO:** SHA-256 do `original/main.dol` =
`6257218C1BD7C86C648999D0510FED5C7B5AC341F9805FADE5505013C99CAE11` —
exatamente igual ao documento antigo. O arquivo é o mesmo; apenas o tipo de hash
(SHA-1 vs SHA-256) era diferente.

### 6. Desenho do jogador não usa lista genérica
**RESOLVIDO (estaticamente):** o jogador é singleton e não passa por
`FUN_800317E0`, mas o **spawn nativo** (`FUN_800A4260` → `FUN_80072D2C` →
`FUN_800731EC`) registra a entidade automaticamente no despachante via
`FUN_8007B0F4`/`FUN_8007B03C` no gerenciador `0x8046B7E4`. As tentativas
anteriores falharam porque clonavam a struct à mão em vez de usar o spawn
nativo.

### 7. Offset da matriz da entidade
**RESOLVIDO:** Translação em `+0x0C` (X), `+0x1C` (Y), `+0x2C` (Z) — **não** consecutivos.
Documentação e `mod.c` corrigidos.

---

## 🔴 AINDA BLOQUEADOS (requerem ação no Dolphin / injeção)

### A. Hook em `0x8003CE20` é INVÁLIDO
`0x8003CE20` contém `blr` (epílogo de `FUN_8003CDC0`). O hook antigo e o
injetor `decomp_ruf/scripts/inject_segundo_raguna.py` sobrescrevem essa
instrução sem trampoline, sem preservar LR/registradores/stack/CR.
**Não executar esse injetor.** Script marcado como inválido.

**Próximo passo:** Identificar hook seguro:
- `FUN_800F35E8` (pós-`FUN_8006454C` em `FUN_800F35D4`)
- `FUN_8006454C` (atualização de entidade)
- Epílogo de `FUN_802337A0` (`0x80233864`)
Qualquer um exige trampoline completa.

### B. `FUN_800731A8` (slot livre) sem assembly separado
Não há arquivo `.s` gerado pelo dtk (provavelmente inline/thunk). Comportamento
inferido: lê `0x804866FC + slot*0x34`, retorna != 0 se == 0.
Pode ser confirmado com Ghidra (projeto `RFF.gpr` já existe).

### C. Classe da entidade criada por `FUN_800A4260`
O argumento `0x804890C8` passado a `FUN_80072D2C` define a classe via
`FUN_8007DAE8(slot)` → ID em `0x803371E8`.
Para slot 5, **qual classe é criada?** Precisa ser Raguna (vtable `0x80363E80`).
Não testado dinamicamente.

### D. Modelo e animação da entidade secundária
Para ser desenhada com modelo, a entidade precisa ter:
- `unk38 != 0` (holder do modelo)
- `unk34 & 0x100` → callback `FUN_8007C164` (senão `FUN_8007BF90` simples)
Não confirmado para slot 5.

### E. Matriz de mundo e movimento do segundo ator
Confirmado estaticamente que cada slot tem posição própria
(`slot_struct + 0x1C/0x20/0x24`), independente do Raguna (`0x804B9F14`).
Offsets da matriz de entidade: `+0x0C/+0x1C/+0x2C` (não consecutivos).
Falta: rotina que leia o analógico do canal 1 (`0x803C0880 + 0x58/0x5C`) e
atualize a posição do slot a cada frame. Requer injeção + teste visual.

### F. Controles independentes
Confirmado: 4 structs de input (`0x803BFF2C + canal*0x954`). Para o jogador 2,
ler diretamente o canal 1 sem tocar em `0x805711CC`.
Requer interceptação da leitura do canal 1 e aplicação à entidade do slot 5.

### G. Prova visual de segundo Raguna
**Nenhum teste mostrou o segundo corpo na tela** com animação de andar,
interação, câmera, dano compartilhado. Apenas estado do slot = 2 relatado.
Isso **não comprova** coop local verdadeiro.

---

## 📋 Checklist de spawn (status real 04/12/2026)

| Item | Estática | Dinâmica | Base |
|------|----------|----------|------|
| Pool de Raguna | ✅ | ❌ | `0x804B9DA0` singleton |
| Slots | ✅ | ❌ | Tabela `0x804866E4`, estado `+0x18`, ponteiros `0x804863D8` |
| Spawn `FUN_800A4260` | ✅ | ❌ | 2 args (slot, &pos), m2c confirmado |
| Inicialização (2 estágios) | ✅ | ❌ | `FUN_80072D2C` → `FUN_800731EC` |
| Registro de desenho | ✅ | ❌ | Automático via `FUN_8007B0F4`/`FUN_8007B03C` |
| Matriz de mundo | ✅ | ❌ | Offsets `+0x0C/+0x1C/+0x2C` confirmados |
| Movimento | ✅ | ❌ | Precisa loop canal 1 → slot |
| Controles | ✅ | ❌ | Ler `0x803C0880` diretamente |
| **Segundo Raguna visível** | ❌ | ❌ | **Objetivo final não atingido** |
| **Coop local verdadeiro** | ❌ | ❌ | **Objetivo final não atingido** |

---

## 🔧 Scripts/Documentos COM PROBLEMAS CONHECIDOS

| Arquivo | Problema | Ação |
|---------|----------|------|
| `decomp_ruf/scripts/inject_segundo_raguna.py` | Hook inválido (`0x8003CE20` = `blr`), sem trampoline, API errada (`un_hook`) | **Marcado como inválido/desabilitado** |
| `port/ModernGekko/rfcoop/mod.c` | Endereços Y/Z consecutivos (errados) | **Corrigido em 04/12/2026** |
| `decomp_ruf/docs/STATUS_FINAL.md` (versão antiga) | Declarava "PROJETO CONCLUÍDO" | **Substituído** |
| `port/ModernGekko/rfcoop/README.md` | Instruções com hook inválido e offsets errados | **Corrigido em 04/12/2026** |

---

## 🚫 Regras para não repetir erros

1. **Não declarar "concluído" sem prova visual** de segundo personagem independente.
2. **Não usar `0x8003CE20` como hook** — é epílogo (`blr`).
3. **Não assumir offsets consecutivos** na matriz da entidade (são `+0x0C/+0x1C/+0x2C`).
4. **Não testar injeção sem trampoline** completa (LR, registradores, stack, CR).
5. **Separar estática de dinâmica** — m2c confirma convenções, não execução.
6. **Manter scripts inválidos desabilitados** com aviso claro no cabeçalho.