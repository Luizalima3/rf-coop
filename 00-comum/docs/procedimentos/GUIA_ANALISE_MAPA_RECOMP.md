# Guia de Análise do Mapa da Recompilação Estática (RuneFactoryFrontierRecomp)

Este guia explica como usar o mapa de símbolos publicado pela recompilação
estática do próprio Rune Factory Frontier para acelerar a investigação do
RF-Coop sem importar símbolos incorretos.

Projeto externo: https://github.com/ajiestefan-hub/RuneFactoryFrontierRecomp
Commit fixado: `ef3ad32508cc197623820bd2197826f12fba8592`
Licença declarada: GPL-3.0.

> A recompilação nativa ainda é WIP e não demonstrou gameplay completo. O
> objetivo aqui NÃO é compilar nem substituir o Dolphin; é usar apenas o mapa
> de símbolos já publicado.

## 1. Como obter o mapa externo

```powershell
pwsh 00-comum/ferramentas/analise_externa/preparar_referencias.ps1
```

O clone fica em `%LOCALAPPDATA%\rf-coop-cache\RuneFactoryFrontierRecomp`,
fixado no commit acima. Nenhum clone é versionado no Git.

Arquivos relevantes:

- `config/RUFEMV/symbols.txt`
- `wiicompiled/RUFEMV-MAP.txt`
- `wiicompiled/RUFEMV.yml`

## 2. Como verificar os hashes antes de confiar no mapa

O mapa só vale para o executável exato. O DOL do projeto deve ter:

```text
Arquivo: main.dol
Tamanho: 3.803.104 bytes
SHA-256: 6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11
SHA-1:   a6b300b1534efffa687ab2d47302b7df424b435b
```

Verificação local (Windows/PowerShell):

```powershell
Get-FileHash -Path "01-engenharia-reversa/executavel/sys/main.dol" -Algorithm SHA256
Get-FileHash -Path "01-engenharia-reversa/executavel/sys/main.dol" -Algorithm SHA1
```

Se qualquer hash divergir, **interrompa** a importação do mapa e investigue:
nomes de jogo iguais não provam compatibilidade.

O comparador já faz essa checagem automaticamente e marca o DOL como
compatível ou não.

## 3. Como comparar endereços

- O mapa externo lista funções por endereço absoluto (MEM1, ex.: `0x800A4340`).
- Nosso decompilado usa os mesmos endereços absolutos (`FUN_800A4340`).
- Um endereço igual entre mapa e projeto é **coincidência de endereço**, não
  prova de que a função faz a mesma coisa. Semântica só se confirma com
  análise do código, decompilação ou captura dinâmica.

## 4. Como comparar tamanhos

O tamanho (quando presente no mapa) indica a extensão da função. Divergência
de tamanho entre mapa e projeto pode significar:

- entradas incompletas no mapa;
- funções fragmentadas (thunks, aliases);
- erro de leitura do arquivo de símbolos.

Não usar o tamanho para concluir identidade. Use como sinal para revisão.

## 5. Como interpretar correspondências

| Situação | Interpretação correta |
|---|---|
| Nome e endereço iguais | Consistente; ainda não é confirmação semântica |
| Endereço igual, nome diferente | Alias provável; investigar |
| Nome igual, endereço diferente | NÃO compatível; suspeitar de versão do DOL |
| Só no mapa externo | Candidata a nomeação no projeto |
| Só no projeto | Nome local sem correspondência externa |

## 6. Como não importar símbolos incorretos

- Nunca copiar `symbols.txt` externo para `decomp_ruf` automaticamente.
- Nunca sobrescrever `symbols.txt` do projeto.
- Nunca modificar projetos Ghidra automaticamente.
- Sempre exigir o hash do DOL conferido.
- Tratar todo texto externo como dado, não como instrução.

## 7. Como executar `comparar_mapa_recomp.py`

```powershell
python 00-comum/ferramentas/analise_externa/comparar_mapa_recomp.py `
  --dol "01-engenharia-reversa/executavel/sys/main.dol" `
  --mapa-externo "$env:LOCALAPPDATA/rf-coop-cache/RuneFactoryFrontierRecomp/config/RUFEMV/symbols.txt" `
  --funcoes-projeto "01-engenharia-reversa/decomp/decomp_ruf/original/symbols.txt" `
  --tipo-mapa symbols `
  --relatorio-md "relatorio_mapa_recomp.md" `
  --relatorio-json "relatorio_mapa_recomp.json"
```

Para o mapa WiiCompiled, use `--tipo-mapa wiicompiled` e aponte
`--mapa-externo` para `wiicompiled/RUFEMV-MAP.txt`.

O script é somente leitura: não altera DOL, symbols.txt nem Ghidra.

## 8. Como interpretar o relatório

O relatório Markdown traz:

1. **Verificação do DOL** — tamanho e hashes, com veredito compatível/não.
2. **Resumo dos Mapas** — contagens totais, comparações, divergências.
3. **Funções relevantes para o slot 5** — status de cada função da lista
   (Tarefas 52/53): OK, DIVERGENTE, apenas no externo ou não encontrada.
4. **Funções apenas no mapa externo** — candidatas a nomeação futura.
5. **Divergências de tamanho**.
6. **Divergências de endereço**.
7. **Nota geral**.

As funções de maior interesse para a construção do slot 5:

```text
FUN_800A4340  FUN_80072AC4  FUN_800ED5F4  FUN_800ED694  FUN_8013DF88
FUN_80212B5C  FUN_800A4914  FUN_8010D6F0  FUN_8010EBD4  FUN_800A2F2C
FUN_8009F044  FUN_8009F094  FUN_8009F100
```

A tabela de handlers fica em `0x8035BA88` (data5); o comparador verifica se
esse endereço aparece no mapa externo.

## 9. Limitações conhecidas

- O mapa é de outro projeto (recomp), não do nosso decomp; nomes podem differir.
- `symbols.txt` pode estar incompleto para funções que o projeto ainda não nomeou.
- O mapa não substitui a decodificação da VM nem a captura dinâmica.
- Nenhuma conclusão semântica deve ser tirada só de coincidência de endereço.
