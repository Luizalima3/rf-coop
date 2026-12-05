# RELATORIO_VALIDACAO_RESOLVEDOR_V9

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Classificação:** CONFIRMADO (offline, Reader real; online NÃO EXECUTADO)

## Código alterado

`00-comum/ferramentas/resolver_entidade_v9.py` — mudança mínima, compatível com
consumidores existentes:

1. **`CALLBACKS_CONHECIDOS = (0x8007C164, 0x8007BF90)`** — os dois callbacks
   da árvore de desenho (CONFIRMADO por breakpoint em 30/11: FUN_8007C164
   desenhou o Raguna, r4=0x92A05990).
2. **`classificar_identidade(xyz, callback)`** — três níveis:
   - `estrutural`: cadeia de ponteiros válida + coordenadas finitas (callback
     não reconhecido);
   - `callback_ok`: callback reconhecido, mas coordenadas todas zero (dump
     real: entidade não inicializada);
   - `confirmada`: callback reconhecido **e** coordenadas não-nulas.
3. Campo `identidade` adicionado a cada candidato (campo novo; nenhum campo
   existente mudou de nome ou posição).

## Testes criados/executados

### `02-implementacao/C-dolphin/testes/teste_resolvedor_v9_completo.py` — 18/18 PASS (exit 0)

Usa o **Reader real** do módulo (não classe auxiliar), dump offline,
base 0x80000000. Cenários:

| # | Cenário | Resultado |
|---|---|---|
| 1+3 | dump offline + índice padrão 72, valores exatos | PASS |
| 2 | endereço-base alternativa → UNKNOWN_SOURCE | PASS |
| 4 | índice 5 FOUND no endereço construído, `confirmada` | PASS |
| 4b | região zerada nunca é `confirmada` (identidade=estrutural) | PASS |
| 5 | índice gigante → INVALID_POINTER | PASS |
| 6 | coords zeradas + callback válido = `callback_ok` | PASS |
| 7 | coords finitas não nulas = `confirmada` | PASS |
| 8 | callback 0 + coords não nulas = `estrutural` | PASS |
| 9 | callbacks 0x8007C164 e 0x8007BF90 reconhecidos | 2 PASS |
| 10 | ator fora de MEM1/MEM2 → INVALID_POINTER | PASS |
| 11 | ponteiro além do fim do dump não quebra | PASS |
| 12 | stride 0 e stride >0x1000 rejeitados | 2 PASS |
| 13 | dois atores válidos → MULTIPLE_CANDIDATES (2) | PASS |
| 14 | pool zerado → UNKNOWN_SOURCE | PASS |
| 15 | slot 20 com ponteiro inválido listado em `invalidos` | PASS |

### `02-implementacao/C-dolphin/testes/teste_reader_real_integrado.py` — PASS (exit 0)

- Reader real + dump offline + `derivar()` → FOUND, 1 candidato, valores
  exatos (10.5/20.3/30.7, callback 0x8007C164, índice 72).
- dump vazio → UNKNOWN_SOURCE.
- Índice 5: FOUND **somente** sobre a entidade explicitamente construída
  (marcadores −111.25/−222.5/−333.75, callback 0x8007BF90,
  identidade=`confirmada`); região zerada fica no máximo `estrutural`.
  O falso positivo da auditoria anterior está eliminado **por prova de
  valores**, não por tolerância.

## Classificação de identidade (novo contrato)

`FOUND` não é mais sinônimo de entidade confirmada. O consumidor deve checar
`candidato['identidade']`:
- `estrutural` → candidato, sem evidência de identidade;
- `callback_ok` → callback reconhecido, coordenadas zeradas (possivelmente
  não inicializada);
- `confirmada` → callback reconhecido + coordenadas não-nulas. Ainda assim,
  "confirmada" é estrutural+callback: confirmação **visual** continua sendo
  etapa do Dolphin.

## Limitações

- Modo online (DME/Dolphin) não executado nesta sessão (não autorizado).
- `CALLBACKS_CONHECIDOS` cobre os dois callbacks confirmados até hoje;
  novos callbacks exigem atualização da lista.
- O índice 72 segue sendo HIPÓTESE (o v9 já o documenta assim).
