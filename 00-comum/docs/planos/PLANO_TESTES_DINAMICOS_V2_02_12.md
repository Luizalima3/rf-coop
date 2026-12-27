# Plano de Testes Dinamicos v2 (AGUARDANDO AUTORIZACAO)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Data:** 02/12/2026 · Nenhum teste abaixo executado nesta missao.

---

## G1 — Fonte de posicao

- **Objetivo:** confirmar qual objeto/campos fornecem a posicao usada pelo Raguna.
- **Hipótese:** `ator+0x84/+88/+8C` e `+0x90/+94/+98`.
- **Estado inicial:** savestate de gameplay, Raguna na frente da igreja, parado.
- **Procedimento:** breakpoint em `FUN_800625B8` (0x800625B8); registrar r3, campos +0x84..+0x98; 1 parado, 4 movimentos (esq/dir/frente/tras) com input real.
- **Dados:** PC, LR, r3-r10, vetor de 3 floats antes/depois, mapa, frame.
- **Aprovacao:** valores de +0x84 acompanham o movimento real.
- **Reprovacao:** valores staticos; outro campo muda.
- **Risco:** nenhum (somente leitura/breakpoint).
- **Autorizacao:** necessaria para iniciar o Dolphin e instalar breakpoint.

## G2 — Origem da matriz

- **Objetivo:** como `+0x84` chega a `ent+0x50`.
- **Procedimento:** watchpoint de escrita em `ent+0x50` durante `FUN_80031520`/`FUN_802337A0`.
- **Aprovacao:** cadeia identificada com PC e registradores.

## G3 — Matriz reconstruida

- **Objetivo:** quantas vezes `FUN_802337A0` e chamada por frame (parado/andando/idle).
- **Procedimento:** breakpoint contador em `0x802337A0`; 30 frames.
- **Aprovacao:** contagem por frame conhecida.

## G4 — Transformacao intermediaria

- **Objetivo:** determinar o referencial de `target` (mundo vs camera/esqueleto).
- **Procedimento:** comparar target com posicao de camera e com `DAT_803C6378`.
- **Aprovacao:** referencial demonstrado.

## G5 — Identidade

- **Objetivo:** hook atua so no Raguna.
- **Procedimento:** breakpoint no filtro; registrar r3/r4/r5 e callback `+0x5C`.
- **Aprovacao:** nenhum falso positivo em 30 frames com NPCs.

## G6 — Persistencia

- **Objetivo:** 30 quadros + troca de cena.
- **Aprovacao:** sem acumulacao; estado reinicia na troca.

## G7 — A/B visual

- **Condicoes:** mesma cena, savestate, frame inicial, camera, movimento e graficos.
- **Metodo:** centroide relativo ao fundo (usado em 02/12).
- **Aprovacao:** corpo se desloca; fundo inalterado.
- **Reprovacao:** apenas HUD/animacao muda (como no teste anterior).

## G8 — Recriação da entidade

- **Objetivo:** resolvedor v8 continua funcionando apos troca de mapa.
- **Aprovacao:** estados FOUND/MULTIPLE_CANDIDATES corretos; nenhum heap fixo.

---

## Ordem recomendada

G1 → G2 → G3 → G4 → G5 → G7 → G6 → G8 (G4 antes da injecao da cave v2, porque define o referencial do target).

---

## Classificacao

| Item | Classificacao |
|---|---|
| Planos preparados | CONFIRMADO (documento) |
| Execucao | NAO EXECUTADO |
| Autorizacao | PENDENTE |
