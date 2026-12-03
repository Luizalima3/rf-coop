# Controle Independente — Análise

**Data:** 02/12/2026 · Somente leitura · Nenhuma implementação.

---

## 1. Leitura dos quatro canais (CONFIRMADO)

`ReadAllControllerChannels` em `0x80043290`:

```asm
0x800432B4/BC: lis/addi → r29 = 0x803BF6E8
0x800432C4:     mr r28, r29
0x800432D4:     mr r3, r27        # canal
0x800432E4:     bl KPADRead
0x80043974:     addi r27, r27, 1
0x8004397C:     cmplwi r27, 4
0x80043978:     addi r28, r28, 0x954
```

Quatro estruturas de input, uma por canal: `0x803BFF2C + canal*0x954`.

| Canal | Struct |
|---|---|
| 0 | `0x803BFF2C` |
| 1 | `0x803C0880` |
| 2 | `0x803C11D4` |
| 3 | `0x803C1B28` |

**Classificação:** CONFIRMADO (assembly + `AGENTS.md`).

---

## 2. Seleção do canal pelo jogo (CONFIRMADO)

| Endereço | Papel |
|---|---|
| `0x805711C8` | índice do jogador atual |
| `0x805711CC` | **ponteiro global** para a struct de input ativa |
| `0x800A8474` | `RefreshPlayerInputPointers`: `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)` |
| `0x800A86F0` | converte analógico de `DAT_805711CC+0x58/+0x5C` em bits direcionais |
| `FUN_800C677C` | herói lê `DAT_805711CC+0x58/+0x5C` (`LOG.md` 2026-11-29) |

**Conclusão:** a associação canal↔ator é **global**, não por ator. O mesmo ponteiro é usado por UI, menus e herói.

**Classificação:** CONFIRMADO.

---

## 3. Diferença entre ler 4 controles e suportar 4 jogadores

O jogo lê 4 canais e armazena 4 estruturas, mas **apenas uma** é consumida pelo ator principal. As outras três ficam disponíveis para leitura, mas não há consumidor automático.

| Afirmação | Classificação |
|---|---|
| "O jogo lê 4 controles" | CONFIRMADO |
| "O jogo suporta 4 jogadores automaticamente" | **REFUTADO** |
| "Trocar `0x805711C8` cria segundo jogador" | **REFUTADO** — apenas remapeia o protagonista |

---

## 4. Possibilidades para o segundo Raguna

### Opção 1 — Trocar `0x805711CC` temporariamente
- Durante a atualização da entidade secundária, apontar `0x805711CC` para `0x803C0880`.
- Restaurar imediatamente depois.
- **Risco:** centenas de leitores do global; se a troca ocorrer fora da janela exata, UI e menus podem reagir.
- Classificação: HIPÓTESE (não testada).

### Opção 2 — Escrever valores do canal 1 diretamente na struct do segundo ator
- Copiar `+0x58/+0x5C` (analógico) e bits de botão da struct do canal 1 para os campos usados pelo atualizador do segundo ator.
- Evita mexer no global.
- **Dependência:** é necessário saber qual struct de input o segundo ator consulta — atualmenteDESCONHECIDO, pois o herói usa o global.
- Classificação: HIPÓTESE.

### Opção 3 — Rotina de movimento por vtable
- `LOG.md` confirma que herói e NPC usam a mesma interface via vtable (`+0x28` lê posição, `+0x2C` ângulo, `+0x1C` escreve posição, `+0x24` escreve ângulo), com motores diferentes (analógico vs. comando de IA).
- Se o segundo Raguna tiver vtable própria, poderia usar o motor de NPC ou um motor de analógico isolado.
- Classificação: HIPÓTESE — depende de existir ator válido.

---

## 5. Limitações

- Não há evidência de campo por ator que armazene o canal de controle.
- `0x805711CC` é o único seletor conhecido.
- Não foi testado nenhum desvio de input nesta missão.
- O hardware disponível tem apenas um Wiimote conectado (documentado em `AGENTS.md`), o que limita testes locais com dois controles.
- A arquitetura atual do mod usa duas janelas do Dolphin + UDP, **não** dois controles no mesmo Dolphin — isso não é coop local verdadeiro.

---

## 6. Classificação final

| Item | Classificação |
|---|---|
| 4 structs de input existem | CONFIRMADO |
| Apenas uma struct é consumida pelo ator | CONFIRMADO |
| Associação é global (`0x805711CC`) | CONFIRMADO |
| Dois atores podem receber canais diferentes | DESCONHECIDO |
| Troca temporária do global é segura | HIPÓTESE |
| Leitura de 2 controles = 2 jogadores | REFUTADO |
