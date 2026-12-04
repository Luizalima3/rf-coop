# Progresso — decomp_ruf

## Concluído (03/12/2026)

1. ✅ Ambiente inspecionado: Python 3.11.9, Ghidra 12.2, Java 25, devkitPPC, Git
2. ✅ Ferramentas pesquisadas e comparadas (decomp-toolkit escolhido)
3. ✅ decomp-toolkit v1.9.1 baixado (`tools/dtk.exe`)
4. ✅ ROM localizada (RVZ lossless, RUFEMV, 1,68 GB)
5. ✅ Estrutura de diretórios criada
6. ✅ main.dol extraído (3.803.104 bytes, SHA-1 a6b300b1...)
7. ✅ Configuração do projeto criada
8. ✅ Análise automática: **15.416 funções**, 9.110 objetos
9. ✅ Símbolos: 40.022 linhas; splits: 14 seções
10. ✅ Assembly: 9.110 arquivos `.s`
11. ✅ Script de inventário funcionando (`reports/INVENTARIO_DOL.md`)
12. ✅ Confirmado: nenhum módulo REL (todo código no main.dol)
13. ✅ Documentação criada (README, ARQUITETURA, FUNCOES, PERSONAGENS, PROBLEMAS)
14. ✅ C das 5 áreas reconstruído e compilando (no projeto `decomp/` irmão)

## Em andamento

- ⚠️ Ghidra headless: importou o DOL mas a exportação foi interrompida
  (import muito lento). Alternativa adotada: m2c (ppc/mwcc) converteu
  **25 funções críticas** diretamente do assembly — mais rápido e mais
  preciso que o Ghidra no caso do thunk `FUN_802559FC`.
- ✅ Relatório final consolidado em `reports/RELATORIO_FINAL.md`

## O que está funcionando

- Extração direta de RVZ (sem conversão para ISO)
- Identificação automática de seções e símbolos SDK
- Split em objetos relocatáveis
- Geração de assembly

## O que está incompleto

- Pseudocódigo das funções críticas (em execução)
- Conversão m2c dos 9.110 arquivos assembly
- Matching byte-a-byte com mwcceppc (compilador original indisponível)
- Registro do container do spawn no sistema de desenho
- Segundo Raguna visível e independente

## Próximas etapas

1. Conferir resultado do Ghidra headless
2. Converter funções críticas assembly → C com m2c
3. Reconstruir `FUN_80072D2C` rastreando registradores do thunk
4. Identificar o ponteiro interno faltante no desenho
5. Integrar com o mod C existente
