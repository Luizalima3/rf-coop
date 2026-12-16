# Tabela de dependências do ciclo do Player

**Data:** 16/12/2026
**Método:** extração automática de referências globais, slots de vtable e chamadas
nos corpos descompilados (`decomp_002.c`, `decomp_004.c`), cruzada com as auditorias anteriores.
**Legenda:** C = confirmado · P = provável · H = hipótese.

---

## 1. Correção sobre o input analógico

`DAT_805711CC` é um **ponteiro global para a struct de input selecionada**, mas
existem **4 structs independentes**, uma por canal, com stride `0x954`
(`0x803BF6E8 + canal*0x954`, struct do jogador em `+0x844`; canal 1 em
`0x803C0880`, stick em `+0x58/+0x5C`). `DAT_805711C8` seleciona o canal e o DOL
só o inicializa em `0`.

Portanto **não** está provado que um segundo fluxo analógico seja impossível:
a alternância controlada de contexto (`DAT_805711C8` + `RefreshPlayerInputPointers`)
é possível em princípio, mas **não validada em runtime** (H).

`FUN_800B00C0` recebe magnitude, **ponteiro do Player** e vetor do stick, e grava a
intenção **no objeto recebido** (`+0xD30/+0xD34/+0xD38/+0xD50`). O vetor não é
exclusivo do jogador 1: P2 pode receber outro ponteiro. **C** para a assinatura;
independência funcional **H**.

## 2. Dependências por função

| Função | `DAT_80571140` direto | Outros globais | Slots de vtable chamados | Chamadas-chave | Classificação |
|---|---|---|---|---|---|
| `FUN_800C0B1C` | **sim (2×)** | `DAT_805711CC` (16×), `DAT_803541xx` (direção), floats | `+0x54` (2×) | `FUN_800C6880`, `FUN_800B00C0`, `FUN_80065210`, `FUN_800C4B50/4E4C/47F4`, `FUN_800B026C` | **global compartilhado** (ponte do input) |
| `FUN_800B00C0` | não (recebe por argumento) | nenhum global próprio (auditoria anterior) | `+0x138`, `+0x19C` | — | **próprio da instância** |
| `FUN_800B3C44` | não | **nenhum** | `+0x1E4` | `FUN_800B3C0C`, `FUN_800B38AC`, `FUN_8007E314` | **próprio da instância** |
| `FUN_8007E314` | não | `FLOAT_80572860/864` (constantes) | `+0x28`, `+0x2C`, `+0x70` (2×), `+0x140` (2×), `+0x154`, `+0x158`, `+0x170`, `+0x178`, `+0x17C`, `+0x15C` | `FUN_80074DE4`, `FUN_8007FA14`, `FUN_800625B8`, `FUN_8009608C`, `FUN_8007E5D0`, recursão | **misto**: direto próprio; `+0x154/+0x178` alcançam a **tabela de ações global** (P/C) |
| `FUN_800B4428` | não | constantes float e `DAT_804890C8/CC/D0` (vetores constantes) | `+0x28` (3×), `+0x2C` (2×), `+0x38`, `+0x19C` | funções matemáticas `FUN_80234xxx`, `FUN_800B42E4`, `FUN_800B1048`, `FUN_800B5164`, `FUN_800EFF0C/F003C`, `FUN_80149868` | **próprio da instância** (usa getters/setters do objeto) |
| `FUN_800B5F28` | não | constantes float, `DAT_80337C38..44` (matrizes constantes) | `+0x19C` | `FUN_802337A0` (6×, multiplicação de matriz), `FUN_8007E64C` (filhos), `FUN_800315C0` (aplica matriz no nó), `FUN_800AE9B4`, `FUN_80045764` | **próprio da instância** |
| `FUN_80075094` | **sim (escritor)** | `DAT_8048645C`, `DAT_8046DA8`, `uRam80571144`, tabela `0x8049C500` | `+0x1C`, `+0x144`, `+0xD4` | `FUN_800EB4F0`, `FUN_8007B03C` | **global por natureza** (criação/registro) |

## 3. Leitura da tabela

- **Próprio da instância:** `FUN_800B00C0`, `FUN_800B3C44`, `FUN_800B4428`,
  `FUN_800B5F28` operam no objeto recebido e não acessam `DAT_80571140`
  diretamente. **C.**
- **Global compartilhado:** `FUN_800C0B1C` (lê input global e o singleton do
  Player) e os slots `+0x154/+0x178` de `FUN_8007E314` (tabela de ações).
  **C** para a cadeia; efeito por instância **P**.
- **Desconhecido:** `FUN_8007E314` chama slots não decompilados
  (`+0x15C = FUN_8007F8D4`, `+0x17C = FUN_800B2634`, `+0x4C = FUN_800B62F4`,
  `+0x58 = FUN_800B3FD8` (auditada: sem `+0x9C`), `+0x5C = FUN_80062984`,
  `+0x60 = FUN_8006298C`).

## 4. Conclusão

O ciclo `m0C`/`m10` (FUN_800B3C44 → FUN_8007E314 → FUN_800B4428; FUN_800B5F28)
**não depende diretamente do singleton** `DAT_80571140`. As dependências globais
estão concentradas em:
1. `FUN_800C0B1C` (fonte do stick + singleton do Player);
2. tabela de ações alcançada por `+0x154/+0x178`;
3. constantes somente-leitura (floats, vetores, matrizes).

Isso sustenta a arquitetura “segunda instância com escopo de input e de contexto
de ações” como **P**, não como provada. O que falta é runtime: provar que uma
segunda instância executa o ciclo inteiro sem tocar o estado de P1.

**Experimento mínimo:** criar P2 pela fábrica (índice comprovadamente seguro
ainda inexistente), registrar sem `FUN_80075094`, escopar `DAT_80571140` e a
tabela de ações no update, e comparar `+0xCF4/+0x84/yaw/+0x1668` de P1 antes e
depois. Continua bloqueado pela escolha do índice e pelo gate `+0x9C`.
