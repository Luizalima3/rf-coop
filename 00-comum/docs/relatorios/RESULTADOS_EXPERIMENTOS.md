# Resultados dos Experimentos

**Data:** 02/12/2026 · Modo: somente leitura · Todos os experimentos abaixo foram **executados**.

---

## Experimento E1 — Tabela de dispatch dos 33 objetos

- **Objetivo:** reconstruir `PTR_LAB_803502d0`.
- **Hipótese:** existem 33 blocos, um por objeto.
- **Método:** leitura de `data5.bin` em `0x803502D0`, 33 ponteiros de 4 bytes; Capstone em cada bloco.
- **Ferramentas:** `exp_tabela33_v7.py`, Python 3.11 + capstone 5.0.7.
- **Endereços:** `0x803502D0`, blocos `0x8007173C`–`0x800728BC`.
- **Resultado:** 33 blocos válidos, espaçados de `0x8C`. Quatro tamanhos: `0x164C` (slot 0), `0xB34` (1–13), `0xB20` (14–29, 32), `0xB24` (30–31).
- **Evidência:** `00-comum/logs/exp_v7_out.txt`.
- **Conclusão:** CONFIRMADO. Hipótese de tamanho único REFUTADA.

## Experimento E1b — Stride real e construtor

- **Objetivo:** verificar `addi r27,r27,4` e o construtor em `bloco+0x80`.
- **Método:** Capstone em `0x800717B0`, `0x80071840`, `0x80072920`.
- **Resultado:** `stwx r25,r26,r27` com `r27 += 4`; construtor slot 0 = `0x80066204`, slot 1 = `0x8013DB70`, slot 32 = `0x800934F4`.
- **Evidência:** `00-comum/logs/exp_v7b_out.txt`.
- **Conclusão:** CONFIRMADO. Stride do array de ponteiros = **4**, não `0x1640` (REFUTADO).

## Experimento E2 — Construtor de cada slot

- **Objetivo:** identificar a classe dos 33 objetos.
- **Método:** varredura de cada bloco procurando `bl` após o alocador.
- **Resultado:** slots **1–13 usam `FUN_8013DB70`**; 14–29 e 32 usam `FUN_800934F4`; 30–31 usam `FUN_802228B0`.
- **Evidência:** `00-comum/logs/exp_v7c_out.txt`.
- **Conclusão:** CONFIRMADO. Existem **13 objetos da classe Raguna** pré-alocados.

## Experimento E3 — Xrefs textuais de `0x805711CC`

- **Objetivo:** listar leitores do global de input.
- **Método:** busca textual em `disassembly_powerpc.txt`.
- **Resultado:** 0 ocorrências literais.
- **Evidência:** `00-comum/logs/exp_v7c_out.txt`.
- **Conclusão:** limitação do método (acesso calculado por `lis`/`addi`), não ausência de leitores. Classificação: DESCONHECIDO.

## Experimento E4 — Vtables dos construtores

- **Objetivo:** confirmar a vtable de cada construtor.
- **Método:** Capstone + cálculo de extensão de sinal do `lis`.
- **Resultado:**
  - `FUN_80066204` → `0x803500D0`
  - `FUN_8013DB70` → **`0x80363E80`** (Raguna)
  - `FUN_800934F4` → `0x80351608`
  - `FUN_802228B0` → `0x80378F60`
- **Evidência:** `00-comum/logs/exp_v7d_out.txt`.
- **Conclusão:** CONFIRMADO.

---

## Experimentos dinâmicos — NÃO executados

Os seguintes exigem autorização (escrita/injeção/depuração):

| ID | Experimento | Ação necessária |
|---|---|---|
| E5 | Capturar 33 slots em tempo real | Somente leitura — **poderia ser autorizado** |
| E6 | Verificar se `pool[0]` muda | Somente leitura — **poderia ser autorizado** |
| E7 | Inicializar slot livre via cadeia nativa | Escrita na RAM |
| E8 | Watchpoint na matriz do 2º ator | Breakpoint |
| E9 | Captura de tela com 2º ator | Injeção + captura |
| E10 | Associar canal 1 ao 2º ator | Escrita no global |

**Nenhum foi executado.** Nenhum resultado foi inventado.

---

## Resumo

| Tipo | Executados | Resultados confirmados |
|---|---|---|
| Estáticos | 4 (E1–E4) | 6 descobertas novas |
| Dinâmicos | 0 | — |
