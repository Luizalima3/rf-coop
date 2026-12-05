# Correção importante — decomp/README.md já documentava as falhas (03/12/2026)

**Data:** 03/12/2026

## O que aconteceu

Nesta sessão tentei (novamente) criar o segundo ator via:
- hook C (`FUN_800A4260` com convenção corrigida)
- cave de spawn assembly puro (`cave_spawn.bin`)
- sonda de argumentos no hook
- limpeza de cache JIT pelo menu
- troca do core para Interpreter puro

O usuário então lembrou que existe a pasta `decomp/`. Ao ler `decomp/README.md`,
descobri que **todos esses caminhos já estavam tentados e registrados como FALHOS**:

| Experimento tentado hoje | Já documentado em decomp/README.md |
|---|---|
| Clonar entidade no sistema de desenho | ❌ FALHOU — crash `Invalid read 0x34, PC=0x8007B184` (linha 68-76) |
| Desenhar duas vezes (deslocar matriz) | ❌ FALHOU — matrizes fora da vista (linha 77-83) |
| Construir ator com `FUN_8010A964` + máquina de estados | ❌ FALHOU — ator existe mas não desenha (linha 102-106) |
| Trocar callback em `+0x5C` / clonar entidade `0x92A05990` | ❌ FALHOU — estado interno não nomeado (linha 113-120) |
| Falta de tipos para reconstruir ponteiro interno | confirmado (linha 84-86) |

## Conclusão honesta

O projeto `decomp/` tem **reconstrução semântica** (7 arquivos tipados passam no
`powerpc-eabi-gcc`), mas **não é matching byte-a-byte** com o compilador original
(`mwcceppc`). Sem o matching, não há REL de puppet — exatamente como o `ss-coop`
só conseguiu depois da decomp byte-a-byte do `zeldaret/ss`.

Criar um segundo Raguna real (com animação e controle independente) exige:
1. Completar a decomp byte-a-byte (meses de trabalho), **ou**
2. Outra abordagem que não dependa de tipos do original.

Nenhuma das tentativas de "atrco" (hook + cave + spawn) funciona porque a criação
de entidade depende de ponteiros internos e estado do sistema de desenho que o
Ghidra não nomeia.

## Estado final
- Dolphin: rodando com savestate `RUFEMV.s04`, core restaurado para `CPUCore = 5`
  (Cached Interpreter, backup em `Dolphin.ini.bak`).
- RAM: hook em `0x8003CE20` restaurado para `blr`, caves zeradas, mailboxes zerados,
  `FUN_800A4260` original, sem processos escrevendo.
- Nenhuma ROM/save modificado. Nenhum commit/push.

## O que realmenente funciona no projeto (validado)
- ✅ Leitura/controle do Raguna em `0x804B9F14`
- ✅ Sincronização de variáveis entre 2 Dolphins (`sync_variaveis.py`)
- ✅ Ponte UDP bidirecional (`02-implementacao/C-dolphin/prototipos/coop_bridge.py`)
- ❌ Segundo personagem real — depende de decomp byte-a-byte (fora de alcance)
