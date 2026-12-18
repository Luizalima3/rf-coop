# Resultado final da investigação do controlador 0x8036F2C8

**Data:** 18/12/2026
**Ferramenta:** `00-comum/ferramentas/debugger_dolphin/capturar_controlador_8036F2C8_v2.py`
**JSON bruto:** `00-comum/evidencias/p2_auditoria/controlador_8036F2C8_final.json`
**Dolphin:** 2609b, JIT64 SC, sessão viva (PID 27408).

---

## 1. O que foi executado

| Passo | Resultado real |
|---|---|
| Jogo ativo | PID 27408, MEM1 `0x25E8A0E0000`, MEM2 `0x25E8C120000` |
| Leitura inicial | frame `1106`, `DAT_805706E8 = 64` (boot/título), `DAT_80471A18 = 0`, `DAT_8057118C = 0xFFFFFFFF`, `DAT_805706E0 = 1`, `DAT_805711EC = 0` |
| Observador de cena (15 min) | transições `64 → 9`; **nunca 7**. Nenhum controlador `0x1F41` na lista |
| Ferramenta v2 (`--fase bloqueada_inicio_jogo`) | `instancias validadas: 0` → `ERRO: Nenhuma instância validada`; JSON gravado |

Não houve amostragem de `+0xAC`/`+0xBC`: a ferramenta exige a instância registrada na
cena, e ela não existe fora da cena 7.

## 2. Por que não foi possível

O controlador de montaria só é criado na cena de índice **7** (`FUN_801B0C80`
exige `DAT_805706E8 == 7`). O jogador está no início do jogo, ainda **nunca
montou**, e a cena de montaria não está acessível nesta sessão. A sequência
`0x11D/0x11E/0x11F` depende de um evento de montaria que não pode ser reproduzido.

## 3. Respostas às perguntas

| # | Pergunta | Resposta |
|---|---|---|
| 1 | Instância `0x8036F2C8` encontrada na lista da cena? | **Não** (cena 9, não 7) |
| 2 | `+0xAC` mudou de 0 para 1? | Não coletado |
| 3 | `+0xBC` deixou de ser nulo? | Não coletado |
| 4 | Slot do ator apontado por `+0xBC` | Não coletado |
| 5 | Vtable desse ator | Não coletado |
| 6 | `+0x260`, `+0x25C`, posição | Não coletado |
| 7 | Ponteiro estável durante a anexação? | Não coletado |
| 8 | Desmontagem limpa `+0xBC`? | Não coletado |
| 9 | É Raguna, NPC ou outro objeto? | Não determinado |

**Ausência de captura não prova ausência de funcionalidade.** A associação
`+0xBC → ator` continua sem medição; a referência estática (`FUN_801B08A8` grava
`+0xBC` a partir de `FUN_800A4500(id)`) permanece **C**.

## 4. Conclusão

**D — Captura bloqueada.**
Motivo: a instância do controlador só existe na cena 7, e o jogador está no início
do jogo sem acesso à montaria; não foi possível reproduzir a cena nem o evento.
O processo Dolphin e o caminho de leitura estavam válidos (a ferramenta leu o
jogo e gravou o JSON).

## 5. Próxima ação recomendada para o RF-Coop

1. **Estacionar** a linha do controlador de montaria até haver progresso de jogo
   que habilite a montaria; quando houver, repetir exatamente o comando da v2 na
   cena 7.
2. Seguir pelo caminho do **ator do pool** (Raguna vivo em `0x929EA3A0`, vtable
   `0x80363E80`; transformação móvel em MEM1 `0x8121xxxx`), que não depende da
   montaria.
3. Se o objetivo for o segundo jogador, a pergunta central continua sendo como
   entregar um segundo fluxo de input a um segundo ator controlável, não a
   identidade do alvo de montaria.

---

## 6. Esclarecimento sobre a "cena 7" (18/12/2026)

- `DAT_805706E8 = 7` é um **identificador interno de cena**, não o nome de um lugar.
- Conforme a auditoria registrada no repositório: existe **um único descritor**
  com ID `0x1F41` na cena 7, com posição **(2500, -220, 3330)**; ele instancia o
  controlador `0x8036F2C8`; os comandos `0x11D/0x11E/0x11F` operam o sistema de
  montaria/anexação.
- **Não sabemos** qual mapa, ambiente ou evento corresponde à cena 7; os recursos
  para mapear os tipos de cena estão fora do repositório.
- **Linha ESTACIONADA.** Se for retomada, a ordem é:
  1. mapear índice de cena → nome do mapa;
  2. procurar `0x11D/0x11E/0x11F` nos arquivos de eventos;
  3. identificar o evento que os executa;
  4. só então decidir por outra captura no Dolphin.

O objetivo principal do RF-Coop (movimento independente de dois personagens)
não depende desta linha.
