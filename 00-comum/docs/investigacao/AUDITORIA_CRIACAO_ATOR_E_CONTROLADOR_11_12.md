# AUDITORIA ESTÁTICA — Criação de Ator, Slot 5 e Segundo Controlador (11/12/2026)

> **Status:** ANÁLISE ESTÁTICA (decompilação + leitura de documentos). Nenhuma escrita no Dolphin.
> **AppHangB1:** investigação CONGELADA por decisão do usuário (ver §7).
> **Fontes:** `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/`
> (decomp_002/003/004/008/010/014) e documentos de `00-comum/docs/`.

---

## 1. Caminho NATIVO de criação de ator (confirmado no decompilado)

```
FUN_800A4260(slot, &pos)                      # entrada do spawn
  -> checa FUN_800731A8(slot)                 # 1 se estado principal == 0
  -> FUN_80072D2C(...)                       # maquina de estados do spawn
       - estado principal (bloco+0x18) == 0 exigido
       - limite: 7 - (vassoura?) > limite atual, senao aborta
       - class_id = FUN_8007DAE8(slot)        # jump table 0x80350DD0[slot]
       - objeto do pool = tabela[slot] (0x804863D8)
       - escreve posicao/dados no bloco (+0x1C..+0x30)
       - FUN_800580A0 / FUN_800583C8 / FUN_80058DEC carregam recursos
         (callbacks FUN_80073014 / FUN_80073090 / FUN_8007310C)
       - sub-estados do bloco (+0x00, +0x08, +0x10) passam a 1 -> 2
       - estado principal: 0 -> 1 (criando) ... -> 2 (ativo)
  -> FUN_800731EC()                          # FINALIZADOR nativo (por frame)
       - exige estado == 1 e sub-estados (+0x00/+0x08/+0x10) == 2
       - estado principal -> 2
       - vtable+0x48: construtor do ator (classe, &bloco+0x1C, &bloco+0x28)
       - registro na lista de atores 0x8046B7E4 (FUN_8007B0F4 / FUN_8007B03C)
       - flags em pool+0x9C (|= 0x8000000, 0x20000000)
       - FUN_800A4490(slot) + 10x vtable+0x4C (callbacks)
```

### Fatos novos (correções)
| Fato | Evidência |
|---|---|
| `FUN_800731A8(slot)` = `countLeadingZeros(estado) >> 5` -> **1 se estado==0** | decomp_002.c:11268-11275 |
| `FUN_800731C8(slot)` = **1 se estado==2** | decomp_002.c:11281-11288 |
| `FUN_800731EC` é o **finalizador** (construtor vtable+0x48, lista, flags) | decomp_002.c:11294-11341 |
| `FUN_800A4490` é **atualização por frame** (via `FUN_800A41B4` -> animação 0x287/0x288), chamada quando estado==2 | decomp_004.c:243-254; decomp_002.c:11148-11150 e 11329 |
| A correção documental anterior ("destruir ator via FUN_800A4490") estava **errada** | idem |

## 2. Estruturas e inicializadores necessários para o slot 5

| Estrutura | Endereço | Inicializador |
|---|---|---|
| Bloco de estado do slot (52 B) | `0x804866E4 + slot*0x34` | `FUN_80072D2C` (sub-estados/dados) e `FUN_800731EC` (estado->2) |
| + estado principal | bloco + 0x18 (`0x80486800` no slot 5) | 0=livre, 1=criando, 2=ativo |
| + sub-estados | bloco + 0x00/+0x08/+0x10 | carregadores assíncronos |
| + dados de spawn | bloco + 0x1C..+0x30 | posição e ponteiros |
| Pool do ator | `0x804863D8 + slot*4` | pré-alocado no boot (`FUN_800716F4`) |
| Classificação | `0x8049B035 + slot*0x38` | jump table `0x80350DD0[slot]` (`FUN_8007DAE8`) |
| Limite/lista | `0x8046B7EC` / `0x8046B7E4` | `FUN_800731EC` registra |
| Objeto do ator | pool[slot] | vtable+0x48 no finalizador |

## 3. Segundo controlador sem interferir no primeiro

- Manager único: `DAT_805711C0` -> `manager+0x3314` = índice global (0/1), lido a cada acesso.
- `ctrl[0]` inicializado; `ctrl[1]` é bloco cru de 0x400 B (vtable lixo, +0x14/+0x18 nulos) -
  evidência ao vivo: `ctrl0=0x80B3EDE0` vs `ctrl1=0x80B3B900`.
- Inicialização nativa: `FUN_8009ABD8(ctrl1, FUN_80118C38(2), FUN_80118BE8(2))` + índice.
- Alternância **escopada** (salvar índice -> 1 -> processar P2 -> restaurar) em
  `FUN_8007E64C(ator)`; grafo estático até profundidade 3 sem acesso ao manager.
- Riscos residuais: chamadas indiretas por vtable; globais de input compartilhados
  (`DAT_805711C0/C8/CC`).

## 4. Implementação pequena/isolada/reversível (preparada, NÃO executada)

- Cave de alternância: salvar `manager+0x3314`, setar 1, chamar `FUN_8007E64C(pool5)`, restaurar.
- Cave de init: `FUN_8009ABD8(ctrl1, C38(2), BE8(2))` (subobjetos globais).
- Tudo com backup/manifest e rollback (scripts existentes), sem alterar o hook original
  `0x800A2D40` (permanece intacto por decisão da arquitetura escopada).
- **Primeira escrita na memória: aguarda autorização do usuário.**

## 5. Validação estática/dinâmica de leitura disponível

- `rfcoop memory inspect-ctrl1` -> ctrl0 7/7 PASS, ctrl1 0/7 (ao vivo, 10/12).
- `rfcoop memory dispatch-check` -> 13 verificações; FAIL honesto
  (ctrl1 não inicializado, dispatcher não instalado).
- 141 testes offline PASS na suíte da CLI (F0/F1/F2 com mocks).

## 6. Pendências

1. Gerar as caves da alternância e da init de ctrl[1] (devkitPPC) + verificação Capstone.
2. Validar dinamicamente o hook de 268 B (breakpoint) - adiado.
3. Teste controlado F0-F8 (requer autorização de escrita).

## 7. AppHangB1 - CONGELADO

- Investigação suspensa por decisão do usuário em 11/12.
- Evidências preservadas: Event Log (5 hangs), WER `AppHang_Dolphin.exe_*`,
  `GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md` e relatórios da sessão.
- Hipóteses abertas (nenhuma comprovada): GDB `accept()` sem timeout + `join()` da UI;
  SDL/DirectInput no encerramento; problema geral de encerramento.
- Para retomar: dump de threads do próximo hang + testes comparativos de 1 variável.

---

# ANEXOS DA RODADA 12/12/2026 — Auditoria profunda (estática)

> Rodada exclusivamente estática. Nenhuma escrita no Dolphin, nenhum hook, nenhum spawn.
> Fontes primárias: `01-engenharia-reversa/decomp/decomp_ruf/functions/` (Ghidra),
> desmontagem Capstone direta de `text1.bin`/`data5.bin` (logs em `00-comum/logs/exp_*_12_12.txt`),
> e experimentos `00-comum/ferramentas/experimentos/exp_auditoria_vtables_12_12.py` e
> `exp_disasm_vtable_metodos_12_12.py`.

---

## ANEXO A1 — Construtor FUN_8013DB70 (decomp_010.c:1942-1962; assembly)

```c
undefined4 * FUN_8013db70(undefined4 *o) {
  FUN_800934f4(o);              // construtor base (classe 0x80351608)
  o[0x2c8] = 0;                 // +0xB20 = 0
  *o       = &DAT_80363e80;     // +0x000 = vtable Classe Raguna
  o[0x2c9] = 0xffffffff;        // +0xB24 = -1
  o[0x2cb] = 0;                 // +0xB2C = 0
  o[0x2cc] = FLOAT_80574418;    // +0xB30 = constante float
  o[0x2ca] = 0;                 // +0xB28 = 0
  return o;
}
```

Assembly confirmado (Capstone, `exp_disasm` log): `0x8013DB9C: stw r4,0xb20(r31)`,
`0x8013DBA4: stw r5,0(r31)` com `r5 = 0x80363E80`.

| Pergunta | Resposta | Classificação |
|---|---|---|
| Campos +0xB20..+0xB30 | +0xB20=0, +0xB24=-1, +0xB28=0, +0xB2C=0, +0xB30=float const | CONFIRMADO |
| Papel de +0xB20 | "flag de vida/referência do ator": `FUN_80073390` só despawna se `+0x260!=0`; o destrutor `vtable+0x18` **zera `+0xB20` de outro objeto** via `FUN_800A4500` (acoplamento entre slots); `FUN_80072D2C` testa `pool[slot]+0x98` e o ctor de spawn zera `+0xB20` no início | FORTE EVIDÊNCIA (semântica exata PENDENTE) |
| `FUN_800934F4` inicializa | vtable base `0x80351608`, `FUN_80255624(+0x26C, FUN_8007021C, FUN_80070278, 0xAC, 0xC)` (sub-lista de 12 componentes? stride 0xC/0xAC), e campos +0xA7C? não — exatos: `[0x29F]=0, [0x95]=4, [0x97]=0x21, [0x98]=0, [0x96]=0, [0x9A]=0, [0x99]=1` (offsets +0x254=4!, +0x25C=0x21, +0x260=0, +0x258=0, +0x264=0, +0x268=1?) | CONFIRMADO (valores), semântica parcial |
| **Correção importante** | `param_1[0x95] = 4` ⇒ offset **+0x254 = 4 já no construtor base**. O valor histórico "+0x254=4" do objeto `0x929E8CE0` **não** é estado de PC05/PC07 — é o default do construtor | CONFIRMADO — corrige interpretações anteriores |
| Vtable 0x80363E80 compartilhada? | Sim — usada pelos 13 slots 1–13 (thunks `0x800717C8..0x80071E58`) | CONFIRMADO |
| Dependência de global | Só `FLOAT_80574418` (rodata). Nenhum manager | CONFIRMADO |
| Re-chamada sobre objeto construído | Seguro em princípio (idempotente: regrava os mesmos campos e re-roda a cadeia base). **Mas** `FUN_800934F4` re-executa `FUN_80255624` sobre `+0x26C` — re-init de sub-lista não auditado. Não há necessidade: o spawn nativo reconstrói via `vtable+0x48`, não via re-construção | HIPÓTESE (idempotência) / desnecessário |
| Chamadores | Exatamente os 13 thunks da jump table `PTR_LAB_803502D0` dentro de `FUN_800716F4` (blocos `0x800717C8..0x80071E58`, `bl 0x8013db70` em `0x80071848` etc.). Nenhuma outra referência textual/assembly | CONFIRMADO |

---

## ANEXO A2 — Alocação do pool (FUN_800716F4 + thunks)

| Pergunta | Resposta | Classificação |
|---|---|---|
| Onde alocados | Heap via `FUN_80040DB8` (e variantes `80040CD8`/`80094E80`), ponteiros gravados em `DAT_804863D8[slot]` (stride 4) por `stwx r25,r26,r27` | CONFIRMADO |
| Tamanhos | slot 0: 0x164C; slots 1–13: **0xB34**; slots 14–29 e 32: 0xB20; slots 30–31: 0xB24 | CONFIRMADO (`TABELA_33_OBJETOS.md`) |
| Mesmo tipo por slot | Não — 4 classes; slots 1–13 = Classe Raguna (`FUN_8013DB70`, vtable `0x80363E80`) | CONFIRMADO |
| Associação slot→classe | Jump table `PTR_LAB_803502D0` (entrada por slot, passo 0x8C em data5) despachada em `0x80071738` (`bctr`) | CONFIRMADO |
| Construtor para todos | Sim, um por classe: slot 0 → `FUN_80066204`; 1–13 → `FUN_8013DB70`; 14–29,32 → `FUN_800934F4`; 30–31 → `FUN_802228B0` | CONFIRMADO |
| Ordem | Slot 0 → 32, sequencial, no boot (`FUN_800716F4` chamado da init do jogo) | CONFIRMADO |
| Slot livre | **O pool não tem "livre"** — todos os 33 objetos existem desde o boot. "Livre" é o **estado do slot** no bloco `0x804866E4+slot*0x34`: principal (`+0x18`) 0=livre, 1=criando, 2=ativo | CONFIRMADO |
| Savestate | O pool vive em RAM (`0x804863D8` + heap); savestate congela o estado; não há reconstrução — restore restaura os ponteiros como estavam | CONFIRMADO (por definição de savestate) |
| Quem invalida ponteiros | Nenhuma rotina de free encontrada para `pool[i]` (alocação é única no boot). `FUN_80073390` não zera o ponteiro, apenas despawna (`+0x260`, lista, recursos, `FUN_80073544`) | CONFIRMADO |

### Máquina de estados do slot (bloco 52 B = 13 words, base `0x804866E4+slot*0x34`)

| Offset | Campo | Escrito por |
|---|---|---|
| +0x00 | sub-estado loader 1 (2=concluído) | `FUN_80073014` |
| +0x04 | handle recurso 1 | `FUN_800580A0` |
| +0x08 | sub-estado loader 3 (2=concluído) | `FUN_8007310C` |
| +0x0C | handle recurso 3 | `FUN_80058DEC` |
| +0x10 | sub-estado loader 2 (2=concluído) | `FUN_80073090` |
| +0x14 | handle recurso 2 | `FUN_800583C8` |
| +0x18 | **estado principal** 0/1/2 | `FUN_80072D2C` / `FUN_800731EC` |
| +0x1C..+0x30 | dados de spawn (posição x2, ponteiros) | `FUN_80072D2C` |

Estados do objeto: **alocado** (boot) → **construído** (boot, `FUN_8013DB70`) → **preparado para spawn** (`FUN_80072D2C` grava dados, estado=1) → **ator registrado** (`FUN_800731EC`: ctor `vtable+0x48` + nó na lista) → **ativo** (estado=2, `FUN_800A4490` por frame). `+0x260=1` = "vivo" (gravado em `FUN_80093AD4`).

---

## ANEXO A3 — Slot 5 e o objeto 0x929E8CE0

| Pergunta | Resposta | Classificação |
|---|---|---|
| Quem criou | `FUN_800716F4` no boot: thunk `0x800719F8` → `FUN_80040DB8(0xB34)` → `FUN_8013DB70` → `pool[5]=0x804863EC` | CONFIRMADO |
| Qual construtor | `FUN_8013DB70` (mesmo de todos os slots 1–13) | CONFIRMADO |
| PC05, PC07 ou outro? | O objeto em si é **genérico da classe Raguna**; a especialização (PC05/PC07/…) vem da **classificação** `FUN_8007DAE8(slot)` lida em runtime, não do construtor | CONFIRMADO |
| Por que a vtable coincide com Raguna 1 | Porque **é a mesma classe**; 13 instâncias compartilham `0x80363E80` | CONFIRMADO |
| Vtable sozinha comprova usabilidade? | **Não.** Vtable = classe. Usabilidade exige: estado do slot fluir 0→1→2 com os 3 sub-estados=2, `FUN_80093AD4` criar a raiz (`+0x268`), registrar na lista `0x8046B7E4` | CONFIRMADO |
| `+0x254=4` histórico | Default do construtor base (`FUN_800934F4`: `[0x95]=4`). `FUN_80093AD4` regrava `+0x254=0` no spawn efetivo. Não é marcador de PC05 | CONFIRMADO (corrige premissa anterior) |
| `+0x260=0` histórico | "não vivo" — o spawn nunca completou (`FUN_80093AD4` só grava `+0x260=1` se `FUN_800F2B5C` retornar ≠0). Após rollback/desvinculação, o objeto voltou a esse estado | CONFIRMADO |
| Objeto pode ser reutilizado? | **Sim — é o caminho nativo.** O jogo nunca realoca `pool[i]`; `FUN_800731EC` sempre chama `vtable+0x48` sobre o objeto pré-existente. `FUN_80093AD4` exige apenas `+0x260==0` (não-vivo) e recursos carregáveis | CONFIRMADO |
| Mecanismo nativo de reset | `FUN_80073390(slot)`: guarda `+0x260!=0`; `FUN_80074BC0` (destrói entidades dependentes com `+0x27==slot`), remove nó da lista (`FUN_8007AFF0`), libera `+0x268` (`FUN_800CF790`), **destrutor `vtable+0x18`**, libera recursos (`FUN_80057C10`/`FUN_80058F78` modo 1 = decremento), `FUN_80073544` zera os campos do bloco | CONFIRMADO |
| Rotina que recria slot perdido | Não existe — nem precisa: o ponteiro nunca é invalidado. Se `pool[5]` foi zerado manualmente (histórico: `0x804863EC=0` medido em 10/12), a recuperação é simplesmente **restaurar o valor do ponteiro**; o resto do objeto continua no heap | CONFIRMADO (restauração de 4 bytes; executável apenas com autorização) |
| Se `pool[slot]==0` | `FUN_80072D2C` faz `piVar10 = pool[slot]` e deref `piVar10[0x98]` → **crash** (DSI). `FUN_800731EC` idem (`*piVar5`) | CONFIRMADO (por leitura do código) |

**Correção ao histórico:** a medição `0x804863EC = 0` (RELATORIO_SESSAO_20261210) significa que o ponteiro do pool foi **zerado por intervenção nossa** (rollback do hook), não que o jogo o libere. O objeto `0x929E8CE0` provavelmente continua íntegro no heap (não verificável estaticamente — PENDENTE leitura de RAM).

---

## ANEXO A4 — Classificação PC07 (FUN_8007DAE8 + tabelas)

```c
uVar4 = byte[0x8049B035 + slot*0x38];   // byte 'a' da definição do slot
uVar5 = byte[0x8049B036 + slot*0x38];   // byte 'b'
switch (slot) {
  case 5: uVar4 = uVar5 + 0x1B; break;  // base 0x1B + b
  case 7: ... uVar4 = 0x23 quando b==... (branch uVar4<3)
}
```

| Pergunta | Resposta | Classificação |
|---|---|---|
| Classe 0x23 = PC07? | Para slot 7 (Raguna medido), classe = `0x23`. Medição dinâmica de 10/12 mostra `0x8049B14D = 0x08` (=byte b do slot 5) ⇒ classe slot 5 = `0x1B + 0x08 = 0x23`. Coincide com Raguna (b do slot 7 tal que resulta 0x23) | FORTE EVIDÊNCIA (0x23=PC07 confirmado por medição; o mapeamento b=0x08 é derivado da patch já aplicada em `0x8049B14D`, não do jogo original) |
| Função que configura | A tabela `0x8049AFE0..0x8049B035+` é **dados** (definições por slot, stride 0x38). `FUN_8007DAE8` apenas **lê** e combina. A patch do mod escreveu `0x8049B14D` (= 0x8049B035 + 5*0x38 + ... ) | CONFIRMADO |
| Antes ou depois do construtor? | Depois — a classificação é lida em `FUN_80072D2C`/`FUN_800731EC`/callbacks no momento do spawn e passada ao `vtable+0x48` | CONFIRMADO |
| Construtor de PC07 = PC05? | Sim — `FUN_8013DC80` (`vtable+0x48`) é único para a classe; recebe `class_id` como param e o usa em `FUN_8007DAD4(class)` = `class*0x18 - 0x7FCC9628` (tabela de defs `0x803369D8`) para buscar modelo/animações | CONFIRMADO |
| Construtores derivados? | Não. Uma vtable = um ctor de spawn (`+0x48 = 0x8013DC80`) para toda a classe Raguna | CONFIRMADO |
| Como a classe chega ao `vtable+0x48` | `FUN_800731EC`: `(**(code**)(*obj+0x48))(obj, FUN_8007DAE8(slot), bloco+0x1C, bloco+0x28)` | CONFIRMADO |
| PC07 jogável vs NPC | Diferença é **controle** (`FUN_8007E64C`/manager `0x805711C0`), não criação. Ver Anexo A9 | FORTE EVIDÊNCIA |

Cadeia interna do ctor de spawn (desmontagem completa, log `exp_disasm_vtable_metodos_12_12.txt`):

```
FUN_8013DC80 (vtable+0x48):
  +0x258 = 1; +0xB20 = 0; +0xB24 = -1; +0xB2C = 0; +0xB30 = float; +0xB28 = 0
  b -> FUN_80093AD4(obj, class, ...)
FUN_80093AD4:
  SE obj->+0x260 == 0 E FUN_800F2B5C(...) != 0:        # gate: não-vivo + recursos prontos
     +0xA0 = const; +0x25C = def[class]+4; +0x260 = 1  # VIVO
     raiz = alloc(0x74); FUN_800D03DC(raiz); +0x268 = raiz
     FUN_800D04EC(def+0x10, ..., raiz, obj, bloco+0x1C) # monta visual na posição
     +0x254 = 0; +0x9C |= 0x20000000; +0xA7C = 0
     loop 12x: FUN_80094864(obj, defTab[class*0x38+i], b, 1)   # subcomponentes
     +0x1F4(500) = 0; +0x264 = (tab[slot]==0)
```

---

## ANEXO A5 — Carregadores e callbacks (tabela completa)

| Etapa | Solicitante | Recurso (id) | Handle em | Callback | Concluído em | Liberação |
|---|---|---|---|---|---|---|
| 1 | `FUN_800580A0(&0x80469958, id=ushort(def+8))` | arquivo/archives do modelo (tabela `0x80469958`, entrada por id) | bloco+0x04 | `FUN_80073014` | bloco+0x00=2 | `FUN_80057C10(tbl, id, 1)` |
| 2 | `FUN_800583C8(..., -0x7FB966A8=0x80846958?, id=ushort(def+2))` | textura/clump secundário | bloco+0x14 | `FUN_80073090` | bloco+0x10=2 | `FUN_80058468(0x80846958…)`, modo 1 |
| 3 | `FUN_80058DEC(..., -0x7FB95E00=0x8084A200?, id=int(def+0xC))` | recurso terciário (animação?) | bloco+0x0C | `FUN_8007310C` | bloco+0x08=2 | `FUN_80058E84(0x8084A200…)`, modo 1 |

Detalhes provados:

- **Contagem de referências `+0x18`**: `FUN_800580A0` varre a lista `0x80469958`; se já existe entrada com `entry->0x10 == id`, faz `entry->0x18 += 1` e **retorna 0** (reuso). Senão cria nova via `FUN_8007D114/FUN_80057A90/FUN_80050DD4`, grava handle em `param_11` e **retorna 1**. — CONFIRMADO.
- **Callbacks recebem o slot** (`param_1 = slot`): resolvem `class=FUN_8007DAE8(slot)`, `def=FUN_8007DAD4(class)`, liberam/confirmam o recurso e grava o sub-estado=2 e zeram o handle. — CONFIRMADO.
- **Sincronização**: se o recurso já está carregado, o "loader" resolve na hora (retorno 0/true) e o sub-estado correspondente pode nem passar por callback — ver risco abaixo. — CONFIRMADO.
- **Risco descoberto (reuse-path deadlock)**: em `FUN_80072D2C`, se o loader 1 retornar 0 (reuso), o código grava **apenas estado principal=2** e não enfileira os loaders 2/3; como `FUN_800731EC` exige principal==1 **e** os três sub-estados==2, um slot "frio" (sub-estados 0) cujo recurso já esteja carregado **nunca finaliza**. Mitigações: (a) recursos do PC07 não previamente carregados; (b) pré-gravar sub-estados=2 antes de acionar. — CONFIRMADO estaticamente; implicação dinâmica PENDENTE de teste.
- Dois slots pedindo o mesmo recurso: o 2º recebe retorno 0 (incremento de `+0x18`) — compartilhamento nativo suportado. — CONFIRMADO.
- Liberação espontânea: nenhuma — decremento só em despawn (`FUN_80073390`) e em `FUN_80072D2C` quando o slot tinha `+0x98!=0` (re-spawn sobre ator vivo: `FUN_80057C10(...,0)` e `FUN_80058F78(...,0)` com modo 0 = **decremento**? modo 1 = decremento no despawn; semântica exata de modo PENDENTE). Vazamento em spawns repetidos: o caminho de re-spawn sobre slot vivo libera antes de recarregar — sem vazamento aparente. — FORTE EVIDÊNCIA.
- `FUN_80058158` (register do resource carregado na tabela `0x80469958`): cria bloco 0x20, resolve archives `BHXH`/`BXGH`/`BXMH` (`0x48584842`/`0x48584742`/`0x48584D42`) e registra nó via `FUN_8007B03C` — valida a afirmação do RASTREAMENTO_CONSUMIDORES_RECURSOS_CTRL2.md. — CONFIRMADO.

---

## ANEXO A6 — Registro na lista de atores (0x8046B7E4)

| Pergunta | Resposta | Classificação |
|---|---|---|
| Estrutura da lista | header `[head, tail, count, free_head, block_chain, ...]` em `0x8046B7E4`; nó = 12 B `[next(+0), prev(+4), ator(+8)]` | CONFIRMADO (por `FUN_8007B03C`/`FUN_8007AFF0`) |
| Pool de nós / blocos | `FUN_8007AEDC`: se `free_head==0`, aloca bloco via `FUN_8007AD5C(list+0x10, 8, 0xC, cur, rest)` (`FUN_8007AB44`) e encadeia em free-list os nós em `+4, +0x10, …, +0x58` (auto-referenciais iniciais) | CONFIRMADO (carve), tamanho exato do bloco PARCIAL (param "8"×0xC + cabeçalho) |
| Contador | `header+8 += 1` em `FUN_8007AEDC`; decremento em `FUN_8007AFCC` (chamado por `FUN_8007AFF0`) | CONFIRMADO |
| Inserção | `FUN_8007B03C(list, ator)`: pega nó livre, `node->ator = ator`, encadeia no **tail**, count++ | CONFIRMADO |
| Busca | `FUN_8007B0F4(list, ator, 0)`: varre `node->ator == ator` | CONFIRMADO |
| Remoção | `FUN_8007AFF0(list, node)`: unlink duplo + `FUN_8007AFCC` (count--, nó→free-list) | CONFIRMADO |
| Anti-duplicidade | `FUN_800731EC`: `if (FUN_8007B0F4(...)==0) FUN_8007B03C(...)` — só insere se não existir | CONFIRMADO |
| Lista vazia | head/tail = 0; `FUN_80072D2C` trata head==0 na contagem da vassoura | CONFIRMADO |
| Garantir registro único do P2 | O caminho nativo já garante (busca antes de inserir). Risco só existe se o mod inserir manualmente fora de `FUN_800731EC` — **não fazer isso** | CONFIRMADO |

---

## ANEXO A7 — Vtable 0x80363E80 (completa, lida de data5.bin)

`lbl_80363E80` (0xC8 B, 50 entradas — todas resolvidas para text1; log `exp_auditoria_vtables_12_12.txt`):

| Off | Função | Off | Função | Off | Função |
|---|---|---|---|---|---|
| +0x00/+0x04 | 0 (herança) | +0x18 | **0x8013DCB0** destrutor/cleanup | +0x30 | 0x80055B48 |
| +0x08 | 0x8013DBCC | +0x1C | 0x800661E8 | +0x34..0x44 | 0x80070D58/0x80070E18/0x80071134/0x80071038/0x80070ED8 |
| +0x0C | 0x8013DD20 | +0x20 | 0x800555DC | +0x48 | **0x8013DC80** ctor de spawn |
| +0x10 | 0x800938DC | +0x24 | 0x8005D1BC | +0x4C | **0x80064B54** pós-spawn (copia +0x10C→nó+0x58) |
| +0x14 | 0x8013DCAC | +0x28 | 0x800555B4 | +0x98 | 0x8006E668 (update — ver abaixo) |

- `vtable+0x48` (`FUN_8013DC80`): inicializa instância e chama `FUN_80093AD4` (raiz visual `+0x268`, `+0x260=1`). Chamado **uma vez**, no finalize. — CONFIRMADO
- `vtable+0x4C` (`FUN_80064B54`): 10 chamadas pós-finalize (`FUN_800731EC` loop 10x); lê `+0x10C`, escreve no nó do ator `+0x70` (`nó->0x58 = obj+0x10C`, `FUN_800355AC`). — CONFIRMADO
- `vtable+0x18` (`FUN_8013DCB0`): cleanup (`FUN_8013E23C` + `FUN_80093A5C`); contém acoplamento: se `obj->0x25C == byte[0x8049912A]` e `byte[0x8049912E]!=0x21`, zera `+0xB20` de `FUN_800A4500(byte[0x8049912E])`. — CONFIRMADO
- **Update por frame do ator**: o frame-loop do jogo despacha via `+0x98` (0x8006E668) conforme DOCUMENTACAO_TECNICA_COOP.md — FORTE EVIDÊNCIA; o chamador exato do dispatcher de vtables por frame continua PENDENTE.
- Diferença vtable original × "segundo personagem": **nenhuma** — mesma classe, mesma vtable. — CONFIRMADO

---

## ANEXO A8 — Fluxo completo corrigido do spawn nativo

```mermaid
flowchart TD
  A[BOOT: FUN_800716F4] --> B[33 objetos alocados + construtores<br/>slots 1-13 = FUN_8013DB70 / vtable 0x80363E80]
  B --> C[pool 0x804863D8 pronto; blocos de estado 0x804866E4 zerados]
  C --> D{Por frame: FUN_800A4260 slot, pos}
  D --> E[FUN_800731A8: estado==0?]
  E -- sim --> F[FUN_80072D2C]
  F --> F1{slot==24? vassoura? limite 7-b <= 0x8046B7EC?}
  F1 -- bloqueia --> Z[aborta]
  F1 -- ok --> F2[grava pos em bloco+0x1C..; se +0x98!=0 libera refs antigos]
  F2 --> F3[L1=FUN_800580A0 modelo]
  F3 -- novo(1) --> F4[estado=1; L2=FUN_800583C8; L3=FUN_80058DEC]
  F3 -- reuso(0) --> F5[estado=2 direto - RISCO sub-estados 0]
  F4 --> G[callbacks 80073014/80073090/8007310C<br/>sub-estados +0/+0x10/+0x8 = 2]
  G --> H[FUN_800731EC por frame]
  H --> I{principal==1 e sub==2,2,2?}
  I -- sim --> J[principal=2; class=FUN_8007DAE8 slot]
  J --> K[vtable+0x48 = FUN_8013DC80 -> FUN_80093AD4<br/>+0x260=1, raiz +0x268, +0x254=0]
  K --> L[buscar no em 0x8046B7E4; se ausente FUN_8007B03C]
  L --> M[+0x9C flags 0x8000000/0x20000000]
  M --> N[FUN_800A4490 + 10x vtable+0x4C]
  N --> O[ATOR ATIVO - update por frame via vtable]
```

Correções ao grafo antigo: `FUN_800731EC` é varredura dos 33 slots por frame (não chamada por `FUN_80072D2C`); `FUN_800A4490` é efeito do finalize e do estado ativo (não é "atualização do ator" e muito menos destrutor); a vassoura entra como `-iVar9>>31` no limite (presença de nó com `ator+0xAC==0x4E` reduz o limite para 6… leitura exata: `if (7 - (vassoura?1:0) <= count) abort`). — CONFIRMADO

---

## ANEXO A9 — Segundo controlador × segundo ator

- Criação do ator **não depende** de controlador: `FUN_80072D2C`/`FUN_800731EC` não consultam `ctrl[1]` nem o manager `0x805711C0`. — CONFIRMADO
- A atribuição de controle é posterior e separada (`FUN_8007E64C(ator)` + índice global `manager+0x3314`). — CONFIRMADO (docs 10/12 + grafo estático)
- Ponto seguro de alternância escopada e riscos: ver §3 do corpo deste documento (mantém-se válido).

---

## ANEXO A10 — Viabilidade e recomendação

| Cenário | Descrição | Risco | Evidência | Veredicto |
|---|---|---|---|---|
| A: reutilizar `pool[5]` (restaurar ponteiro `0x929E8CE0` se ainda zerado) + spawn nativo | 4 bytes restaurados + `FUN_800A4260(5,pos)` via hook existente | Baixo — objeto já construído no boot; `FUN_80093AD4` só exige `+0x260==0` | Anexos A1/A3/A8 | **RECOMENDADO** |
| B: reconstruir o objeto existente (re-chamar FUN_8013DB70) | Desnecessário — o ctor já rodou no boot; re-init da sub-lista `+0x26C` não auditado | Médio | A1 | Descartado |
| C: alocar novo objeto | O jogo não realoca pool; exigiria replicar thunk + gravar `pool[5]` | Alto, fora do padrão nativo | A2 | Descartado |

**Sequência nativa mínima para o PC07 no slot 5:**
1. Garantir `pool[5] != 0` (restaurar `0x929E8CE0` somente se medido como 0 — requer autorização).
2. Garantir classificação PC07 (`0x8049B035+5*0x38`-derivado ⇒ classe 0x23; patch de `0x8049B14D=0x08` já validada em 10/12).
3. Garantir `DAT_8046B7EC` (limite) > contagem atual.
4. Garantir recursos do PC07 **não previamente carregados** (evitar reuse-path deadlock do Anexo A5) ou sub-estados pré-validados.
5. Acionar `FUN_800A4260(5, &pos)` — o resto (carregadores, `FUN_800731EC`, ctor `+0x48`, registro) é nativo.
6. Só depois: inicializar `ctrl[1]` (`FUN_8009ABD8`) e alternância escopada.

**Próximo teste mínimo (somente leitura):** com o jogo parado num savestate limpo, ler `pool[5]`, `pool[5]+0x260`, `pool[5]+0x254`, bloco do slot 5 (`0x804866FC`/sub-estados) e `DAT_8046B7EC`. Se `pool[5]==0`, o teste mínimo de escrita (a autorizar) é restaurar apenas esses 4 bytes e reler — sem spawn.
