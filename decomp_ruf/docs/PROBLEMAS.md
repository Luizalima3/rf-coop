# Problemas conhecidos — decomp_ruf (atualizado)

## ✅ RESOLVIDOS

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

## 🔴 AINDA BLOQUEADOS (requerem ação no Dolphin / injeção)

### A. Injeção de código PowerPC
Não há `mwcceppc` nem assembler PPC configurado. Para chamar
`FUN_800A4260(slot, &pos)` é necessário montar máquina PowerPC à mão
(`lis/ori/mtctr/bctrl`) e fazer hook em uma rotina por frame
(ex.: `FUN_8003CDC0`, confirmada 1x/frame).
**Próximo passo:** configurar um assembler PPC ou usar o C-Game-Modding-Utility
(já presente em `E:\GAMES\mod\C-Game-Modding-Utility-master`) para injetar
a chamada ao spawn.

### B. `FUN_800731A8` (slot livre) sem assembly separado
Não há arquivo `.s` gerado pelo dtk (provavelmente inline/thunk). Comportamento
inferido com alta confiança: lê `0x804866FC + slot*0x34`, retorna != 0 se == 0.
Pode ser confirmado com Ghidra (projeto `RFF.gpr` já existe).

### C. Matriz de mundo e movimento do segundo ator
Confirmado estaticamente que cada slot tem posição própria
(`slot_struct + 0x1C/0x20/0x24`), independente do Raguna (`0x804B9F14`).
Falta: rotina que leia o analógico do canal 1 (`0x803C0880 + 0x58/0x5C`) e
atualize a posição do slot a cada frame. Requer injeção + teste visual.

### D. Controles independentes
Confirmado: 4 structs de input (`0x803BFF2C + canal*0x954`). Para o jogador 2,
ler diretamente o canal 1 sem tocar em `0x805711CC`.

---

## Checklist de spawn (status atual)

| Item | Status | Base |
|------|--------|------|
| Pool de Raguna | ✅ | `0x804B9DA0` singleton confirmado |
| Slots | ✅ | Tabela `0x804866E4`, estado `+0x18`, ponteiros `0x804863D8` |
| Spawn | ✅ | `FUN_800A4260(slot, &pos)` — 2 argumentos, confirmado por m2c |
| Inicialização | ✅ | 2 estágios: `FUN_80072D2C` → `FUN_800731EC` |
| Registro de desenho | ✅ | Automático via `FUN_8007B0F4`/`FUN_8007B03C` → `FUN_800317E0` |
| Matriz de mundo | ⚠️ | Própria por slot; precisa de teste de injeção |
| Movimento | ⚠️ | Precisa ler canal 1 + atualizar posição do slot |
| Controles | ⚠️ | Ler `0x803C0880` diretamente (canal 1) |
