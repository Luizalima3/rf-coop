# Plano de trabalho — RF-Coop (05/12/2026)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

## Estado real

| Fase | Situação | Evidência |
|---|---|---|
| 1 — criação do slot 5 | **Confirmada em RAM** | `00-comum/docs/investigacao/SESSAO_05_12_SPAWN_SLOT5.md` |
| 2 — renderização do segundo Raguna | **Pendente** | Não aparece na captura; duas hipóteses em disputa |
| 3 — controle independente | **Pendente** | Entrada ainda usa globais do herói |
| 4 — validação final | **Pendente** | Não há dois personagens simultâneos demonstrados |

## Pendências técnicas (ordem recomendada)

1. **Renderização:** breakpoint em `0x80031878` para verificar se `r4 = 0x92A0B318` e
   `CTR = 0x8007C164` chegam ao `bctrl`. Isso decide entre H1 (despacho não visita a
   raiz) e H2 (falta entrada de esqueleto no pool com stride `0x8C`, `FUN_80089454`).
2. **Atualização visual:** comparar `FUN_80089454` e a árvore de cena entre o Raguna
   original (`0x92A020C0`) e o segundo (`0x92A07FC0`).
3. **Controle independente:** criar contexto por entidade. Botões podem usar
   `FUN_800A3220(entidade, code, valor)` sem tocar `DAT_805711C0`; analógico ainda
   depende de `DAT_805711CC` e `DAT_803541C0..CC`.
4. **Divergência de endereços:** decidir, com leitura dinâmica, entre
   `0x92A02020 + {0x0C,0x1C,0x2C}` (usado por `coop_auto.py`/`teste_coop.py`) e
   `0x92A05990 + {0x0C,0x1C,0x2C}` (documentado em `ENDERECOS.md`). Não trocar números
   sem evidência.
5. **Sincronizar `mod.c`:** o comentário usa offsets consecutivos `+0x0C/+0x10/+0x14`;
   o README e `ENDERECOS.md` usam `+0x0C/+0x1C/+0x2C`. O mod nunca foi ativado.
6. **Revalidar hook:** `hook_trampoline.s` agora reflete a versão injetada em 05/12
   (252 bytes, patch `0x48314A19`). Confirmar com `--verify` antes de qualquer `--apply`.

## Testes seguros pendentes

- `python -m compileall` nos scripts Python organizados.
- `git submodule status` após correção de `.gitmodules`.
- Verificação de imports e caminhos (`sys` corrompido já corrigido).
- Leitura de memória sem escrita (`comparar_entidade_raguna.py`, quando Dolphin/MEM2 disponível).

## Regras

Nenhuma injeção,patch ou escrita em RAM sem plano, backup e autorização.
Nenhum commit/push sem relatório e aprovação.
