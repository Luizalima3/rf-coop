# Próxima Ação

## A investigação mais importante

**Descobrir se o container visual criado em `+0x70` é registrado como uma entidade de desenho independente.**

É a única incógnita que separa "o jogo cria um segundo ator" de "o segundo Raguna aparece na tela".

---

## Evidência que falta

| Pergunta | Evidência necessária |
|---|---|
| O container de `+0x70` entra na lista de `FUN_800317E0`? | Breakpoint/leitura da lista de entidades após a criação nativa |
| Qual é o ponteiro da entidade do segundo ator? | Comparar `+0x70` com as entradas da lista de desenho |
| `FUN_8007C164` recebe essa entidade? | Sonda de entrada (já usada em sessões anteriores) |
| O input global é o único caminho? | Breakpoint de leitura em `0x805711CC` durante a atualização do segundo ator |

---

## Como obtê-la sem modificar o jogo

1. **Somente leitura:** inspecionar a lista de entidades em `0x804B7E4` (nós) e seguir os ponteiros `+8` para os atores.
2. **Somente leitura:** comparar o valor de `+0x70` dos atores ativos com os ponteiros de modelo usados por `FUN_8007C164` (`+0x38 → +0x1C`).
3. **Somente leitura:** ler o contador em `0x804B7EC` para saber se há espaço na lista.
4. **Com autorização:** instalar sonda de entrada em `FUN_8007C164` para capturar `r4` (entidade) e confirmar quais atores são desenhados.

---

## Critério para declarar conclusão

- Se `+0x70` aparecer como entidade em `FUN_800317E0`, a estratégia A está **CONFIRMADA** e o próximo passo é só o input.
- Se não aparecer, será necessário investigar qual função registra a entidade e adicioná-la — e aí sim projetar hook.

**Ordem: confirmar desenho antes de escrever qualquer hook.**
