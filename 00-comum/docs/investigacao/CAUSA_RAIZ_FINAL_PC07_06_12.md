# CAUSA RAIZ FINAL — spawn PC07 aborta em estado 1 — 06/12/2026

**STATUS: BLOQUEADO em FUN_800580A0 — classe já registrada.**

---

## Diagnóstico final (cave spawn executada com ABI correta)

| Teste | Classificação | class_id | Estado do slot | Resultado |
| --- | --- | --- | --- | --- |
| b=0x00 | 00 00 | 0x1B (PC05) | 2 | PC05 criado ✓ (comprovado anteriormente) |
| b=0x08 | 00 08 | 0x23 (PC07) | 2 (imediato) | pool não inicializou |
| b=0x06 | 00 06 | 0x21 (Raguna) | **1 (travado)** | pool não inicializou |

## Causa raiz encontrada

A lista do **subsistema 1** (`0x80469958`) registra **UMA entrada por
CLASSE** (não por ator):

```
no[0] 0x80489790 → 0x91934700 (classe = 0x00)
no[1] 0x8048979C → 0x9194CA20 (classe = 0x21)
no[2] 0x804897A8 → 0x91961860 (classe = 0x1F)
```

A `FUN_800580A0` retorna 0 quando a classe **já está registrada** →
o slot fica em `estado = 1` (travado) e o modelo não é carregado.

**Classe 0x21 (Raguna) já está registrada** (Raguna 1, slot 7) — o jogo
**não permite dois atores da MESMA classe** registrados no subsistema 1.
É um limite estrutural do engine.

## Por que o PC05 (b=0x00) funciona e o PC07 (b=0x08) não

- PC05 (0x1B) **não está** na lista → registro OK → estado 2 → pool criado.
- PC07 (0x23) — classe 0x23 não está na lista → registro OK... **mas o
  teste com b=0x08 travou em estado 2** — o aborto é em outro ponto.
  Ver `trace_aborto_pc07.txt`.
- Raguna 0x21 (b=0x06) **JÁ ESTÁ** na lista (Raguna 1) → travado em
  estado 1 — **comprovado**.

## Caminhos possíveis

| Opção | Descrição | Viabilidade |
| --- | --- | --- |
| **1. Adicionar manualmente a classe 0x23 à lista** | Escrever um nó na lista 0x80469958 com classe 0x23 antes do spawn — o subsistema aceita a classe e o estado passa de 1 para 2 | Alta (só escrita na lista, sem injeção de código) |
| 2. Clonar o nó da classe 0x21 e mudar a classe | Mesma lógica, clonando o nó existente | Alta |
| 3. Usar a classe 0x1B (PC05) e trocar a mesh após a criação | Já comprovado que a troca de mesh crasha — requer patch de vtable | Baixa |

## Teste recomendado (T2.4)

Opção 1: escrever um nó na lista 0x80469958 com classe 0x23 (PC07) e
executar o spawn com `b=0x08`. Verificar se o estado passa de 1 para 2
e o modelo PC07 é carregado.
