# Metodologia de Rastreamento da VM de Scripts do RFF

Preparado na Tarefa 54. Objetivo: investigar a VM de bytecode do Rune Factory
Frontier combinando análise estática e dinâmica **sem adivinhar o formato**.

## 1. O que foi descoberto na Tarefa 53

Cadeia da VM mapeada em parte (C = confirmado no DOL):

```text
FUN_8010D6F0   dispatcher de eventos de script (recebe parametros decodificados)
    ↓
FUN_8010EBD4   wrapper: se nao ha parametros chama FUN_800A2F2C; depois FUN_8010D6F0
    ↓
FUN_800A2F2C  monta parametros do comando a partir da pilha da VM
    ↓
FUN_8009F044  le contagem de parametros (ctx+0x14 base, ctx+0x1C profundidade)
FUN_8009F094  le parametro de indice PAR
FUN_8009F100  le parametro de indice IMPAR
    ↓
FUN_800ED694  handler de comandos (despachado por tabela em data5:0x8035BA88)
    ↓
FUN_800ED5F4 -> FUN_800A4340 -> FUN_80072AC4
```

Tabela de handlers: `data5:0x8035BA88`.

## 2. O que continua faltando

- **O laço de fetch/decode do bytecode** que (a) percorre `script.bin`,
  (b) empilha opcode e argumentos, (c) indexa `0x8035BA88` e (d) chama
  `FUN_800ED694`.
- Sem ele, **fronteiras de registro não são provadas**.
- Classificação atual: **D — formato ou dados insuficientes**.

Consequência prática: encontrar os bytes `0x4B`, `0x0B`, `0x0C` ou `0x05` em
um arquivo binário **não** significa encontrar comandos ou um slot válido.
Não repetir buscas indiscriminadas por esses bytes.

## 3. Análise estática (próximos passos permitidos)

A partir do DOL e do decompilado existentes, investigar:

- Escritores de `ctx+0x14` (base da pilha).
- Escritores de `ctx+0x1C` (profundidade).
- Chamadores de `FUN_8009F044`, `FUN_8009F094`, `FUN_8009F100`.
- Referências calculadas à tabela `0x8035BA88` (registrador calculado, não literal).
- Funções que leem ponteiros, índices ou offsets associados à tabela.
- Instruções `lwz`, `lbz`, `lhz`, `addi`, `addis`, `rlwinm`, `slwi` e branches
  que componham o fluxo de leitura.

Distinguir sempre cinco coisas separadas:

1. Leitura de parâmetros da pilha.
2. Decodificação do opcode.
3. Extração dos argumentos.
4. Seleção do handler.
5. Execução do handler.

Um leitor de parâmetros localizado (1) **não** prova que o laço (2) foi
localizado. Não usar essa equivalência.

Sugestão de ferramenta: o comparador de mapa externo
(`comparar_mapa_recomp.py`) pode apontar nomes para funções ainda não
nomeadas no projeto, mas endereço coincidente não confirma semântica.

## 4. Análise dinâmica via DAP (quando disponível)

Pré-requisito: Dolphin DAP operacional (ver `GUIA_DEBUGGER_DOLPHIN_DAP.md`).

Observar, em ordem:

1. Entrada em `FUN_800ED694` — registrar r3/r4/r5/param_3 (parâmetros).
2. Chamador (call stack) de cada entrada.
3. Estado da pilha da VM (ctx+0x14, ctx+0x1C).
4. Relação entre contexto, parâmetros e handler selecionado.
5. Se necessário, breakpoint de leitura em `0x8035BA88` **somente após**
   validar o tamanho e a finalidade da região.

Cuidado: breakpoints de leitura produzem muitas paradas. Começar com
observação controlada e filtros justificados.

## 5. Como descobrir as fronteiras de registro

Nunca por inspeção visual de bytes. Método:

1. Capturar em `FUN_800ED694` o opcode e os argumentos reais recebidos.
2. Correlacionar o opcode capturado com o byte lido na posição corrente do
   script (avanço do ponteiro).
3. Repetir N comandos consecutivos e medir o deslocamento do ponteiro entre
   cada um: esse deslocamento é a fronteira do registro.
4. Só aceitar o formato quando o mesmo par (opcode, deslocamento) se repetir
   em comandos distintos e a soma dos deslocamentos cobrir o script inteiro
   sem sobras absurdas.

## 6. Como validar um opcode

Um opcode é válido apenas se:

- Foi capturado dinamicamente na entrada do dispatcher;
- O índice usado na tabela `0x8035BA88` corresponde ao handler que rodou;
- O registro seguinte começa exatamente no deslocamento previsto;
- A mesma correlação se repete para outros opcodes do mesmo script.

## 7. Como distinguir uma ocorrência de byte de um comando real

| Ocorrência de byte | Comando real |
|---|---|
| Encontrada por busca de padrão | Capturada na execução |
| Sem contexto de registro | Com fronteira medida |
| Sem handler associado | Handler selecionado comprovado |
| Pode ser dado/imediato | Argumentos entregues ao handler registrados |

Regra: sem captura, é apenas um byte.

## 8. Como reproduzir uma captura

1. Preparar sessão isolada do Dolphin DAP (perfil novo, sem save/savestate).
2. Abrir o disco legalmente obtido; confirmar Game ID `RUFEMV`.
3. Configurar breakpoint condicional em `FUN_800A4340` com `r3 == 5`
   (primeiro rastreamento do slot 5) e/ou em `FUN_800ED694` sem condição.
4. Executar somente ferramentas de leitura (`dolphin_memory` action=read,
   `dolphin_disassemble`, `dolphin_stack`, `dolphin_variables` leitura).
5. Registrar por parada: timestamp, PC, LR, r3..r10, CR, CTR, call stack,
   instruções anteriores e posteriores.
6. Salvar a captura em `00-comum/evidencias/rastreamento_construcao_slot5/`
   (somente relatórios e capturas não proprietárias).
7. Classificar cada evidência separadamente (ver §9).
8. Encerrar somente a instância criada para o teste.

Não criar parser de script antes de existirem registros suficientes que
provem o formato.

## 9. Classificação de evidências (não acumular níveis)

- Chamada com slot 5 (`FUN_800A4340` com r3 = 5).
- Origem da chamada (call stack).
- Entrada no construtor (`FUN_80072AC4`).
- Retorno do construtor.
- Ator construído.
- Recursos adquiridos.
- Ator visualmente confirmado.

Um nível mais alto **não** implica nos anteriores nem nos posteriores.
Uma janela sem ocorrência não prova ausência global: registrar duração,
frames e cenas observados antes de qualquer conclusão.

## 10. Referência metodológica externa

O método abaixo vem do blog de delroth (Wii game script interpreter,
2011) e **não** trata de Rune Factory Frontier. Não reutilizar opcodes
ou estruturas de outro jogo; apenas o método:

1. Descobrir quais arquivos são carregados durante um evento.
2. Localizar a VM e suas estruturas.
3. Observar execução e acessos à memória.
4. Correlacionar acessos com instruções PowerPC.
5. Registrar parâmetros entregues aos handlers.
6. Reconstruir o formato com dados observados, não por adivinhação.

Referências:
- https://blog.delroth.net/2011/06/reverse-engineering-a-wii-game-script-interpreter-part-1/
- https://blog.delroth.net/2011/06/reverse-engineering-a-wii-game-script-interpreter-part-2/
