# CORRECAO_AUDITORIA_CTRL2.md

# CORREÇÃO DE AUDITORIA — CTRL2

**Data:** 08/12/2026
**Projeto:** RF-Coop — Rune Factory Frontier NTSC-U

Este documento documenta as correções necessárias nos documentos de auditoria anteriores.

---

## 1. PROBLEMA 1 — Argumento incorreto em FUN_800A3580

A auditoria propôs:
`sm
addi r3, r9, 8
li   r4, 1
bl   0x800A3580
`

Mas existe uma diferença fundamental:
- r9 + 8 é o endereço do campo param_9[2]
- lwz r3, 8(r9) é o ponteiro armazenado nesse campo
- param_9 é a estrutura-base usada na chamada original

A função FUN_800A3580 escreve o índice em entidade + 0x3314. Já FUN_800A2D40 utiliza esse índice para selecionar o ponteiro em entidade + 0x04 ou entidade + 0x08.

Portanto, a hipótese mais coerente com esse fluxo é que a chamada de índice 1 utilize a mesma estrutura-base, passando 1 como segundo argumento:

FUN_800A3580(entidade, 1);

Não se deve passar param_9 + 8 como se fosse uma entidade. Antes de gerar os bytes, precisamos confirmar no assembly qual registrador preserva a estrutura-base após o loop.

**Patch 1 não aprovado**

## 4. PROBLEMA 4 — O módulo CTRL2 ainda não é uma implementação funcional

O código de exemplo dentro da auditoria apresenta:

`c
void DispatcherP2_Init(void* ctrl2_ptr) {
    g_pControllerP2 = ctrl2;
}
`

A variável ctrl2 não está declarada nessa função. O parâmetro recebido é ctrl2_ptr.

Também existe outro problema:

`c
FUN_8009BF04(ctrl, cmd, x, y);
`

A função real recebe somente três argumentos:
FUN_8009BF04(ctrl, code, value);

Ela escreve um único valor em ctrl + 0x28 + code * 4.

Isso significa que X e Y precisam ser tratados por chamadas separadas, depois de confirmar os códigos e a conversão dos valores analógicos.

O código apresentado é uma especificação incompleta, não um módulo pronto para compilação e integração.

**Ponto 4 não aprovado**
