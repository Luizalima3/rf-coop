# TAREFA 54 - REFERENCIAS EXTERNAS, FERRAMENTAS DE RE E DEBUGGER DAP

> HEAD inicial: `a89f966d6d1528e86e0f3f826df58089644260fd` (branch `main`,
> `docs(re): decodificar scripts e investigar selecao do slot5`).
> HEAD final: commit de publicação desta tarefa.
> DOL `main.dol` (3.803.104 B): sha256
> `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11` e sha1
> `a6b300b1534efffa687ab2d47302b7df424b435b` - ambos conferidos.
> Tarefa de preparação: nenhum spawn, nenhuma escrita em jogo, nenhum hook,
> nenhum savestate, nenhum Dolphin aberto/encerrado.
> `REUTILIZACAO_SLOT5_COMPROVADA = False` (inalterado).
> Legenda: C = confirmado · F = forte · H = hipótese · P = pendente.

## 1. Resumo

Ambiente de engenharia reversa preparado e reproduzível: 5 repositórios
externos clonados fora do Git e fixados nos commits pedidos, ferramentas
novas criadas e testadas, esquema NLCM corrigido contra o `.ksy` real, mapa
de 15.727 funções comparado com o nosso decompilado, servidor MCP construído
e testado, e a entrada MCP mesclada na configuração local do OpenCode.

**Único bloqueio de ambiente:** o fork Dolphin DAP não foi compilado -
faltam MSVC (`cl.exe`) e Qt nesta máquina. Nada foi alterado no Dolphin
existente.

## 2. Fontes externas e commits

| Fonte | Commit fixado | Estado |
|---|---|---|
| RuneFactoryFrontierRecomp | `ef3ad32508cc197623820bd2197826f12fba8592` | clone OK, pin OK |
| Rune-Factory-Frontier-Tools | `6d9892f597f959ccb8f13f5ca62e653558390286` | já existente, pin OK |
| Wii-Kaitai | `0582cb39873b40f006cb5ec24eed35a218ac4d83` | clone OK, pin OK |
| miorom | `0e0a5868350718b11ab59d09a12e340b41f2f02c` | clone OK, pin OK |
| dolphin-dap | `ed0db5096ed943c93d69e76a028f4880a73cdb9f` | clone OK, pin OK |
| dolphin-dap-mcp | `7b55074b96643cebd6687a76551480a34db21d19` | clone OK, pin OK, build OK |

Clones adicionais em `%LOCALAPPDATA%\rf-coop-cache` (fora do Git).
ReFrontier: **rejeitado** (Monster Hunter Frontier, não RFF).

## 3. Compatibilidade do mapa externo - C

- DOL local idêntico ao do projeto de recomp (SHA-256 e SHA-1 conferem).
- Mapa externo: 15.727 funções. Projeto: 15.416.
- Correspondência por endereço: 15.385 funções.
- Apenas no externo: 342. Apenas no projeto: 31.
- Divergências de tamanho: 269. Divergências de endereço: 0 (o endereço é a chave).
- As 13 funções relevantes da T52/T53 existem nos dois mapas, no mesmo
  endereço e com o mesmo tamanho.
- A tabela de handlers `0x8035BA88` **não** aparece em `symbols.txt` nem em
  `RUFEMV-MAP.txt` - não verificável por essa fonte (P).
- Endereço coincidente NÃO confirma semântica: o mapa é dica de nomes, não prova.

## 4. NLCM - correção do esquema (C)

O `.ksy` real (Wii-Kaitai) define cabeçalho de **0x38** bytes:
`magic NLCM`, `header_size`, `len_name (0x14)`, `count`, `num_data_files`,
nome ASCII do `.dat`, `reserved 0x0C` (+4 B de padding até 0x38); entradas de
0x10 B: `len_data`, `zero0`, `offset` (alinhado a **0x800** no `.dat`), `zero1`.

O validador da primeira versão desta tarefa assumia cabeçalho de 0x10 B e
campos na ordem errada; foi **reescrito conforme o `.ksy`** e testado.
Diferença documentada: os campos somam 0x34, mas `header_size` documenta
0x38 - o validador usa `header_size` como offset real da tabela.
A validação é do índice de arquivos, NÃO do bytecode dos scripts.

## 5. miorom - decisão: MANTER COMO REFERÊNCIA EXPERIMENTAL

- Desmontagem PPC em Python puro funciona: 14/16 mnemônicos iguais ao
  Capstone 5.0.7 em 0x800A4340..0x800A437C; diferenças são alias (`bne` =
  `bc 4,2`) e formatação; alvos de branch idênticos.
- XREF PPC com `lis+addi` **não implementado** (só ARM/MIPS), apesar da
  docstring. É o principal interesse e não existe de fato.
- Nada adicionado às dependências do projeto.

## 6. Dolphin DAP e MCP

- Fork obtido no commit fixado; **build Qt NÃO EXECUTADO**: bloqueio por
  MSVC e Qt ausentes (registrado em `GUIA_DEBUGGER_DOLPHIN_DAP.md` §3).
- MCP: `npm ci` + `npm run check` - typecheck OK, 5/5 testes, build OK,
  `dist/src/index.js` existe.
- OpenCode: entrada `dolphin-dap` mesclada em `mcp.servers` de
  `%USERPROFILE%\.config\opencode\opencode.json` (backup feito antes;
  JSON validado; entradas anteriores preservadas).
- Handshake DAP real, leitura de memória e breakpoint condicional
  `0x800A4340` / `r3 == 5`: **PENDENTES** até haver build do fork.

## 7. Ferramentas criadas

```
00-comum/ferramentas/analise_externa/
    comparar_mapa_recomp.py      comparador somente leitura (dtk + simples)
    validar_nlcm.py              validador NLCM conforme o .ksy real
    verificar_referencias.py     verificador de integridade dos clones
    preparar_referencias.ps1     bootstrap reproduzível com pins
00-comum/evidencias/rastreamento_construcao_slot5/README.md
.opencode/commands/rastrear-slot5-dap.md
```

Docs: `REFERENCIAS_EXTERNAS_RF_COOP.md`, `GUIA_ANALISE_MAPA_RECOMP.md`,
`GUIA_DEBUGGER_DOLPHIN_DAP.md`, `METODOLOGIA_RASTREAMENTO_VM.md`.

## 8. Testes

- `py_compile` OK nos três scripts Python.
- 26 testes novos (comparador 10, NLCM 9, referências 7): todos passam.
- Suíte completa do projeto: **671 passed** (645 anteriores + 26 novos), 23,37 s,
  execução local.

## 9. O que ficou pendente

1. Compilar o fork Dolphin DAP (precisa de Visual Studio C++ e Qt 6).
2. Criar perfil Dolphin isolado e testar handshake/breakpoint condicional.
3. Verificar o MCP via OpenCode (servidor registrado e ferramentas visíveis)
   quando o DAP estiver operacional.
4. `0x8035BA88` não tem símbolo externo; continua só a fonte data5 do DOL.

## 10. Próximo passo recomendado

Primeira captura dinâmica somente leitura de `FUN_800A4340` com
`r3 == 5` no ambiente DAP (depois do build), usando a metodologia de
`METODOLOGIA_RASTREAMENTO_VM.md` e o comando `.opencode/commands/rastrear-slot5-dap.md`.
