# Resultados dos Testes Offline — 02/12

**Data:** 02/12/2026 · Nenhum teste com injecao ou escrita de RAM nesta fase.

---

## 1. Testes existentes (`teste_unitario_cave.py`)

Executados: **39 testes, todos PASS**.

Categorias:
- BE float pack/unpack (252.0 = `437c0000`);
- offsets de translacao `+0x0C/+0x1C/+0x2C`, com `+0x08` confirmado como rotacao;
- branch `0x80233864 → 0x80408D00` (`481d549c`), dentro do alcance;
- bytes da cave: `lis r11`, `ori`, `lwz r12,0x0C(r11)`, `cmpwi`, `subf`, `addi`, `blr`;
- ausencia de `bl`, `bctrl`, `psq_*`;
- cadeia dinamica (taverna): `0x92A05990`, `r4-r5=0x68`;
- logica R2: primeira aplicacao, segunda chamada delta 0, mudanca de alvo;
- valid=0, NaN, valid=7;
- restricoes de registradores e enderecos.

**Limitacao:** todos sao **simulacoes Python** ou verificacao de bytes. Nenhum executa a cave em PowerPC real.

---

## 2. Testes adicionais (`teste_cave_cenarios_v7.py`)

Executados: **10 testes, 0 falhas** (apos correcao de um bug no indice de estado do proprio modelo).

| Cenario | Resultado |
|---|---|
| Matriz persistente, target constante | X = 102 uma vez |
| Matriz reconstruida a cada chamada | X volta a 52 (delta some) |
| Target 100 → 200 | X = 200 |
| Reset `applied` | reaplies |
| Duas entidades (estado global) | 2a nao recebe delta |
| NaN | rejeitado (modelo atomico) |
| +Inf | rejeitado |
| 1e30 | aceito |
| valid=7 | nao aplica |
| 30 quadros | X = 77 estavel |

**Nivel de validacao:** logica Python, nao execucao PowerPC.

---

## 3. Divergencia identificada entre modelo e codigo real

O modelo `Cave.chamada()` valida **todos** os eixos antes de gravar (atomico). O `.s` real grava X antes de validar Y — **nao atomico**. O teste "NaN: nenhum eixo aplicado" PASS no modelo, mas **nao reflete o comportamento do assembly**.

**Correcao necessaria (nao aplicada):** reordenar o `.s` para validar os tres deltas antes de qualquer `stfs`, e acrescentar checagem de infinito (`fabs(d) > 1e30`).

---

## 4. Niveis de validacao

| Tipo | Ferramenta | Nivel |
|---|---|---|
| Bytes/instrucoes | `teste_unitario_cave.py` + `Format-Hex` | CONFIRMADO (binario real) |
| Logica R2/atomicidade | `teste_cave_cenarios_v7.py` | SIMULACAO |
| Cadeia de posicao | Ghidra decompile | CONFIRMADO (estatico) |
| Execucao PowerPC | nenhuma disponivel | NAO REALIZADO |

**Nao ha emulador PowerPC isolado configurado nesta missao.** Nenhum resultado deExecution real e apresentado.

---

## 5. Classificacao

| Item | Classificacao |
|---|---|
| 39 testes antigos PASS | CONFIRMADO |
| 10 testes novos PASS | CONFIRMADO |
| Nao atomicidade do `.s` | CONFIRMADO por leitura do assembly |
| Modelo atomico difere do `.s` | CONFIRMADO |
| Cave pronta para injecao | **NAO** |
