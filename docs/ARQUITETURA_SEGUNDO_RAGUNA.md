# Arquitetura Recomendada — Segundo Raguna

## Alternativas avaliadas

| Alternativa | Avaliação |
|---|---|
| **A. Slot nativo + ciclo normal** | ✅ **Recomendada.** Usa `FUN_800A4260` e toda a cadeia nativa (`FUN_80072D2C` → `FUN_800731EC` → `+0x48` → `+0x70`). Estado, posição, classe, recursos, nó e container visual são criados pelo próprio jogo. |
| B. Construtor + registros nativos | ⚠️ Mais arriscada: exige chamada direta a `FUN_80072D2C` com callback e montagem manual do estágio 2. |
| C. Camada adicional de personagem | ⚠️ Necessária apenas para o **controle independente**; deve ser acrescentada sobre A, não no lugar dela. |

**Escolha: A + camada C mínima para input.**

---

## 1. Como criar a instância

1. Escolher slot com `estado == 0`, `1..32`, `≠ 24`, `≠ 11` (11 dispara 24).
   - Critério: `FUN_800731A8(slot) == 1`.
2. Preparar `pos` (3 floats big-endian).
3. Chamar `FUN_800A4260(slot, &pos)` com:
   - `r3 = slot`, `r4 = &pos`.
   - **Não** passar `r5` — o wrapper define `r5 = 0x804990C8` internamente.
4. O jogo completa o estágio 1 e, no frame seguinte, `FUN_80072F78` → `FUN_800731EC` completa o estágio 2.

**Não copiar a struct de `0x804B9DA0`.** Isso foi tentado antes e corrompeu ponteiros de heap compartilhados.

---

## 2. Como atualizar e desenhar

- A atualização nativa já opera por **entidade** (`FUN_800F35D4(r3=entidade)`).
- O desenho nativo já opera por **entidade** (`FUN_8007C164(r4=entidade)`, lendo `+0x38`).
- Portanto, se o container criado em `+0x70` for registrado como entidade, atualização e desenho já são independentes **sem hook nenhum** nesses pontos.
- **Verificação necessária:** confirmar dinamicamente que a entidade do novo slot aparece na lista de `FUN_800317E0`.

**Não hookar `0x800F35E8` ou `0x8003CE20` nesta etapa.** Eles só seriam necessários se a entidade não for desenhada ou para desviar input.

---

## 3. Como separar os controles

O jogo lê 4 canais (`ReadAllControllerChannels`, `0x80043290`) e grava 4 structs (`0x803BFF2C + canal*0x954`). Mas o consumidor usa um **ponteiro global** em `0x805711CC` (`RefreshPlayerInputPointers`).

Opção mínima (camada C):

1. Durante a atualização da entidade do segundo Raguna, trocar temporariamente `0x805711CC` para `GetPlayerInputStruct(1)` = `0x803C0880`.
2. Restaurar o ponteiro original imediatamente após.
3. Isso exige identificar a entidade do segundo ator no ponto de hook — por comparação de ponteiro com o container registrado.

**Risco:** `0x805711CC` tem centenas de leitores; a troca temporária pode afetar UI/menus se ocorrer no frame errado. Deve ser feita **apenas** dentro da janela de atualização da entidade.

**Alternativa mais segura:** não alterar o global; escrever os valores do canal 1 diretamente na struct do segundo ator após a atualização nativa.

---

## 4. Riscos e dependências

| Risco | Mitigação |
|---|---|
| Lista ligada cheia (≥7/8) | Escolher momento com menos atores; verificar contador em `0x804B7EC` |
| Slot ocupado em certa cena | Checar `FUN_800731A8(slot)` no frame da criação |
| Container não vira entidade de desenho | Verificar com breakpoint/ram antes de implementar hook |
| Input global afeta o primeiro Raguna | Troca temporária ou escrita direta na struct secundária |
| Hooks anteriores corromperam logs | Usar estado limpo; não salvar partidas de teste |

---

## 5. O que NÃO fazer

- Não chamar `FUN_80072D2C` diretamente sem o callback válido.
- Não usar slot 0, 11 ou 24.
- Não copiar structs de heap (`0x92Axxxxx`) entre atores.
- Não substituir `blr`/`bl` sem trampoline que preserve a instrução original.
- Não usar `0x80408200/220/240` para mailbox — estão em uso pela ponte.
