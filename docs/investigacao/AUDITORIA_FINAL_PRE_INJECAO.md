# Auditoria final pré-injeção — segundo Raguna

**Data:** 2026-12-04
**Status:** **SOMENTE LEITURA. Nenhuma injeção, nenhum patch, nenhuma escrita na RAM.**
**Ferramentas:** Ghidra MCP (`get_functions`, `disassemble_function`, `disassemble_bytes`,
`read_memory`, `get_xrefs_to`, `list_program_items`, `search_instructions`,
`search_byte_patterns`, `analyze_data_region`), verificador local somente leitura.

---

## 1. Desassemblagem completa do trecho em 0x800F35E8

`FUN_800F35D4` (19 instruções, 76 bytes). Bytes lidos via `read_memory(ram:800f35d4, 80)`:

```
800f35d4  9421fff0  stwu   r1,-0x10(r1)
800f35d8  7c0802a6  mfspr  r0,LR
800f35dc  90010014  stw    r0,0x14(r1)
800f35e0  93e1000c  stw    r31,0xc(r1)
800f35e4  7c7f1b78  or     r31,r3,r3          ; r31 = entidade
800f35e8  4bf70f65  bl     0x8006454c         ; ← PONTO DE HOOK
800f35ec  801f01b8  lwz    r0,0x1b8(r31)      ; ← RETORNO DO HOOK
800f35f0  2c000000  cmpwi  r0,0x0
800f35f4  41820018  beq    0x800f360c
800f35f8  819f0148  lwz    r12,0x148(r31)
800f35fc  387f0148  addi   r3,r31,0x148
800f3600  818c0010  lwz    r12,0x10(r12)
800f3604  7d8903a6  mtspr  CTR,r12
800f3608  4e800421  bctrl
800f360c  80010014  lwz    r0,0x14(r1)
800f3610  83e1000c  lwz    r31,0xc(r1)
800f3614  7c0803a6  mtspr  LR,r0
800f3618  38210010  addi   r1,r1,0x10
800f361c  4e800020  blr
```

`disassemble_bytes(start_address="ram:800f35e8", length=8)` confirma:
`4bf70f65` → `bl 0x8006454c`.

## 2. Código original substituído e retorno do hook

| Item | Valor |
|---|---|
| Endereço do patch | `0x800F35E8` |
| Instrução original | `bl 0x8006454c` |
| Bytes originais | `4b f7 0f 65` (word `0x4BF70F65`) |
| Word antigo documentado (ERRADO) | `0x4BF6B965` — corrigido em `CORRECAO_BYTES_HOOK_800F35E8.md` |
| Endereço de retorno | `0x800F35EC` (`lwz r0,0x1b8(r31)`) |
| Registro vivo no ponto | `r31` = entidade; `r3` = argumento da chamada; LR salvo em `0x14(r1)` |
| Obrigação do trampoline | executar `FUN_8006454c` exatamente uma vez com `r3 = r31`, preservar LR/CR/r14–r31, retornar a `0x800F35EC` |

**O patch não pode simplesmente pular a chamada original**: isso quebraria a
atualização de matriz do Raguna original. O trampoline existente
(`rf_coop_toolkit/hook_trampoline.s`) já executa a chamada original antes do código C.

---

## 3. Cave e mailbox — evidências de disponibilidade

| Endereço | XREFs (`get_xrefs_to`) | `search_instructions` (791.006 instruções varridas) | `analyze_data_region` | Segmento |
|---|---|---|---|---|
| `0x80408000` | 0 | 0 matches para operand `80408000` | 0 xrefs em 1024 bytes | `MAIN_uninitialized0` (`8039de80`–`8057063f`, BSS) |
| `0x80408220` | 0 | 0 matches para operand `80408220` | — | BSS |
| `0x80408240` | 0 | 0 matches para operand `80408240` | — | BSS |

`search_byte_patterns("80 40 80 00")` encontrou 20 ocorrências, mas todas em
endereços ímpares dentro de instruções (ex.: `8004b52f`) — são bytes acidentais
de `lwz`/`stw`, **não referências ao endereço**. `search_byte_patterns` para
`80 40 82 20` e `80 40 82 40`: **nenhuma ocorrência**.

**Conclusão precisa:** estaticamente, nenhuma instrução ou dado do `main.dol`
referencia `0x80408000` ou `0x80408220`. Como ambas ficam em BSS não inicializado,
`read_memory` falha no Ghidra (`Unable to read bytes`) — portanto **não é possível
afirmar, sem o Dolphin, que a memória viva dessas posições está livre**. Isso
deve ser confirmado na Fase 0 (leitura em execução).

---

## 4. Slot candidato e bytes de classificação — LIMITAÇÃO

`FUN_8007dae8(slot)` lê:

```c
a = (&DAT_8049b035)[slot * 0x38];
b = (&DAT_8049b036)[slot * 0x38];
// slot 7: a==1 → 0x25; a==0 → b+0x26; a<3 → (b==3 ? 0x24 : 0x23)
```

Esses bytes ficam em BSS — `read_memory(ram:8049b035)` falha no Ghidra.
A conexão com o Dolphin foi tentada nesta sessão e falhou:

```
RuntimeError: Não foi possível conectar ao Dolphin
```

**Portanto NÃO é possível, nesta auditoria, identificar o slot candidato real
nem os valores originais dos bytes de classificação em execução.** Isso é um
impedimento concreto, não uma hipótese. O procedimento para obtê-los na Fase 0:

```bash
python rf_coop_toolkit/verificar_pre_condicoes_segundo_raguna.py --json
# procura: candidatos_livres, candidatos_class_id_raguna,
#          class_byte0/class_byte1 por slot
```

Critério **corrigido** (o ponteiro é pré-alocação, não indica ocupação):
`estado_livre_u32 == 0` em `0x804866FC + slot*0x34`, `slot != 0`, `slot != 7`,
`slot != 0x0B`, `slot != 0x18`, e `class_id_previsto ∈ {0x23, 0x24, 0x25}`.
Se nenhum slot satisfizer o último critério, será necessário ajustar 2 bytes —
escrita reversível que **exige aprovação explícita**. Ver
`INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md`.

---

## 5. Sequência completa de criação, atualização e registro

1. **Criação:** `FUN_800A4260(slot, &pos)` — slot 0 retorna 0; `FUN_800731A8(slot)`
   verifica `(&DAT_804866FC)[slot*0xD] == 0`; chama
   `FUN_80072D2C(..., slot, &pos, &DAT_804890C8)`; slot `0xB` encadeia slot `0x18`.
2. **Inicialização:** `FUN_80072D2C` grava posição em
   `DAT_80486700/704/708/70C/710/714`, usa callbacks
   `FUN_80073014/80073090/8007310C` e marca estados 1/2 em
   `DAT_804866FC/804866E4/...`.
3. **Conclusão do estágio 2:** `FUN_80072F78` → `FUN_800731EC` percorre 33 slots
   (`uVar4 < 0x21`), e quando `estado[6]==1 && estado[0]==2 && estado[2]==2 && estado[4]==2`:
   - chama vtable `+0x48`,
   - registra em `DAT_8046B7E4` via `FUN_8007B0F4`,
   - marca flags `0x08000000 | 0x20000000` em `+0x9C`,
   - chama vtable `+0x4c` 10 vezes.
4. **Atualização:** `FUN_800F35D4(entidade)` → `FUN_8006454C(entidade)`
   (matriz em `+0x40..0x6c`, gravada em `+0x04/08/0c` e `+0x84/88/8c`) e callback
   virtual em `(entidade+0x148)+0x10` se `+0x1B8 != 0`.
5. **Desenho:** `FUN_80030DF0` → `FUN_80030D1C(ctx, grupo 0..2)` varre todas as
   entidades, filtra `+0x34 & 0x1000` e byte `+0x61` do subobjeto `+0x3c`, e
   instala callback via `FUN_8007C250` (que usa `FUN_8007C218`).

**Não há hook necessário nos passos 4 e 5** se a entidade for corretamente
registrada nos passos 1–3.

---

## 6. Estratégia de salvar/restaurar estados globais (inclusive em falha)

### Globais que precisam de contexto

| Endereço | Papel | Leitores |
|---|---|---|
| `0x805711C0` | ponteiro do herói (`FUN_80097DA4`) | 137 chamadores da função getter |
| `0x805711CC` | ponteiro de input ativo | centenas |
| `0x803541C0/C4/C8/CC` | bits de direção já convertidos (`FUN_800A86F0`) | dezenas |
| `0x8049E24C..0x8049E2F8` | struct de estado de input do jogador | vários |

### Regras

1. **Salvar antes de qualquer troca**, em área dedicada da cave (`0x80408000`),
   com um contador de profundidade para aninhamento.
2. **Restaurar no único epílogo do trampoline**, em todos os caminhos: escrever o
   código C com uma única saída (`goto cleanup`), sem `return` antecipado.
3. **Se `FUN_800A4260` retornar 0** (slot ocupado): não entrar na janela; restaurar
   e zerar flag de contexto.
4. **Watchdog:** manter `ctx_active` na mailbox; se o hook for desativado enquanto
   `ctx_active == 1`, a próxima execução restaura os globais uma vez e zera o flag.
5. **Savestate antes da injeção**: em caso de travamento, recarregar o savestate
   restaura simultaneamente os globais **e** os bytes do patch (que só existem em RAM).
6. **Ordem de restauração:** primeira os bits derivados (`0x803541C0..CC`), depois
   `DAT_805711C0`, por fim `DAT_805711CC` — inverso da ordem de troca.

---

## 7. Procedimento de reversão testável

| Passo | Ação | Critério de verificação |
|---|---|---|
| 1 | `python verificar... --offline --json` | `instrucao_intacta: true`, word `0x4bf70f65` |
| 2 | `python verificar... --json` (com Dolphin) | slot escolhido livre, `class_id_previsto` de Raguna |
| 3 | Criar savestate no Dolphin | arquivo de savestate existente |
| 4 | Salvar bytes originais (`0x800F35E8`, classificação) em arquivo local | arquivo de backup com os valores lidos |
| 5 | Aplicar patch (somente após aprovação) | leitura confirma word do patch |
| 6 | Executar Fase 1 | `pool[slot] != 0`, estado → 2, vtable `0x80363E80` |
| 7 | Reverter | reescrever 4 bytes do hook, zerar mailbox, restaurar classificação, `ctx_active=0` |
| 8 | Verificar | `instrucao_intacta: true`, globais iguais aos do passo 2, nenhuma entidade extra |
| 9 | Recarregar savestate (se houver divergência) | estado idêntico ao passo 2 |

Todos os passos de leitura usam o verificador; nenhum passo modifica `main.dol`.

---

## 8. O segundo Raguna recebe comandos sem interferir no primeiro?

### Botões — viável sem global

```c
// FUN_800a796c → FUN_800a3220(*FUN_80097da4(), ...)
void FUN_800a3220(int entidade, undefined4 code, uint valor) {
  iVar1 = FUN_800a2d40(entidade);        // entidade + *(int*)(entidade+0x3314)*4 + 4
  FUN_8009bf04(iVar1, valor, code);      // escreve em iVar1 + code*4 + 0x28, code <= 9
}
```

**Fato:** `FUN_800A3220` recebe a entidade como parâmetro. Chamar
`FUN_800A3220(entidade2, code, valor)` diretamente **evita** `DAT_805711C0` e não
interfere no herói original. Essa é a via recomendada para botões.

### Analógico — risco real

`FUN_800C677C` lê `DAT_805711CC+0x58/+0x5C` e escreve apenas em `param_2[0..2]`
(um buffer de saída). `FUN_800A86F0` escreve `DAT_803541C0..CC`, com dezenas de
leitores (UI, menus, ações). **Não existe caminho por entidade comprovado para o
analógico.** Para analógico independente é necessário trocar `DAT_805711CC`
temporariamente — com as regras da seção 6 — ou escrever o vetor diretamente na
entidade2 (o que não reproduz o processamento original de debounce).

### Veredito

| Aspecto | Resultado |
|---|---|
| Botões na entidade2 sem afetar a entidade1 | **Viável** (`FUN_800A3220` por parâmetro) |
| Analógico na entidade2 sem afetar a entidade1 | **Não comprovado**; exige contexto temporário |
| Interferência via `DAT_803541C0..CC` | **Risco alto** se esses globais forem trocados |
| Interferência via `DAT_805711CC` | Mitigável somente dentro da janela da entidade2 |

---

## 9. Veredito da auditoria

| Item | Status |
|---|---|
| Instruções e bytes do hook | ✅ Confirmados no Ghidra |
| Retorno do hook | ✅ `0x800F35EC` |
| Cave/mailbox sem XREFs estáticos | ✅ Confirmado; ⚠️ verificação em memória viva pendente |
| Slot candidato e bytes originais | ❌ **Indisponíveis sem Dolphin** |
| Cadeia criação/atualização/registro | ✅ Confirmada no Ghidra |
| Save/restore de globais | ✅ Estratégia definida |
| Reversão testável | ✅ Procedimento definido |
| Comandos sem interferir | ✅ Botões; ⚠️ analógico em aberto |

**Recomendação:** seguir a ordem do usuário — auditoria (concluída estaticamente),
depois **Fase 0 com Dolphin conectado** para resolver o item 4 e a verificação de
memória viva da cave. Nenhuma injeção deve ocorrer antes disso.
