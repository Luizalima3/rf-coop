# Próximo passo do RF-Coop

**Data:** 16/12/2026
**Base:** `FUN_8008B844` auditada (`ANALISE_FUN_8008B844.md`) e caminho de criação
documentado (`CAMINHO_NATIVO_CRIACAO_ATOR.md`).

---

## 1. Qual estrutura é o candidato mais forte a Player Object?

**Nenhum candidato confirmado.** Os três mais fortes, com o que cada um tem:

| Candidato | Evidência a favor | Evidência contra |
|---|---|---|
| `DAT_80571140` (classe `0x80366250`) | documentação do projeto o chama de Player Object; update direto em `FUN_8005A4F0` | **nulo em todas as sessões medidas** |
| `pool[0]` (`0x929E48E0`) | é a âncora de posição da câmera (`camera+0x1B4 = pool[0]`, C) | `+0xE0 = 0`; posição estável `(-176.9, 0.28, 46.8)` na amostragem; não provado que segue o jogador |
| ator `0x929EA3A0` (vt `0x80363E80`) | ator humanoide vivo e registrado em `0x8046B7E4` | posição **não** acompanhou o stick em 45 s de amostragem (C) |

`FUN_8008B844` **não** seleciona personagem: retorna a região de mapa que contém a
posição consultada.

## 2. Qual evidência confirma ou refuta essa identidade?

- **Confirma parcialmente** `pool[0]` como âncora da câmera: `decomp_001.c:10776`
  grava `camera+0x1B4 = DAT_804863D8` (C) e `FUN_80055E28` lê esse objeto.
- **Refuta** o ator humanoide vivo como personagem controlado nesta sessão:
  `stick_max = 1.0` e deslocamento do ator `= 0.0` (C para a medição).
- **Refuta** `pool[0]+0x28CEC` como posição (valores `[-7.1e-40, 0, 0]`).
- **Falta:** correlacionar, em janela longa, a posição de cada candidato com o
  stick e com o deslocamento do jogador.

## 3. Qual função seleciona o personagem controlado?

**Não identificada.** O que existe:
- `FUN_80074EB8` percorre as listas `0x8046B7E4` (atores) e `0x8046AD74`
  (inclui o Player Object), com gate `+0x9C` bit 31.
- `FUN_80056604` usa `pool[0]` como âncora de câmera.
- Nenhuma função lida até aqui escolhe “o personagem do jogador” por identidade.

## 4. Qual função cria e registra um ator?

- `FUN_80072D2C` (0x80072D2C): prepara o slot, o bloco de estado
  (`DAT_804866FC + slot*0x34`) e os dados de spawn.
- `FUN_800731EC` (0x800731EC): finaliza, chama o construtor `vtable+0x48`, registra
  em `0x8046B7E4`, ajusta `+0x9C` e inicializa componentes.
- Construtor da classe Raguna: `FUN_8013DB70` (chamado por thunks dos slots 1–13).
- Player Object: `FUN_80075094` → `FUN_800EB4F0` → registro em `0x8046AD74`.

## 5. Quais dependências ainda impedem criar um segundo ator?

1. Valor real do bit 31 de `+0x9C` (gate de update).
2. Entrada de classe válida para o slot escolhido.
3. Recursos L1/L2/L3 e esqueleto próprios.
4. Inscrição nas listas de camada visual.
5. Associação ao controle/Player Object.
6. Câmera de alvo único.
7. Teardown que zera `DAT_80571140` sem checar identidade.

## 6. Próximo experimento mínimo no Dolphin

**Objetivo:** identificar os PCs que escrevem na transformação móvel de
`0x8120AC68` (24 bytes), usando o Memory Breakpoint nativo em modo log.

**Tarefa concreta:**
1. Abrir o jogo no save (Dolphin 2609b, JIT).
2. Breakpoints → New: `Address = 8120AC68`, `End = 8120AC7F`, **Write**,
   **Write to Log** (nunca “Log and Break”).
3. Andar 10 s e parar.
4. Exportar/copiar o log `MEMMAP`.
5. Rodar:
   `python 00-comum/ferramentas/debugger_dolphin/analisar_log_memcheck.py --log <log> --intervalo 0x8120AC68-0x8120AC7F --symbols 01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt`
6. Para o PC mais frequente: resolver o símbolo, desmontar a instrução e registrar
   os registradores que formam o endereço de destino.

**Critério de sucesso:** ao menos um PC distinto escrevendo em
`0x8120AC68–0x8120AC7F` com instrução identificada. Se nenhum PC aparecer, o
endereço é dinâmico e a próxima etapa é repetir com o endereço fresco da mesma
sessão (processo já implementado em `capturar_watchpoint.py --descoberta`).
