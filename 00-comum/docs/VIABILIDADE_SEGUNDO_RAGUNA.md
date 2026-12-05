# Viabilidade do Segundo Raguna Independente — Auditoria v3

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise estática. Nenhuma injeção. Nenhuma escrita na RAM.

---

## 1. DEFINIÇÃO DE "COOP REAL" (da missão)

Não é considerado coop verdadeiro:

- Alterar a posição do personagem original.
- Duplicar visualmente um modelo.
- Teletransportar.
- Usar duas janelas do Dolphin.
- Manipular posição por UDP.

É necessário: instância própria de ator, estado próprio, posição independente,
atualização por frame independente, renderização independente, animações próprias,
comandos de segundo controle e coexistência sem corrupção.

---

## 2. AVALIAÇÃO PONTO A PONTO

| # | Pergunta | Classificação | Justificativa (evidência) |
|---|---|---|---|
| 1 | É possível alocar outro ator Raguna? | **HIPÓTESE** | Existem 33 slots (0-32), mas `slot 0` falha (`0x800A42A4`), `slot 24` é especial (chamada recursiva `0x800A42E8`) e há verificação de lista para slots != 24 (`0x80072D84`). Nenhum slot comprovadamente livre e seguro. |
| 2 | É possível atribuir classe independente? | **CONFIRMADO** | `FUN_8007DAE8` calcula a classe por switch via tabela de jump em `0x80350DD0`; `r29` contém a classe final retornada em `0x8007DD30`. Bytes em `0x8049AFE0 + slot*56 + 85/86` são lidos. |
| 3 | É possível inserir o ator na lista global? | **DESCONHECIDO** | `FUN_80072D2C` percorre uma lista ligada em `0x804B7E4` (`0x80072D8C`) e registra em subsistemas (`0x800580A0`, `0x800583C8`, `0x80058DEC`), mas não foi comprovado que um novo nó seja criado e inserido. |
| 4 | É possível atualizar o ator independentemente? | **HIPÓTESE** | `FUN_800F35D4` recebe um ponteiro de entidade (`r3`) e chama `FUN_8006454C` para atualizá-la. Isso indica atualização por entidade, mas o despachante `FUN_800938DC` chama apenas para a entidade do jogador (`r30 = r3`). |
| 5 | É possível desenhá-lo independentemente? | **NÃO COMPROVADO** | `FUN_8007C164` espera uma struct de entidade com ponteiro de modelo em `+0x38`. Não há evidência de que o bloco de estado criado por `FUN_80072D2C` contenha essa struct. Experiências anteriores (AGENTS.md) falharam ao desenhar um clone. |
| 6 | É possível utilizar animações próprias? | **DESCONHECIDO** | `FUN_80072E98` chama `FUN_8007DAD4` (registro de classe) e `FUN_8007D13C` (recurso), mas o carregamento de animação independente não foi rastreado. |
| 7 | É possível manter posições independentes? | **CONFIRMADO** | Cada slot tem bloco de 52 bytes em `0x804866E4 + slot*52`, com posição em `+0x1C/+0x20/+0x24` (`0x80072E6C/78/80`). |
| 8 | É possível receber comandos independentes? | **CONFIRMADO (fora desta missão)** | O jogo lê 4 canais e tem 4 structs de input (`0x803BFF2C + canal*0x954`). Canal 1 em `0x803C0880`. Documentado em AGENTS.md. |
| 9 | É possível manter os dois personagens simultaneamente na mesma cena? | **NÃO COMPROVADO** | A verificação de lista ligada em `0x80072D98-0x80072DBC` conta Ragunas existentes (classe 0x4E). Não se sabe se um segundo passa no limite. Experiências anteriores relataram corrupção visual ao clonar. |
| 10 | Principal bloqueio técnico restante | **ENTIDADE DE DESENHO / VTNÇÃO** | Não há evidência de que `FUN_80072D2C` crie uma entidade com vtable e ponteiro de modelo independentes. Sem isso, o segundo ator pode existir em estado/posição mas não ser desenhado corretamente. |

---

## 3. SÍNTESE

### O que está comprovado

- Estrutura de estado por slot com posição independente.
- Cálculo de classe por switch (não composição de bytes).
- Wrapper `FUN_800A4260` com callback válido e chamada recursiva para slot 24.
- `FUN_80072D2C` inicializa estado, escreve posição e registra recursos.
- Input de 4 canais já existe.

### O que NÃO está comprovado

- Criação de entidade com vtable independente.
- Inserção na lista de desenho.
- Animação independente.
- Coexistência sem corrupção.
- Slot seguro (todos têm ressalvas).

### Contradições corrigidas nesta auditoria

| Afirmação anterior | Realidade confirmada |
|---|---|
| `FUN_800A4260` sempre retorna 0 | Retorno é 0 na maioria dos caminhos, mas um caminho retorna `FUN_800A4500` |
| Classe = `(class_high << 8) | class_low` | Classe = switch por slot, resultado em `r29` |
| Slot 24 é Raguna original em algumas cenas | Slot 24 é usado internamente (chamada recursiva) e pula verificação de lista |
| `bl` em 0x800F35E8 salva LR em `r0` | `bl` salva retorno em LR; `r0` só via `mflr` |
| Mailbox 0x80408200 é região livre | Região é usada pela ponte e por múltiplos scripts |
| Estados 1 = pendente e concluído | Causa recriação; v3 separa 3=DONE, 4=ERROR |

---

## 4. VEREDITO FINAL

**O segundo Raguna independente NÃO é tecnicamente viável com o conhecimento atual.**

O que falta:

1. Identificar como criar uma entidade com vtable e ponteiro de modelo independentes.
2. Comprovar a inserção na lista de desenho (`FUN_8007C164` / `FUN_800317E0`).
3. Encontrar um slot realmente seguro (não 0, não 24, que passe a verificação de lista).
4. Validar o mailbox e o trampoline de hook.
5. Provar animação e coexistência sem corrupção.

**Classificação geral:** **IMPOSSÍVEL COM A ARQUITETURA IDENTIFICADA** neste momento. Isso não significa impossível no jogo — significa que o conhecimento estático atual não permite implementar com segurança.

**Recomendação:** A próxima missão deve ser de investigação de engenharia reversa (decomp ou breakpoints de escrita no Dolphin) para reconstruir a criação de entidades de desenho, não de implementação de hook.
