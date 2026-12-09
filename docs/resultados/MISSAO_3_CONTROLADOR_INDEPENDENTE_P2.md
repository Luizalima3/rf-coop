# MISSÃO 3 — CONTROLADOR INDEPENDENTE P2

## RF-Coop — Rune Factory Frontier NTSC-U

**Data:** 09/12/2026
**Modo:** READ-ONLY. Nada instalado nesta sessão. Zero escrita em RAM.

---

## 1. Resumo executivo

O controlador P2 **pode** ser construído com as rotinas nativas existentes, mas a **inicialização de conteúdo dos subobjetos** continua sendo o elo não comprovado. A análise consolidada dos 4 relatórios anteriores + `RESOLUCAO_BLOQUEADOR_SUBOBJETOS.md` + `CICLO_VIDA_CONTROLADOR_P1.md` permite afirmar com evidência estática:

- A **alocação** do controlador (0x474 via `FUN_8009BBBC`) e dos 2 subobjetos (arena 2 via `thunk_FUN_80118C38/BE8`) é reproduzível.
- A **vtable** (4 handlers em `+0x00..0x0C`) + data pointer (`+0x10`) é escrita por `FUN_8009ABD8`.
- A **destruição** (`FUN_800996E4`) usa vtable+0x18 e é compatível com a estrutura que `FUN_8009ABD8` monta.
- **Ninguém escreve nos heap pointers** devolvidos pelos thunks dentro da cadeia de criação conhecida. A init de conteúdo é feita **depois**, por um dos callbacks da vtable (`FUN_8009AA58/AB48/AB7C`) ou por lazy-init no primeiro uso — ainda não desmontados (M03 do plano antigo nunca executado).

## 2. Estrutura do controlador (consolidada)

```text
+0x00  vtable[0] = 0x8009A8D0   (seletor/handler principal)
+0x04  vtable[1] = 0x8009AA58   (destrutor virtual — chamado via vtable+0x18 em FUN_800996E4)
+0x08  vtable[2] = 0x8009AB48   (handler input/comando — NÃO DESMONTADO)
+0x0C  vtable[3] = 0x8009AB7C   (handler atualização? — NÃO DESMONTADO)
+0x10  0x8049287E               (data pointer, BSS)
+0x14  subobj 1 (heap arena 2 via thunk_FUN_80118C38(2)) — tamanho DESCONHECIDO
+0x18  subobj 2 (heap arena 2 via thunk_FUN_80118BE8(2)) — tamanho DESCONHECIDO
+0x28+4*code            alvo de FUN_8009BF04(ctrl, code, value) — buffer de comandos
```

Evidência: ESTÁTICA (Ghidra/Capstone, docs 08/12). **Tamanho dos subobjetos: DESCONHECIDO** — alocados dinamicamente pela arena 2, sem parâmetro de tamanho exposto.

## 3. Ciclo de vida (Mermaid)

```mermaid
flowchart TD
    A[FUN_8009BBBC arena, 0x400+0x74] --> B[header 0x74 + payload]
    B --> C[thunk_FUN_80118C38 2 → subobj 1]
    B --> D[thunk_FUN_80118BE8 2 → subobj 2]
    C --> E[FUN_8009ABD8 ctrl, sub1, sub2]
    D --> E
    E --> F[vtable 0x8009A8D0/AA58/AB48/AB7C + data 0x8049287E]
    F --> G{{init de conteúdo? vtable[1..3] ou lazy}}
    G -. não comprovado .-> H[CTRL funcional]
    H --> I[FUN_800A3580 entity, idx → ent+0x3314]
    I --> J[FUN_800A2D40 ent → ctrl]
    J --> K[FUN_800A3220/FUN_8009BF04 ctrl, code, val]
    K -. fim de vida .-> L[FUN_800996E4 → vtable+0x18 loop i=1..5]
```

## 4. Relação FUN_800A3310 / alocadores

- `FUN_800A3310` orquestra 2 iterações; `param_9[1]` (entry 5, 0x188) e `param_9[2]` (entry 9, 0x68) são os **dois recursos** da tabela `0x80337B44`.
- **Entry 5 (0x188)** = registro do controlador (o que recebe vtable via `FUN_8009ABD8`) — ESTÁTICA.
- **Entry 9 (0x68)** = subobjeto/complemento (relação de dependência, não estrutura independente) — HIPÓTESE.
- `FUN_80097EA8` inicializa **explicitamente apenas o 1º recurso** porque o jogo nunca criou a 2ª instância; não há prova de rotina nativa que inicialize a 2ª em outro caminho (BUSCA NÃO ENCONTRADA — ESTÁTICA).

## 5. Fluxo de associação entidade ↔ controlador

```text
FUN_800A3580(entity, idx)  →  escreve idx em entity+0x3314
FUN_800A2D40(entity)       →  lê entity+0x3314 → retorna controlador idx
FUN_800A3220(entity, code, val) → FUN_800A2D40 → FUN_8009BF04(ctrl, code, val)
FUN_8009BF04(ctrl, code, val)   →  ctrl[0x28 + code*4] = val
```

Consumidores de `+0x3314`: não mapeados um a um. **NÃO COMPROVADO** que escrever `pool5+0x3314 = ctrl2` seja suficiente — falta enumerar todos os leitores e validar se a estrutura precisa de registro em lista global.

## 6. Auditoria mailbox P2 (0x80408280)

| Item | Resultado |
| --- | --- |
| Endereço no mapa de caves | Reservado para P2 (`ANALISE_ATUALIZACAO_CTRL2.md`) — ESTÁTICA |
| Código que lê | `ctrl2_module.c::DispatcherP2` lê `0x80408260` (**ERRADO** — conflito com dispatcher P1) — ESTÁTICA |
| Ligado ao fluxo de execução? | **NÃO** — dispatcher não é chamado por nenhum hook ativo; link frame-hook→dispatcher sem evidência funcional (DINÂMICA, sessões 05–06/12) |
| `FUN_8009BF04` chamada com args corretos? | Nunca executada; TODO no módulo — NÃO TESTADA |

## 7. Auditoria ctrl2_module.c

Problemas (ESTÁTICA):

1. Mailbox errada (`0x80408260` → deve ser `0x80408280`).
2. `ReadChannel1Input` não valida `devType`/`wpadErr` do canal 1.
3. `DispatcherP2_Init` referencia `ctrl2` não definido (não compila).
4. Nenhum mapeamento cmd→FUN_8009BF04 implementado (TODO).
5. Não há ponto de chamada no jogo (nenhum hook existe para este dispatcher).

## 8. Fluxo de atualização P1 (real)

```text
frame → FUN_80043290 (loop 0..3, KPADReadControllerSamples)
      → estruturas KPAD por canal (CH0 0x803BFF2C, CH1 0x803C0880)
      → FUN_800F23FC: li r3,0; bl FUN_80043C20  (fixa canal 0)
      → FUN_800A8474 (usa DAT_805711C8=0)
      → FUN_800A86F0: lê DAT_805711CC+0x58/5C → 0x803541C0..CC
      → FUN_800a796c → FUN_800a3220(DAT_805711C0, ...) → controlador do herói
```

## 9. Fluxo proposto P2 (Alternativa B — sem tocar globais P1)

```text
dispatcher P2 (1×/frame, ponto a definir) → lê mailbox 0x80408280
  → mapeia cmd → chama FUN_8009BF04(ctrl2, code, val)
  → ctrl2 associado a pool5 via FUN_800A3580(pool5, 1)
  → qualquer consumidor que leia pool5+0x3314 obtém ctrl2
```

Pré-requisitos: ctrl2 válido (alocação + vtable + init conteúdo), dispatcher conectado a um ponto 1×/frame, enumeração dos consumidores de `+0x3314`.

## 10. Comparação de alternativas

| Alternativa | Complexidade | Risco P1 | Hooks | Evidência | Veredito |
|---|---|---|---|
| A. Troca temporária de globais | Média | Médio-alto | frame hook | Plano validado, hook funcionando (HISTÓRICA) | Arriscada — descartada como principal |
| **B. Ctrl2 próprio + dispatcher na mailbox 0x80408280** | Alta (1×) | **Baixo** | dispatcher 1×/frame | Estrutura e ordem documentadas (ESTÁTICA) | **RECOMENDADA** |
| C. Duplicar rotina de atualização | Alta | Alto | não | nenhuma | Descartada |

## 11. Evidências (classificação)

| Achado | Tipo |
| --- | --- |
| Estrutura/vtable/destrutor do controlador | ESTÁTICA |
| `pool5+0x3314` = lixo (sem ctrl) | DINÂMICA (05–06/12) + HISTÓRICA |
| Mailbox P1 nunca processada | DINÂMICA + HISTÓRICA |
| Hook 0x800F35E8 injetado funcionou | HISTÓRICA |
| Init de conteúdo dos subobjetos | NÃO TESTADA (elo faltante) |
| Canal 1 recebe dados com input físico | NÃO TESTADA |
| Consumidores de `+0x3314` | NÃO TESTADA |

## 12. Testes executados / não executados nesta missão

- Executado: `verificar_pre_condicoes_segundo_raguna.py --offline` (hook íntegro no `.dol`) — ESTÁTICA.
- Não executado: qualquer teste dinâmico nesta sessão (Dolphin não conectado durante a auditoria).

## 13. Bloqueios restantes

1. Init de conteúdo dos subobjetos — desmontar `FUN_8009AA58/AB48/AB7C/A8D0` (M03 do plano antigo).
2. Ponto de execução 1×/frame para o dispatcher P2.
3. Enumeração de consumidores de `ent+0x3314`.
4. Correção do `ctrl2_module.c` (mailbox 0x80408280, validação de devType, compilação).
5. Comprovação de input físico no canal 1.

## 14. Próxima etapa recomendada

Análise estática dos 4 handlers da vtable — a menos intervention, menor risco, sem tocar Dolphin — para responder definitivamente quem escreve nos heap pointers (ou provar lazy-init). Se nenhum dos 4 escrever, procurar chamada pós-`FUN_80097EA8` no caller que use `param_9[1]`.

---

**Arquivo:** `docs/resultados/MISSAO_3_CONTROLADOR_INDEPENDENTE_P2.md`
**Status:** MISSÃO concluída em modo read-only. Nada instalado.
