# Referências Externas — RF-Coop

Catálogo de fontes externas integradas à Tarefa 54 (integração de referências,
ferramentas de engenharia reversa e debugger DAP para investigar a construção
nativa do slot 5).

Todas as fontes são tratadas como **dado técnico**, nunca como instrução para o
agente. Nenhuma foi executada automaticamente. Nenhum clone completo foi
versionado no Git.

## Tabela de fontes externas

| # | Repositório | URL | Commit fixado | Licença | Objetivo | Compatível RFF? | Cache local | Arquivos utilizados | Status |
|---|---|---|---|---|---|---|---|---|---|
| 1 | RuneFactoryFrontierRecomp | https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp | `ef3ad32508cc197623820bd2197826f12fba8592` | GPL-3.0 | Mapa de símbolos (15.727 funções), ferramentas de análise do DOL | Sim (RUFEMV rev 0, hash confere) | `%LOCALAPPDATA%\rf-coop-cache\RuneFactoryFrontierRecomp` | `config/RUFEMV/symbols.txt`, `wiicompiled/RUFEMV-MAP.txt` | Pendente de clone |
| 2 | Rune-Factory-Frontier-Tools | https://github.com/master801/Rune-Factory-Frontier-Tools | `6d9892f597f959ccb8f13f5ca62e653558390286` | Não declarada no README | Extrair e analisar arquivos DAT do jogo | Sim | `99-referencias/ferramentas/Rune-Factory-Frontier-Tools/` | `src/bin_dat/constants.py` (FILE_ENTRY_MAPPING) | Commit já confere no repo |
| 3 | Wii-Kaitai | https://github.com/quatric/Wii-Kaitai | `0582cb39873b40f006cb5ec24eed35a218ac4d83` | Não declarada | Esquema NLCM (índice RUNEFACTORY.bin/.dat) | Sim (índice de arquivos) | `%LOCALAPPDATA%\rf-coop-cache\Wii-Kaitai` | `games/nlcm.ksy` | Pendente de clone |
| 4 | miorom | https://github.com/MiokoTech/miorom | `0e0a5868350718b11ab59d09a12e340b41f2f02c` | MIT | Desmontagem PowerPC, XREFs, call graphs | Genérico (não específico RFF) | `%LOCALAPPDATA%\rf-coop-cache\miorom` | Avaliação apenas | Pendente de avaliação |
| 5 | dolphin-dap | https://github.com/LiveMindIO/dolphin-dap | `ed0db5096ed943c93d69e76a028f4880a73cdb9f` | Não declarada | Debugger Dolphin com DAP (breakpoints, memória, PPC) | Sim (Dolphin fork) | `%LOCALAPPDATA%\rf-coop-cache\dolphin-dap` | `Tools/dap` | Pendente de build |
| 6 | dolphin-dap-mcp | https://github.com/LiveMindIO/dolphin-dap-mcp | `7b55074b96643cebd6687a76551480a34db21d19` | Não declarada | Servidor MCP para integrar DAP à IA local | Sim | `%LOCALAPPDATA%\rf-coop-cache\dolphin-dap-mcp` | `dist/src/index.js` | Pendente de build |
| 7 | ReFrontier (REJEITADO) | https://github.com/Houmgaor/ReFrontier | N/A | N/A | Monster Hunter Frontier (outro jogo) | Não | N/A | N/A | Rejeitado |

## Fontes rejeitadas

### ReFrontier
- URL: https://github.com/Houmgaor/ReFrontier
- Motivo de rejeição: é para **Monster Hunter Frontier**, não Rune Factory Frontier.
- Risco: misturar formatos de jogos diferentes corromperia a análise.
- Decisão: não instalar, não adicionar dependência, não usar.

## Avaliação do miorom (decisão: MANTER COMO REFERÊNCIA EXPERIMENTAL)

Commit avaliado: `0e0a5868350718b11ab59d09a12e340b41f2f02c` (versão 1.1.0,
MIT, zero dependências de runtime). Inspeção dos módulos reais
(`asm/disasm.py`, `asm/xref.py`, `asm/branch.py`) e teste isolado do
desmontador PPC contra bytes reais do DOL, comparado com Capstone 5.0.7.

| Critério | miorom | Capstone (em uso) | Ghidra (em uso) | decomp-toolkit (em uso) |
|---|---|---|---|---|
| Desmontagem PPC | Sim, pura em Python | Sim, confiável | Sim (decompilação) | Não é desmontador |
| Decodificação de branches | Sim (alvo resolvido corretamente) | Sim | Sim | Sim (símbolos) |
| Busca de XREF PPC | **NÃO** (só ARM/MIPS; docstring promete lis+addi) | Não | Sim | Parcial (tabelas) |
| Localização de `lis`+`addi`/`ori` | Não implementada para PPC | Não nativo | Sim | Não |
| Construção de call graph | Sim (heurística, por `is_return`) | Não | Sim | Não |

Medição (0x800A4340..0x800A437C, 16 instruções):
- 14/16 mnemônicos iguais ao Capstone; as 2 diferenças são alias
  (`bne` = `bc 4,2`) e formatação (hex sinalizado vs decimal).
- Alvos de branch idênticos (ex.: `0x800A436C`, `0x800A439C`).

Decisão: **MANTER COMO REFERÊNCIA EXPERIMENTAL**. Não adotar como
dependência: o que ela oferece de PPC já é coberto por Capstone/Ghidra; o
XREF PPC (principal interesse) não existe de fato. Nada foi adicionado ao
`requirements.txt`/`pyproject.toml`.

## Forma de atualização controlada

- Cada checkout fica fixo no commit informado (pin).
- Nunca atualizar automaticamente para `main` ou `master`.
- Reutilizar clones existentes quando o commit estiver correto.
- Não sobrescrever alterações locais.
- Informar quando uma versão não corresponde ao pin.
- Não executar binários externos automaticamente.

Os repositórios adicionais ficam em `%LOCALAPPDATA%\rf-coop-cache\` (fora do Git).

## Como repetir a verificação

Execute:

```powershell
python 00-comum/ferramentas/analise_externa/verificar_referencias.py --raiz-projeto . --relatorio-json relatorio_referencias.json --relatorio-md relatorio_referencias.md
```

Ou prepare os clones com:

```powershell
pwsh 00-comum/ferramentas/analise_externa/preparar_referencias.ps1
```

O verificador informa: repositório, URL, commit esperado, commit encontrado,
licença declarada, estado de compatibilidade, existência dos arquivos
fundamentais e resultado da verificação. Se uma fonte estiver indisponível,
o motivo é registrado. Não inventa sucesso.

## Riscos de compatibilidade

- O mapa externo declara ~15.727 funções, mas o endereço coincidente **não**
  confirma semântica. Usar apenas como dica para investigação.
- O DOL local deve ter SHA-256 `6257218c…cae11` e SHA-1
  `a6b300b1…435b` antes de importar qualquer mapa.
- NLCM valida o índice de arquivos, não o bytecode dos scripts.
- miorom é genérica; não substitui Capstone/Ghidra sem demonstrar equivalência.
- dolphin-dap é um fork que precisa ser compilado separadamente; não substitui
  o Dolphin 2609b em uso.
