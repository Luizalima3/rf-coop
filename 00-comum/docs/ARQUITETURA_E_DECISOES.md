# Arquitetura e decisões técnicas — RF-Coop

Para a entrega ao jogador, consulte a [proposta de distribuição](DISTRIBUICAO_RF_COOP.md).
O formato de patch permanece em avaliação.

> Arquitetura vigente, componentes e registro de decisões (ADR-lite).
> Criado na reorganização de 26/12/2026. Evidências: `MAPA_DE_EVIDENCIAS.md`.
> **A arquitetura atual é uma prova de conceito**, não o desenho final do
> Nível 2/3. A referência de tempo é P1. Progressão ainda em projeto.

## 1. Arquitetura vigente (Memory-Sync)

```
 Pessoa A                                Pessoa B
 ┌──────────────────┐   UDP/RFCP    ┌──────────────────┐
 │ Dolphin A        │ ◄────────────►│ Dolphin B        │
 │ 849 jogo (slot 0)│  posição      │ 849 jogo (slot 0)│
 │  puppet slot 5 ◄─┼── condução ───┼─► puppet slot 5  │
 └──────────────────┘   delta/pose  └──────────────────┘
        │                                    │
 endpoints Python (1 processo por instância, PID explícito)
```

| Componente | Responsabilidade | Fonte no repo | Limitação conhecida |
|---|---|---|---|
| Dolphin (×2) | Executa o jogo; mundos/saves independentes | perfis em `02-implementacao/C-dolphin/perfis/` | Sem autoridade de mundo compartilhada; todas as provas atuais em loopback na mesma máquina (LAN pendente) |
| `endpoint_coop.py` | Lê posição local autoritativa; recebe/valida pacotes (origem, sessão, sequência, atraso); publica na instância remota | `02-implementacao/C-dolphin/ponte-real/` | Não cria o puppet; E2E automatizado provado (EV-05c, EV-11j, EV-32) e controle humano comprovado na casa `s05` (EV-51/52); LAN entre máquinas pendente |
| RFCP (V1 padrão, V2 e V3 opcionais) | V2 exige epoch. V3 inclui motion (+ extensão local opcional de direção `--direcao`) e vincula a sessão ao primeiro par de gerações aceito | `02-implementacao/C-dolphin/ponte-real/protocolo_coop.py` | Testado inicialmente em loopback com fonte sintética em 1 Dolphin (`T114B_UDP_PPC.md`); V3 + direção comprovados depois em **dupla automatizada local** com dois Dolphins no `s05` (EV-11i/j/n, EV-32) e com controle humano (EV-51/52). LAN pendente |
| Motion do slot 5 | O receptor confere a cave e os dois limites nativos. A sequência publicada identifica a mudança de índice. Pacotes iguais renovam o prazo no receptor | `ponte-real/motion_rfcp.py`, `debug/driver_motion_slot5.py` e `debug/dupla_motion_s05.py` | Runtime-1 (`driver_motion_slot5.py`) e **runtime-2 automatizado** em dois Dolphins (`T114B_RUNTIME2_DUPLA.md`: EV-11i isolado, EV-11j com delta, EV-32 com menu e arena realocada em `0x80800000`) comprovados no `s05`; confirmação visual humana obtida nos modos L/M (EV-51/52). Faltam outras cenas e LAN |
| Cave de condução T92/T93 | Integra delta no pipeline nativo do puppet, 1× por sequência, timeout para | `caves_hooks/instalar_conducao_puppet.py` | Validada isoladamente em 1 instância (EV-04), em 2 Dolphins automatizados E2E só por delta (EV-05c, 0 seq. absolutas) e em dupla automatizada com motion/menu (`EV-11j/k/m/o`, `EV-32`, realocada para `0x80800400`); uso humano na casa provado em EV-51/52. LAN e outras cenas pendentes |
| Mailbox2 / dispatcher | Modo histórico de posição absoluta (sem `--conducao`) | `02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin` | Legado; mantido para comparação |
| Puppet slot 5 | Representa o remoto como NPC PC00N (pose/orientação copiadas) | guardas em `core/seguranca_slot5.py` | Não é Player Object; reuso não comprovado |
| Leituras seguras | `SessaoLeitura` (QUERY_INFORMATION \| VM_READ), fail-closed | `00-comum/ferramentas/debug/camada_leitura.py` | — |

Guardas transversais (fail-closed): identidade completa do ator, assinatura/
hash dos binários de cave/dispatcher antes de escrever, geração/epoch,
verificação dos **três destinos** (aux/pose/mailbox2) com fallback fechado,
rollback e limpeza assistida. Nenhuma escrita sem autorização explícita
na sessão vigente (ver `AGENTS.md`).

## 2. Registro de decisões

| ID | Decisão | Estado | Motivo / evidência | Alternativa descartada |
|---|---|---|---|---|
| ADR-01 | Dois Dolphins + UDP + puppet como caminho principal | **Vigente** | A abordagem testada de Player Object duplicado não conduziu o corpo visível (`DAT_80571140 = 0`, EV-21) e a Memory-Sync já tem provas parciais. É decisão pragmática: a impossibilidade geral de duas entidades Player num Dolphin **não** foi demonstrada (segue P) | Single-Dolphin P2 com Player Object duplicado — suspensa, não refutada em geral |
| ADR-02 | Slot 0 é a referência local de movimento/pose no s05; slot 5 é a representação remota experimental | **Vigente** | EV-09/EV-10/EV-11 | Slot 7 como fonte — refutada no s05 |
| ADR-03 | Condução por **delta** na AUX (não posição absoluta) como modo padrão da ponte | **Vigente** | Colisão/terreno nativos (T89-T93); mailbox2 fica como modo histórico | Setter absoluto — ignora colisão e tira o puppet da geometria |
| ADR-04 | Cada sequência aplicada **uma vez** pela cave; endpoint publica validity-last | **Vigente** | T96 (bug de reconsumo por frame) | Integração "a cada frame" — refutada |
| ADR-05 | RFCP V1 padrão; V2/epoch opt-in até validação dinâmica | **Vigente** | T79-T81 | Trocar o padrão sem validação no Dolphin |
| ADR-06 | Entrega de movimento via objeto auxiliar/cave de integração, **nunca** cálculo direto no PC00N | **Vigente** | EV-14 (campos de grupo/vida) | Chamar o cálculo no puppet — inseguro |
| ADR-07 | Seleção de animação por índice resolvido no destino. No s05 a pose copiada só assume quando o motion nativo está inativo | T114a, runtime-1, runtime-2 automatizados e menu EV-32 automatizado comprovados; confirmação humana obtida na casa (EV-51/52); LAN pendente | EV-11b até EV-11o, EV-32 e EV-51/52 | Sem cópia de ponteiros |

> Evolução para Nível 2/3 (autoridade por sistema, eventos idempotentes,
> estado compartilhado versionado): **proposta em avaliação** em
> [PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS §3](PLANO_MULTIPLAYER_E_CATALOGO_DE_MECANICAS.md) — não é decisão aprovada.
| ADR-08 | P1 é referência de tempo e autoridade proposta de progressão. P2 corrige apenas a fração no ensaio externo; o modo R (prazo de quadros na casa) é o mecanismo vigente de recuperação, provado em runtime automatizado (EV-41). Modelo temporal detalhado: [RELOGIO_NATIVO_E_MODELO_TEMPORAL](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md) | **Parcial** | [EV-22/23](investigacao/MUNDO_COOP_RELOGIO_EVENTOS.md), [EV-39..EV-42](investigacao/RELOGIO_NATIVO_E_MODELO_TEMPORAL.md), B4 | Copiar datas ou concluir eventos por escrita direta |
| ADR-09 | ModernGekko como frente **separada** da Memory-Sync principal | **Vigente** | T109 (reconciliação) | Misturar Gecko/ModernGekko |
| ADR-10 | Percentuais de conclusão abolidos; progresso medido por critérios de epic | **Vigente** | T109 | "32%" e derivados sem definição |

## 3. Frentes fora da linha principal

- **ModernGekko** (`02-implementacao/B-modernegekko/`): frente separada de
  automação do Dolphin; não é a ponte Memory-Sync.
- **Gecko códigos / frente P2 histórica** (`A-gecko-powerpc`): hooks e caves
  anteriores à virada Memory-Sync; mantidos como referência e pelos blobs
  contratuais da suíte.
- **Módulo PowerPC** (`D-modulo-powerpc/`): frente exploratória.
- **Sync de variáveis de progresso (frente inicial, nov/2026)**: ponte de
  variáveis entre instâncias de um único Dolphin; encerrada na virada
  arquitetural, preservada no histórico.
