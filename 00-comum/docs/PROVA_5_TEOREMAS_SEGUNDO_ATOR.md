# Protocolo de prova experimental do segundo ator — 04/12/2026

**Objetivo:** provar experimentalmente que o segundo personagem está
registrado e inicializado corretamente no sistema interno do jogo,
exatamente nos 5 pontos pedidos. O caminho com GCC é válido — o que falta é
**evidência**, não bytes.

**Ferramenta:** `02-implementacao/C-dolphin/testes/prova_5_teoremas.py`
**Teste unitário:** `02-implementacao/C-dolphin/testes/teste_prova5_unitario.py` — 11/11 PASS
(sem Dolphin; valida os critérios de aprovação/reprovação com memória simulada)

## Precondições (todas obrigatórias)

1. Dolphin aberto, savestate `RUFEMV.s04` carregado, Raguna em campo.
2. Spawn do segundo ator já disparado (ex.: `spawn_segundo_ator.py`).
3. Nada pausado: frame counter `0x80570FF4` avançando.

## Os 5 teoremas e seus critérios

| # | Teorema | Como é medido | PASS quando |
|---|---|---|---|
| T1 | O segundo ator foi criado | `pool[1]` (`0x804863DC`) ≠ 0, ponteiro válido (MEM1/MEM2) e **diferente** de `pool[7]` | existe ator distinto do Raguna no pool |
| T2 | Possui transformação própria | derivação `pool[1]+0x70 → +0x38 (base) +0x3C (stride) → base+72*stride`; matriz `+0x0C/+0x1C/+0x2C` finita e **distinta** da matriz do Raguna; container próprio | struct de transform separada, valores plausíveis |
| T3 | O desenho o encontra | callback em `ent+0x5C` ∈ {`0x8007C164`, `0x8007BF90`} (os únicos que o despachante `FUN_800317E0` chama) | callback reconhecido pelo caminho de desenho |
| T4 | O ciclo move o ator sem tocar o Raguna | amostragem 30 Hz por 2 s: range da matriz do slot 1 > 0,05 **e** range do Raguna ≤ 0,5 e frame counter avançando | movimento autônomo isolado |
| T5 | Controle independente | escreve ΔX=50 na matriz do slot 1 continuamente por 1,5 s, mede dX final e range do Raguna, **restaura** | dX ≥ 0,5 e Raguna imóvel |

T5 é a única escrita (reversível: restaura o X original). T1–T4 são leitura.

## Execução

```
python 02-implementacao\C-dolphin\testes\prova_5_teoremas.py              # completo
python 02-implementacao\C-dolphin\testes\prova_5_teoremas.py --skip-t4-t5 # só leitura
```

Interpretação do resumo:

- **T1+T2+T3 PASS, T4/T5 FAIL** → o ator existe e é desenhável, mas o ciclo de
  atualização não o consome. Causa provável: registro de atualização
  (`FUN_8006454C`/máquina de estados) não foi feito para ele — o próximo
  experimento é o T4 do plano G1 com o *ator novo* em r3.
- **T1 PASS, T2 FAIL** → spawn criou o ator mas o container/entidade não foi
  construído — conferir `FUN_800731EC` (estágio 2).
- **T3 FAIL com callback desconhecido** → a entidade existe mas não está
  registrada na lista que `FUN_800317E0` percorre.
- **T5 FAIL com "escrita não persistiu"** → o ciclo sobrescreve a matriz a cada
  frame sem consumir o valor; a via correta passa a ser os campos `+0x84/+88/+8C`
  do ator novo (posições lógicas, plano G1), não a matriz de desenho.

## Estado

| Item | Status |
|---|---|
| Protocolo definido com critérios objetivos | ✅ (este doc) |
| Ferramenta implementada e validada por teste unitário | ✅ 11/11 |
| Execução no Dolphin | ⏳ aguardando jogo vivo (nenhuma confirmação sem evidência) |
