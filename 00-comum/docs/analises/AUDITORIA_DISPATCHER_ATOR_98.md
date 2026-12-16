# Auditoria do “dispatcher +0x98” do ator

**Data:** 16/12/2026
**Fontes:** vtable `0x80363E80` do DOL, `decomp_002.c:8655-8800`
(`FUN_8006E668`), `decomp_002.c:9762-9771` (`FUN_8007032C`), `decomp_003.c:9215-9234`.
**Legenda:** C = confirmado · P = provável · H = hipótese · R = refutado.

---

## 1. Há dois usos de “+0x98”

1. **Slot de vtable** `objeto->vtable + 0x98` (método).
2. **Campo de estrutura** `*(u32 *)(objeto + 0x98)` (dado).

Os dois foram confundidos nos documentos anteriores. Este relatório separa.

## 2. Slot de vtable

| Classe | `vtable+0x98` | Evidência | Confiança |
|---|---|---|---|
| Ator `0x80363E80` | **`FUN_8006E668`** | leitura da vtable no DOL | C |
| Player `0x80366250` | `FUN_800661D8` | leitura da vtable no DOL | C |

`FUN_8006E668` foi auditada no próprio código: é rotina de **som/direção** —
lê flags de terreno, consulta vtables `+0x100/108/110/118`, calcula ângulo com
`FUN_8025F2DC` e escreve o resultado em `*in_r6`. **Não consome input.** **C**
(corpo) / **R** para “dispatcher de input”.

## 3. Campo de estrutura

Acessos literais encontrados no dump que gravam `+0x98` de um objeto:

| Função | Escrita | Contexto | Confiança |
|---|---|---|---|
| `FUN_8007032C` | `*(param_1+0x98) = 0` | init de `FUN_8007D808`; junto de `+0x84=1`, `+0x9C=0`, `+0xA0=0` | C |
| `FUN_80065210` | lê `+0xF4`, mexe em `+0x9C` | não é `+0x98` | C |

Não foi encontrada nenhuma função que consulte `objeto+0x98` como tabela de
despacho (switch/jump table) no caminho do ator ou do Player.

## 4. O dispatcher real por componente

O despacho por componente existe, mas usa outro campo:

```c
/* FUN_800938DC: ator vtable +0x10 */
Componente *c = &ator->componentes;   /* +0x26C */
for (int i = 0; i < 12; i++, c += 0x2B)
    (*(c->vtable + 0x10))(c);
```

**C.** É esse laço de 12 componentes, com vtable própria por componente, que
merece o nome de dispatcher.

## 5. Conclusão

A hipótese “`+0x98` é um dispatcher de update do ator” **não se sustenta**:
- o slot de vtable é uma rotina de som/direção (`FUN_8006E668`);
- o campo de dado não tem uso de despacho comprovado;
- o despacho real é o laço em `+0x26C`.

**R** para dispatcher em `+0x98`; **C** para o laço `+0x26C` como dispatcher de
componentes.
