# Auditoria do leitor de comandos do ator

**Data:** 16/12/2026
**Fontes:** `decomp_003.c:9215-9234` (`FUN_800938DC`), `decomp_006.c:18273-18283`
(`FUN_800F35D4`), `decomp_002.c` (`FUN_8006454C`), `symbols.txt`, vtable `0x80363E80` do DOL.
**Legenda:** C = confirmado · P = provável · H = hipótese.

---

## 1. Funções da cadeia

| Função | Endereço | Tamanho | Papel observado |
|---|---|---:|---|
| `FUN_800938DC` | `0x800938DC` | `0x6C` | método `vtable+0x10` do ator; update de componentes |
| `FUN_800F35D4` | `0x800F35D4` | `0x4C` | atualiza matriz mundial e despacha subobjeto `+0x148` |
| `FUN_8006454C` | `0x8006454C` | — | compõe a matriz mundial a partir da posição local e do anexo |

## 2. Pseudocódigo

```c
void FUN_800938DC(Ator *ator)                 /* ator vtable +0x10 */
{
    if (ator->campo_0x254 == 3)
        return;
    FUN_800F35D4(ator);
    Componente *c = &ator->componentes;       /* +0x26C, passo 0x2B words (0xAC B) */
    for (int i = 0; i < 12; i++, c += 0x2B)
        (*(c->vtable + 0x10))(c);              /* update de cada componente */
}

void FUN_800F35D4(Ator *ator)
{
    FUN_8006454C(ator);                       /* posicao local + anexo -> matriz mundial */
    if (ator->campo_0x1B8 != 0)
        (*(ator->subobjeto_0x148->vtable + 0x10))(ator->subobjeto_0x148);
}
```

## 3. Argumentos e campos

| Item | Offset | Uso | Evidência | Confiança |
|---|---|---|---|---|
| argumento | `r3` | ponteiro do ator | EABI | C |
| estado | `+0x254` | se == 3, retorna sem atualizar | `decomp_003.c:9223` | C |
| gate do subobjeto | `+0x1B8` | se != 0, chama `+0x10` do subobjeto | `decomp_006.c:18279` | C |
| subobjeto | `+0x148` | ponteiro de objeto com vtable própria | `decomp_006.c:18280` | C |
| componentes | `+0x26C` | 12 componentes, passo `0x2B` words | `decomp_003.c:9225-9231` | C |

## 4. Leitura de input

**Nenhuma** nesta cadeia: não há acesso a KPAD, `DAT_805711CC`, bitmap `0x8049287E` nem ao stick.
Ela atualiza matrizes e componentes do ator. **C.**

## 5. Posição e velocidade

- `FUN_8006454C` **compõe a posição mundial** (`+0x04`) a partir da local (`+0x10`) e do anexo (`+0xE0`).
- **Nenhuma escrita de velocidade** foi observada nesta cadeia.

## 6. Objeto que recebe os comandos

O ator dono despacha para:
1. o subobjeto em `+0x148` (se `+0x1B8 != 0`);
2. 12 componentes em `+0x26C`.

Nenhum desses é um controle de jogador nesta evidência. **C** para o despacho;
**H** para qualquer ligação com controle.

## 7. Conclusão

A cadeia `FUN_800938DC → FUN_800F35D4 → (ator+0x148)->vtable+0x10` é a
**atualização visual/componentes do ator**, não um leitor de comandos do jogador.
O objeto que efetivamente recebe comandos de movimento continua sendo o
`Player Object` no caminho `FUN_800C0B1C → FUN_800B00C0` (ver
`CADEIA_INPUT_ATE_TRANSFORMACAO.md`).

**Cuidado de nomenclatura:** `+0x148` como *campo do objeto* (ponteiro de
subobjeto) não é o mesmo que `vtable+0x148` (slot de método; no Player vale
`FUN_800B2724`).
