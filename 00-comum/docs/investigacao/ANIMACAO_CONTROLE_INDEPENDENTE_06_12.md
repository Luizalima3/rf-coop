# Animacao e controle independentes - preparacao 06/12/2026

**Estado:** caves montadas e validadas offline; NENHUMA escrita na RAM,
nenhuma injecao e nenhum teste funcional nesta etapa. Plano de escrita no
final, aguardando autorizacao.

---

## 1. Mapa de funcoes

| Funcao | Endereco | Papel |
|---|---|---|
| `FUN_800F33B4` | `0x800F33B4` | toca animacao: chama `FUN_800F31D8(ent, ent+0x148, id, 1, 1)` |
| `FUN_800F31D8` | `0x800F31D8` | monta animacao; usa entidade obtida por thunk `FUN_80255A0C` (ver ressalva) |
| `FUN_800A41B4` | `0x800A41B4` | caminho nativo: `FUN_800F33B4(ent,0x287)` ou `(ent,0x288)` na ativacao |
| `FUN_800A4490` | `0x800A4490` | chama `FUN_800A41B4` (e trata slot 0x18) |
| `FUN_80035500` | `0x80035500` | timer generico: `+0x54` progresso, `+0x58` velocidade, `+0x5C` tempo, `+0x30` flags, `+0x48` definicao |
| `FUN_800355AC` | `0x800355AC` | unico chamador do timer; aplica `FUN_80035258`/`FUN_80035368` aos ossos |
| `FUN_800A3220` | `0x800A3220` | comando por entidade: `FUN_800A2D40(ent)` -> `FUN_8009BF04(ctrl, valor, code)` |
| `FUN_800A2D40` | `0x800A2D40` | retorna `*(ent + *(ent+0x3314)*4 + 4)` - controller da entidade |
| `FUN_800A3580` | `0x800A3580` | escreve `ent+0x3314 = indice` (aceita 0 ou 1) |
| `FUN_800A7AA8` | `0x800A7AA8` | chama `FUN_800A3580(heroi, indice)` - troca de controle do heroi |
| `FUN_8009BF04` | `0x8009BF04` | valida code 0..9 e escreve `ent+0x28 + code*4 = valor` |
| `FUN_800A86F0` | `0x800A86F0` | analogico global: `0x805711CC+0x58/+0x5C` -> `0x803541C0..CC` |
| `FUN_800A8474` | `0x800A8474` | `0x805711CC = struct[0x805711C8]`; ponteiros de botoes `0x8035419C..BC` |
| `FUN_80043C20` | `0x80043C20` | `0x803BFF2C + canal*0x954`, canais 0..3 |
| `FUN_80073390` | `0x80073390` | destruicao nativa do slot |

## 2. Mapa de campos de memoria

| Campo | Uso |
|---|---|
| `ent+0x28 .. +0x4C` | 10 comandos por entidade (`FUN_8009BF04`, `code=0..9`) |
| `ent+0x3314` | indice do controller (0 ou 1), usado por `FUN_800A2D40` |
| `ent+0x148` | argumento passado por `FUN_800F33B4` para `FUN_800F31D8` |
| `0x803BFF2C + canal*0x954` | structs de entrada dos 4 canais |
| `0x805711C8` / `0x805711CC` | indice e ponteiro global do input ativo |
| `0x803541C0/C4/C8/CC` | direcoes globais derivadas do analogico |
| `0x804866FC + slot*0x34` | estado do slot (0 livre, 1 carregando, 2 ativo) |

**IDs de animacao:** o jogo usa `0x287` e `0x288` no caminho nativo
(`FUN_800A41B4`). Diversas funcoes verificam a faixa `0x1F8..0x286`
(`0x1F7 < id < 0x287`) e ha uma tabela em `0x8049F1B4` indexada por
`(id - 0x287)*0x10`. Isso sugere duas familias de IDs. **Nao usar outros
IDs sem validacao dinamica**; as caves preparadas usam somente `0x287`
e `0x288`, que sao comprovadamente nativos.

**Ressalva critica:** `FUN_800F31D8` recebe `param_1` mas obtem a entidade
de um thunk (`FUN_80255A0C`). Portanto **nao esta confirmado** que
`FUN_800F33B4(ent, id)` atue exatamente sobre `ent`. Isso so pode ser
decidido com teste funcional; a cave foi preparada, nao executada.

## 3. Codigo preparado

`00-comum/ferramentas/preparar_coop_anim_controle.py` monta com Keystone
(registradores numericos) e valida com Capstone quatro caves:

- `anim_ent1`: `FUN_800F33B4(0x92A05990, 0x287)`
- `anim_ent2`: `FUN_800F33B4(0x92A0B318, 0x288)`
- `cmd_ent2`: `FUN_800A3220(0x92A0B318, code, value)` (code/value parametrizaveis)
- `destroy_slot5`: `FUN_80073390(5)`

Todas com prologo `stwu -0x60`, `mflr`, `stw LR`, `stmw 14` e epilogo
simetrico. Os enderecos de entidade foram lidos ao vivo e podem mudar com
o mapa/cena; devem ser recalculados antes de qualquer injecao.

## 4. Sequencia de execucao proposta

1. Backup: savestate `RUFEMV.s05`, dump de `ent1/ent2`, `ent+0x28..0x4C`,
   `ent+0x3314`, `0x805711CC`, `0x803541C0..CC`, estado dos slots.
2. Associar controllers: `FUN_800A3580(ent1,0)` e `FUN_800A3580(ent2,1)`.
3. Enviar comandos por entidade via `FUN_800A3220` com codes validados.
4. Tocar animacoes distintas com as caves `anim_*`.
5. Verificar que o outro ator nao mudou de estado.
6. Reversao: restaurar dump e savestate.

## 5. Evidencias e problemas

- Evidencia estatica: decomp listado na secao 1; caves desmontadas por
  Capstone no stdout do script (instrucoes conferem com o assembly gerado).
- Evidencia dinamica anterior: dois Ragunas renderizando (slot 1 classe
  `0x24`/PC07W e slot 7 classe `0x23`/PC07N_L), com callbacks `0x8007C164`.
- **Nenhum teste de animacao ou controle foi executado.**
- Problemas: identidade da entidade em `FUN_800F31D8` nao confirmada;
  codes de `FUN_800A3220` nao mapeados (apenas o intervalo 0..9 e valido);
  analogico ainda global; entidades mudam de endereco entre cenas.

## 6. Estado atual

| Funcionalidade | Status |
|---|---|
| Animacao independente | **Preparado, nao validado** |
| Controle independente | **Em investigacao** (cave pronta, codes pendentes) |
| Limpeza do ator PC05 | **Preparado, nao executado** (`FUN_80073390(5)`) |
| Integracao | **Pendente** |

## 7. Resultados dos testes executados 06/12

**Backup:** `00-comum/evidencias/backup_coop_20261206_051514/` com 25
regioes + `mailbox2.bin`; nenhuma falha de leitura. Savestate `RUFEMV.s05`
preservado, nao sobrescrito.

**Dispatcher:** cave montada (0xe0 bytes) e injetada em `0x80408000`; hook
original `0x800F35E8` nao foi alterado. Comando 5 (leitura) retornou o
valor de `hero+0x3314 = 0`: dispatcher funcional.

**Controller:** `FUN_800A3580(hero,0)`, `(hero,1)`, `(hero,0)` executados e
confirmados por leitura (`0 -> 1 -> 0`). Porem `pool7+0x3314` e
`pool1+0x3314` continham lixo (`0x1010c0c`, `0x101b9c1`): o campo de
controller existe no objeto heroi (`0x804B9DA0`), **nao** nos atores de
pool. Nao ha como associar controller ao segundo Raguna com esse campo.

**Animacao:** comandos 2 com `(ent7,0x287)`, `(ent5,0x288)` e
`(pool7,0x288)` foram despachados. O diff antes/depois das regioes de
entidades e pools mostrou apenas `ent+0x34` mudando no primeiro caso e
nenhuma alteracao nos demais. Nao foi possivel confirmar que a chamada
alterou o estado de animacao da entidade pretendida.

**Comandos 0..9:** nao foram enviados comandos reais. Mapa parcial por
chamadores de `FUN_800A796C`: code 0 recebe valores do analogico
(`0x805711CC+0x58/+0x5C`) e tambem 0x2e8/0/1; code 2 aparece com valor
`param_9[0x6f]`; codes 7/8/9 aparecem com valores de interface. Isso nao
e um mapa validado.

**Limpeza PC05:** comando 4 (`FUN_80073390(5)`) foi enviado. O frame
counter parou em `0x5337` e os comandos seguintes nao foram consumidos:
o jogo congelou. A cave foi restaurada do backup e a mailbox restaurada,
mas o core permaneceu parado. E necessario recarregar manualmente o
savestate `RUFEMV.s05` no Dolphin. Nao se pode afirmar que a remocao
funcionou.

**Reversao:** cave e mailbox restauradas dos dumps. Estado do jogo exige
recarga do savestate pelo usuario.

## 8. Correcoes apos relanca (06/12)

- `FUN_80255A0C` e um **thunk de compilador** que salva r27-r31 no frame do
  chamador. Portanto `FUN_800F31D8` obtem a entidade dos registradores do
  proprio chamador, nao de uma variavel global. A ressalva anterior sobre
  "entidade global" e retirada; ainda assim o teste nao mostrou mudanca
  observavel de animacao.
- `FUN_80097DA4` retorna `DAT_805711C0` = heroi global `0x804B9DA0`.
  O campo `+0x3314` e valido nesse objeto, nao nos atores de pool
  (`pool7+0x3314 = 0x1010c0c`, `pool1+0x3314 = 0x101b9c1`). Nao existe
  objeto controlador para o segundo Raguna.
- Comandos 0..9: apenas mapa parcial por chamadores de `FUN_800A796C`;
  nenhum comando real enviado. Codes 7/8/9 aparecem com valores de UI;
  code 0 com analogico; code 2 com `param_9[0x6f]`.
- Ambiente: apos relancar com `RUFEMV.s05`, a janela fica em "Aviso" e a
  ponte dme nao conecta. Frame counter nao foi confirmado.

