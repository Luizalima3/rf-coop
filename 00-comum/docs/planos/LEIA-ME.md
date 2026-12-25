# LEIA-ME — RF-Coop

[Estado técnico vigente](../ESTADO_CONSOLIDADO.md) · [Plano histórico](PLANO_DE_TRABALHO.md).
Índice de fontes: `00-comum/REFERENCIAS.md`.

## Onde está cada coisa

- `00-comum/docs/` — documentação e investigações (inclui `investigacao/`).
- `01-engenharia-reversa/` — DOL, decompilação, assets extraídos, sondas e experimentos.
- `02-implementacao/A-gecko-powerpc/` — assembly, hooks e caves PowerPC.
- `02-implementacao/B-modernegekko/` — runtime, mod `rfcoop`, binários e automação.
- `02-implementacao/C-dolphin/` — perfis, injetores, ponte, scripts de automação, dumps e saves.
- `99-referencias/` — playbook externo e ferramentas de terceiros.

## Como usar

1. **Memory-Sync com dois Dolphins (frente técnica atual):** consulte primeiro
   `../ESTADO_CONSOLIDADO.md` e `../../REFERENCIAS.md`. A arquitetura demonstrada
   troca dados por UDP entre instâncias independentes; o puppet local continua
   experimental e não constitui multiplayer jogável. Scripts e evidências Dolphin
   ficam em `02-implementacao/C-dolphin/`.
2. **ModernGekko:** subprojeto/frente separada em
   `02-implementacao/B-modernegekko/`; não é a implementação da arquitetura
   Memory-Sync com Dolphins e seus estados não devem ser combinados.
3. **Engenharia reversa:** sondas em `01-engenharia-reversa/sondas/` e decompilação em
   `01-engenharia-reversa/decomp/decomp_ruf/`.

A descrição de planos, scripts ou validações abaixo é referência de organização,
não muda o estado técnico consolidado nem autoriza execução ou escrita.

## Regra de ouro

Nenhuma injeção ou escrita em memória sem backup, plano de reversão e autorização.
Nenhum commit/push automático.
