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

## Estado
Infraestrutura iniciada em 29/11/2026: dump headless das 13.232 funções em
execução. **Nenhuma função foi tornada matching ainda.**
