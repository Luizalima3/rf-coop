# Problemas conhecidos — decomp_ruf

## 1. mwcceppc indisponível (bloqueio para matching)

O jogo foi compilado com **Metrowerks CodeWarrior** (`mwcceppc`/`mwldeppc`).
A máquina tem apenas `powerpc-eabi-gcc` (devkitPPC). O GCC gera código
diferente do CodeWarrior, então **matching byte-a-byte não é realista** sem
o compilador original.

**Status:** o C reconstruído é semântico (não matching). Para o mod via
C-Game-Modding-Utility isso basta. Para decomp recompilável, é bloqueio.

## 2. Thunk `FUN_802559FC` engana o Ghidra

Tem 4 bytes (`blr`). O Ghidra infere um "retorno uint64" em `FUN_80072D2C`
que não existe — o slot vem de registrador salvo. Isso impede reconstruir
`FUN_80072D2C` diretamente em C.

**Solução adotada:** chamar a função nativa em vez de reconstruí-la.

## 3. Exception tables com "Invalid action value 30"

O `dtk dol split` emitiu 8 avisos de decodificação de extab. Não são
bloqueantes (o split completou), mas podem afetar objetos C++ com exceções.

## 4. VFS do dtk não aceita letra de unidade

`dtk vfs ls 'E:\...\RFF_USA.rvz:sys'` falha. O `:` do VFS conflita com `E:`.

**Solução:** executar a partir do diretório da ROM com caminho relativo:
```bat
cd E:\GAMES\Dolphin-x64\roms
dtk.exe dol info "RFF_USA.rvz:sys/main.dol"
```

## 5. Hash diferente do documento antigo

Projeto antigo: SHA-256 `6257218c...`
Arquivo extraído agora: SHA-1 `a6b300b1...`
São funções de hash diferentes — não comparáveis. Não é erro.

## 6. Desenho do jogador não usa lista genérica

Todas as tentativas de clonar entidade / desenhar duas vezes falharam
(detalhes em `PERSONAGENS.md`). Falta ponteiro interno não nomeado.

## 7. Injeção no Dolphin é instável

Tentativas de injetar hook e spawn via DME causaram:
- `Unknown instruction 00000000` (bl sem `>> 2`)
- `Invalid read 0x28` (convenção de chamada errada)
- pausa persistente do emulador

**Correções registradas** em `../docs/CORRECAO_FUNCAO_BL_03_12.md`.
Para o trabalho de decomp, o Dolphin não é necessário.

## 8. Dolphin foi fechado por erro de injeção

Estado final: fechado, ROM/save intactos, `Dolphin.ini` restaurado
(`CPUCore = 5`). Nenhum processo escrevendo na RAM.
