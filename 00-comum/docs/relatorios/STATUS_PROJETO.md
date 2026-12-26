# Status do projeto RF-Coop — 05/12/2026 (após reorganização)

## O que já funciona / está comprovado

- Leitura e análise automatizada via Ghidra MCP (quando disponível) e extração de pseudocódigo.
- Input de 4 canais, slots de entidade e caminho de desenho mapeados.
- Spawn do slot 5 confirmado em RAM: `pool[5] = 0x929E8CE0`, vtable `0x80363E80`,
  estados `2/2/2`, transform próprio `0x92A07FC0`, callback `0x8007C164`,
  registro na lista de atores (`docs/investigacao/SESSAO_05_12_SPAWN_SLOT5.md`).
- Hook PowerPC auditado, compilado (252 bytes) e documentado como injetado em 05/12
  com patch `0x48314A19`.
- Automação ModernGekko e UDP host/guest com validação parcial documentada.
- Estrutura física reorganizada em quatro áreas + área comum + referências.

## O que ainda não funciona

- Segundo Raguna renderizado na cena (bloqueio em disputa: H1 despacho/H2 esqueleto).
- Controle independente: entrada ainda depende de `DAT_805711C0`/`DAT_805711CC`.
- `mod.c` nativo compila, mas não ativa (recomp sem LLVM/HostCall).
- Divergência de endereços `0x92A02020` vs `0x92A0599C` não resolvida por leitura dinâmica.

## Bloqueios reais

- MEM2 não acessível pela build atual de `dolphin_memory_engine`; stub GDB não ativo.
- Cave e mailbox não confirmadas como reservadas em memória viva nesta etapa.
- Ghidra MCP não esteve disponível na fase final de organização.

## Próxima ação técnica

Executar o experimento decisivo de renderização: breakpoint em `0x80031878` verificando
`r4` e `CTR` para a entidade de desenho do slot 5. Antes disso, validar imports e
caminhos alterados pela reorganização (ver `PLANO_DE_TRABALHO.md`).

## Estado do Git

1 commit executado localmente em `main` (à frente de `origin/main` por 1 commit). Nenhum push realizado.
Derivados proprietários retirados do índice, mas cópias locais preservadas.
`git status` e testes finais estão registrados em `RELATORIO_ORGANIZACAO_RF_COOP.md`.

> **DESATUALIZADO (06/12/2026):** este documento foi arquivado. O estado atual consolidado está em 00-comum/docs/ESTADO_CONSOLIDADO.md e o histórico cronológico em 00-comum/historico/LOG.md.
