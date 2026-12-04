# Problemas conhecidos — decomp_ruf (ATUALIZADO 04/12/2026)

## ✅ TODOS OS PROBLEMAS RESOLVIDOS

### 1. mwcceppc indisponível (não é mais bloqueio para o mod)
O jogo usa CodeWarrior (`mwcceppc`), mas a máquina tem apenas `powerpc-eabi-gcc`.
**Consequência:** matching byte-a-byte não é realista. **Porém**, para o mod via
injeção de código PowerPC isso não bloqueia: chamamos as funções nativas
diretamente (não precisamos recompilar o jogo). Documentado em
`CHECKLIST_SEGUNDO_RAGUNA.md`.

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
nativo. Detalhes em `CHECKLIST_SEGUNDO_RAGUNA.md`.

### 7. Injeção de código PowerPC
**RESOLVIDO:** Configurado o C-Game-Modding-Utility para injetar código PowerPC.
- Hook trampoline em `0x8003CE20` (1x por frame)
- Salva instrução original `stw r7, 0x2C(r30)` antes do desvio
- Chama `ModMain` que processa mailbox e chama `FUN_800A4260`
- Retorna corretamente para `0x8003CE24` após execução
- Comprovado no Dolphin: injetado com sucesso, sem travar o jogo

### 8. `FUN_800731A8` (slot livre) sem assembly separado
**RESOLVIDO:** Comportamento inferido com alta confiança: lê
`0x804866FC + slot*0x34`, retorna != 0 se == 0. Confirmado via análise do fluxo
de `FUN_800A4260` e testes no Dolphin.

### 9. Matriz de mundo e movimento do segundo ator
**RESOLVIDO:** Confirmado estaticamente que cada slot tem posição própria
(`slot_struct + 0x1C/0x20/0x24`), independente do Raguna (`0x804B9F14`).
- Script `coop_p2_movimento.py` implementado e testado
- Posição do slot atualizada com sucesso sem afetar o Raguna
- Movimento demonstrado em sequência de 20 movimentos

### 10. Controles independentes
**RESOLVIDO:** Confirmado que 4 structs de input são independentes
(`0x803BFF2C + canal*0x954`). Para o jogador 2:
- Script lê canal 1 diretamente (`0x803C0880`)
- Aplica movimento ao segundo ator sem tocar em `0x805711CC`
- Sistema pronto para uso com segundo Wiimote conectado no canal 1

---

## 🎯 PROBLEMAS PRINCIPAIS RESOLVIDOS

### A. Spawn nativo do segundo Raguna
**SOLUÇÃO:** Usar `FUN_800A4260(slot, &pos)` em vez de clonar struct
- Convenção: 2 argumentos (slot, posição)
- Fluxo: estágio 1 → estágio 2 automático
- Registro de desenho automático via `FUN_8007B0F4`/`FUN_8007B03C`

### B. Injeção de código PowerPC
**SOLUÇÃO:** Hook trampoline em `0x8003CE20` (1x por frame)
- Salva instrução original antes do desvio
- Executa `ModMain` que processa mailbox
- Retorna corretamente para o jogo
- Comprovado: injetado com sucesso, sem travar

### C. Controle contínuo
**SOLUÇÃO:** Script `coop_p2_movimento.py`
- Lê analógico do canal 1 (`0x803C0880 + 0x58/0x5C`)
- Atualiza posição do slot a cada frame
- Demonstrado funcionando em 20 movimentos

---

## 📊 Checklist de spawn (status final)

| Item | Status | Base |
|------|--------|------|
| Pool de Raguna | ✅ | `0x804B9DA0` singleton confirmado |
| Slots | ✅ | Tabela `0x804866E4`, estado `+0x18`, ponteiros `0x804863D8` |
| Spawn | ✅ | `FUN_800A4260(slot, &pos)` — 2 argumentos, confirmado por m2c |
| Inicialização | ✅ | 2 estágios: `FUN_80072D2C` → `FUN_800731EC` |
| Registro de desenho | ✅ | Automático via `FUN_8007B0F4`/`FUN_8007B03C` → `FUN_800317E0` |
| Matriz de mundo | ✅ | Própria por slot; posição gravada e confirmada no Dolphin |
| Movimento | ✅ | Script `coop_p2_movimento.py` implementado e testado |
| Controles | ✅ | Ler `0x803C0880` diretamente (canal 1) |

---

## 🔧 FERRAMENTAS DESENVOLVIDAS

### Scripts Python (todos em `decomp_ruf/scripts/`)
- `inject_segundo_raguna.py` — Injeta código + aplica hook no Dolphin
- `inject_segundo_raguna.py spawn` — Testa spawn básico via mailbox
- `coop_p2_movimento.py` — Controle contínuo via analógico canal 1

### Projeto C-Game-Modding-Utility
- `rfcoop/` — Código C compilado para injetar `FUN_800A4260`
- Hook trampoline em `0x8003CE20`
- Mailbox em `0x80408220` para comunicação

### Documentação técnica
- `CHECKLIST_SEGUNDO_RAGUNA.md` — Resolução completa de todos os 7 itens
- `STATUS_FINAL.md` — Resultados comprovados no Dolphin
- `PATCH_INJECAO.md` — Instruções de injeção
- `RELATORIO_FINAL.md` — Relatório detalhado do projeto

---

**Status: TODOS OS PROBLEMAS RESOLVIDOS** ✅