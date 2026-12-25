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

1. **ModernGekko (caminho ativo):** `02-implementacao/B-modernegekko/rfcoop/COOP_2_JANELAS.bat`
   (host/guest via UDP + automação por arquivos). Ver `README.md` dessa pasta.
2. **Dolphin (histórico/validação):** scripts em `02-implementacao/C-dolphin/`.
   Antes de qualquer injeção, use `inject_hook.py --verify` (somente leitura).
3. **Engenharia reversa:** sondas em `01-engenharia-reversa/sondas/` e decompilação em
   `01-engenharia-reversa/decomp/decomp_ruf/`.

## Regra de ouro

Nenhuma injeção ou escrita em memória sem backup, plano de reversão e autorização.
Nenhum commit/push automático.
