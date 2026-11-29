# Decompilação do Rune Factory Frontier (início)

Meta: reconstruir `main.dol` em C PowerPC de forma **byte-idêntica**, para
transformar o mod de "marcador" em um segundo personagem real (o caminho do
`ss-coop`, que só foi possível por causa da decomp `zeldaret/ss`).

## Identidade do alvo (registro antes de seguir qualquer write-up)
- Jogo: Rune Factory Frontier, Wii, NTSC-U, código RUFEMV, Disco 1 Rev 0.
- Arquivo: `sys/main.dol` da cópia do usuário (não distribuído).
- SHA-256: `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`
- Engine: RVL SDK (KPAD/WPAD), sem símbolos públicos e sem decomp conhecido.
- Emulador: Dolphin 2609b. Ferramenta: Ghidra 12.2 + GhidraMCP.

## O que já existe aqui
- `tools/ExportDecomp.java` — script Ghidra que descompila **todas** as
  funções e escreve `out/decomp_NNN.c` + `out/index.tsv`.
- `out/` — dump gerado (regenerável; ignorado pelo Git por ser grande).
- `main_dol_extraido/` na raiz do projeto — DOL extraído, disassembly
  completo, strings e mapa de seções.

## Como regenerar o dump
O projeto Ghidra original (`C:\Users\JAN\RFF.gpr` / `RFF.rep`) está em uso pelo
Ghidra com MCP, então o headless trabalha numa **cópia** em `%TEMP%`:

```
copy C:\Users\JAN\RFF.gpr  <temp>\RFF_headless\
copy C:\Users\JAN\RFF.rep  <temp>\RFF_headless\  /recurse

"<ghidra>\support\analyzeHeadless.bat" <temp>\RFF_headless RFF ^
  -process main.dol -noanalysis ^
  -scriptPath "<raiz>\decomp\tools" ^
  -postScript ExportDecomp.java "<raiz>\decomp\out,0" ^
  -deleteProject
```

O argumento depois do nome do script é `<diretorio>,<limite>`; use `0` para
todas as funções ou um número pequeno para teste.

## Próximos passos (ordem do playbook de decomp)
1. Separar `decomp_*.c` em um arquivo por função, usando `index.tsv`.
2. Anotar assinaturas e tipos conhecidos (já temos vários via Ghidra).
3. Escolher as funções do caminho crítico do mod (ator, desenho, input) e
   torná-las *matching* (C → PowerPC idêntico ao DOL).
4. Só então montar uma REL de puppet num slot livre, como o ss-coop fez com
   `J_TEST`.

## Ferramentas auxiliares
- `tools/buscar_funcao.py <endereco|nome>` — mostra o código C de uma função.
- `tools/split_functions.py` — gera `functions/<endereco>_<nome>.c` (13.232 arquivos).

## Estado (29/11/2026)
- Dump headless concluído: **13.232 funções**, 27 arquivos, 15,6 MB em
  `out,0/` (inclui os renomes e comentários que fizemos no Ghidra).
- Funções separadas em `functions/` (uma por arquivo).
- **Não há `mwcceppc` instalado** — só `powerpc-eabi-gcc` 12.1.0 (devkitPPC).
  O jogo foi compilado com outro compilador, então **matching byte-a-byte com
  GCC não é realista**. Para este mod não é necessário: o C-Game-Modding-
  Utility já injeta C compilado com GCC no Dolphin. O dump serve como
  **referência** para achar funções, offsets e chamar o código do jogo, que é
  exatamente o que o hook `ModMain()` faz hoje.
- Tentativa de usar o loop de desenho: `FUN_80089454` percorre uma lista com
  passo `0x8C`, contagem em `+0x2288`, entidade em `+0x7A8`, e chama o callback
  em `+0x5C` via `FUN_8007B1A8`. O ponteiro da cena vem de `FUN_80255A04`, mas
  esta função é um **thunk de restaurar registradores** (a descompilação do
  Ghidra a interpreta errado como retorno de valor): chamá-la do C devolveu
  `0x800366C8`, um endereço de código, não a cena. A varredura da RAM também
  não encontrou entradas com callback `0x8007C164`. **Ponto em aberto.**
- **Experimento de clonar entidade (FALHOU):** encontramos a cena real em
  `0x8046D8C8` (calculada em `FUN_8008BF14`: `base + *(base+0x4150)*0x4150`),
  a lista em `cena + i*0x8C + 0x7A4`, contagem em `cena+0x2288`, e a entidade
  com matriz em `+0x00`, modelo em `+0x4C`, callback `0x8007BF90` em `+0x5C`.
  Copiamos uma entidade para `0x80408400`, deslocamos a matriz e registramos
  a entrada 40. A entrada foi aceita (contagem 41), mas o Dolphin crashou:
  `Invalid read from 0x00000034, PC=0x8007B184` — falta um ponteiro interno
  da entidade que o callback usa. Sem os tipos da decomp original não há
  como reconstruí-lo sem adivinhar. **Experimento desfeito; C voltou a no-op.**
- **Tentativa de desenhar duas vezes (FALHOU):** movendo o hook para o `bl` de
  `FUN_8007B1A8` dentro do loop (`0x800895F4`), recebendo `ctx` e `ent` reais,
  e chamando `DesenharEntidade` com a matriz deslocada e depois restaurada:
  o hook executa, mas nenhum segundo objeto aparece. As matrizes das
  entidades da lista não são posições no espaço do jogador, então o corpo
  desenhado fica fora da vista. Sem os tipos da decomp não há como saber
  qual entidade é o Raguna nem como montar a matriz certa.
- Conclusão: o dump é uma referência útil, mas transformá-lo em segundo
  personagem exige a decompilação completa com tipos reais. Não inventar
  endereços. Experimentos desfeitos; `main.c` voltou a no-op.
