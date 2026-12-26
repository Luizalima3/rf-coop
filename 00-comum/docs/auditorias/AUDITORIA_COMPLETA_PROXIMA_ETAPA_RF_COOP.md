# AUDITORIA COMPLETA DE IDENTIDADE DO CONTROLADOR, REGISTRO DE TIPOS E VIABILIDADE DA PRÓXIMA ETAPA

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma execução,
> escrita, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA / PROVÁVEL ·
> H = HIPÓTESE · R = REFUTADO · P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Pergunta central:** quem é o proprietário do controlador de vtable
`0x8036F2C8` e qual entidade ele movimenta?

**Resposta desta rodada:** o controlador é um **objeto de cena único da cena 7,
id `0x1F41`, tipo `0x01`**, usado pelo **sistema de montaria/ride** do jogo.
Ele **não é** o ator Raguna (`0x80363E80`) nem o objeto do jogador
(`DAT_80571140`, vtable `0x80366250`). O sistema de ride:
- liga/desliga o movimento stick do controlador (`+0xAC`);
- anexa um ator do pool em `+0xBC` e o posiciona no osso `0xD3` do controlador;
- espelha a posição do controlador em `pool[0]`;
- no desmonte, reposiciona o ator anexado em um de 4 offsets e o anima.

**Achado decisivo:** em todas as 64 cenas do jogo (764 descritores lidos, soma
das contagens = 764), **existe exatamente UM descritor com a flag `0x02000000`**:
cena `0x07`, descritor `#01`, tipo `0x01`, id `0x1F41`. Portanto o controlador
`0x8036F2C8` é **singleton** no jogo inteiro.

**Consequência para o projeto:** o caminho stick→posição do `0x8036F2C8` é o de
uma montaria, não o da caminhada normal de Raguna. A associação controlador→Raguna
como *controlador do personagem* está **REFUTADA**; a associação como *montaria
carregando o ator do jogador* é **PROVÁVEL**, não comprovada.

---

## 2. ESTADO DO REPOSITÓRIO ANTES DA AUDITORIA

| Item | Valor |
|---|---|
| Branch | `main` |
| Commit | `7009a4d0` |
| Entradas modificadas em `git status --short` | 2009 (já existentes antes desta sessão) |
| Arquivos criados/alterados por esta auditoria | este documento + atualizações pontuais de continuidade |

O repositório já estava com um grande volume de alterações locais. Nada foi
commitado, revertido ou sobrescrito.

---

## 3. FONTES E DOCUMENTOS EXAMINADOS

- `AGENTS.md`, `00-comum/docs/INDEX.md`, `INDICE_CONTINUIDADE_IA.md`,
  `ESTADO_CONSOLIDADO.md`, `CONHECIMENTO_TECNICO_CONSOLIDADO.md`,
  `PLANO_CONTINUACAO_RF_COOP.md`.
- `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
  `AUDITORIA_FINAL_CAMINHO_MOVIMENTO_INPUT_P2.md`,
  `AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md`,
  `INVESTIGACAO_FUN_80074EB8_DISPATCHER_ATORES.md`.
- `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/decomp_*.c`.
- Seções binárias: `text0/text1/data0..data7` em
  `01-engenharia-reversa/executavel/main_dol_extraido/`.
- `00-comum/logs/exp_auditoria_vtables_12_12.txt`.
- Evidência dinâmica **já existente**:
  `00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`.

---

## 4. REGISTRO DE TIPOS

### 4.1 O que `FUN_8008722C` realmente é (C)

`FUN_8008722C` (`decomp_002.c:25467-25507`) **não é o registro de tipos**. É a
etapa de **carga/anexação do recurso visual** do objeto:

```c
uVar1 = FUN_8003140c(*(int *)(param_3 + 4), -1);   // recurso da entrada
iVar3 = aloca(uVar1);
FUN_80031268(*(param_3 + 4), *(param_3 + 8), -1, iVar3);
FUN_80040040(iVar3, *(param_3 + 0xc), param_4);
FUN_80084350(param_2, iVar3, param_3, param_4);    // monta o visual no objeto
if (*(param_3 + 0x20) != 0) {
    *(param_2 + 0x80) |= 0x20000000;
    ...
    FUN_80035740(iVar3, *(param_3 + 0x20), 1);
}
```

`param_3` é uma **entrada de registro de tipo** (não o descritor de cena).

### 4.2 Estrutura do registro (C)

- Lista ligada em `cena_manager + 0x524` (`0x8046DDEC`), registrada por
  `FUN_8007B03C` (`decomp_003.c:1341`).
- Entradas de **0x28 B**, criadas por `FUN_80089228`
  (`decomp_003.c:1260-1344`), que interpreta um recurso com chunks:
  - `0x48584842` ("HXHB") → `entry+4` (id do recurso, via `FUN_8003B444`);
  - `0x48584742` ("HXGB") → `entry+8` (`FUN_80038CE4`);
  - `0x48584D42` ("HXMB") → `entry+0xC` (`FUN_8003E048`);
  - `0x48584142` ("HXAB") → `entry+8+i` (animações, via `FUN_80031EDC`);
  - `entry+0x10` = índice de tipo (`puVar3[4] = iVar7`).
- Consulta: `FUN_800871EC(cena, tipo)` percorre `+0x524` e retorna a entrada cujo
  `+0x10 == tipo` (`decomp_002.c:25436-25453`); `FUN_8008721C` indexa o array em
  `+0x544` (`decomp_002.c:25457-25463`).

**Limitação:** o recurso que contém os chunks HXHB/HXGB/HXAB/HXMB está nos
arquivos de dados do jogo, **ausentes do repositório**. Por isso o mapeamento
`tipo → recurso → modelo` não é resolvível só pelo DOL (P).

---

## 5. RECONSTRUÇÃO DO DISPATCHER

### 5.1 Dados de cena (C)

- `FUN_8007D150(DAT_805706E8)` (`decomp_002.c:18308+`) seleciona um descritor de
  cena entre **64 casos** (`DAT_805706E8` = 0..0x3F).
- Cada descritor: contagem em `+0x5C`, array em `+0x60`; cada entrada tem
  **0x24 B**: `+0` tipo, `+4/+8/+0xC` floats, `+0x10` float, `+0x14` word,
  `+0x18` flags, `+0x1C` word, `+0x20` id.
- **764 descritores** nas 64 cenas; a soma das contagens declaradas é 764,
  igual ao número lido (varredura íntegra).

### 5.2 `FUN_80085A3C` (C)

É um **spawner de objetos de cena**:
1. `piVar3 = FUN_802559EC()` → `&DAT_8046D8C8` (dados de cena);
2. `puVar4 = FUN_8007D150(*piVar3)` → descritor da cena; `+0x60` = array,
   `+0x5C` = contagem;
3. laço de descritores:
   - `FUN_8008696C(ctx, *ctx, tipo)` = hook por tipo (switch de 15 casos, ver
     §5.4); retorno 0 pula o descritor;
   - `uVar5 = descritor[+0x18]` (flags);
   - cadeia aninhada de `if` seleciona a classe;
   - aloca o objeto (tamanho por classe), chama o construtor;
   - inicializa posição (`vtable+0x20` com `+4/+8/+0xC`), campos `+0x1C..0x24`,
     `objeto[0x22] = tipo` (`+0x88`), `objeto[0x24] = flags` (`+0x90`),
     `objeto[0x26] = descritor+0x1C` (`+0x98`),
     `objeto[0x21] = descritor+0x20` (`+0x84`);
   - `FUN_8008722C` (recurso visual), `FUN_8007B03C(piVar3+2, objeto)`
     (`piVar3+2 = 0x8046D8D0`, lista de objetos de cena), `vtable+0x4C`;
   - flags `0x8070C27F` acionam `+0x58`/`+0x64`.

### 5.3 Condição de criação do `0x8036F2C8` (C/FE)

Confirmada em assembly:

```
0x8008609C: rlwinm. r0, r3, 0, 6, 6     ; testa flags & 0x02000000
0x800860A0: beq     0x80086120          ; bit 25 == 0 -> salta
0x800860CC: li      r4, 0x194           ; tamanho da instância
0x80086118: bl      0x8017FE00          ; construtor
```

Condições externas (aninhamento do decomp): bits `1,2,4,0x400,0x3800,0x70,
0x4000,0x100000,0x400000,0x200000` = 0.

**Resultado da varredura das 64 cenas:** bit `0x02000000` aparece em **1 único
descritor** (cena 7 #1). Logo o controlador é **singleton**, independentemente
das demais condições.

### 5.4 `FUN_8008696C` (C) — switch por tipo

| tipo | handler | tipo | handler |
|---|---|---|---|
| 0 | `FUN_800DD4E4` | 0x10 | `FUN_801771B4` |
| 1 | `FUN_80185F98` | 0x17 | `FUN_800DEDBC` |
| 2 | `FUN_801459F0` | 0x19 | `FUN_801EB93C` |
| 3 | `FUN_800DE6B4` | 0x1A | `FUN_801A9044` |
| 5 | `FUN_8017B11C` | 0x23 | `FUN_8013E350` |
| 6 | `FUN_8017B010` | 0x30 | `FUN_802077A4` |
| 7 | `FUN_80196E74` | outros | retorna 1 |
| 9 | `FUN_800DD8FC` | | |
| 10 | `FUN_800DEA1C` | | |

O tipo `0x01` (nosso objeto) tem handler `FUN_80185F98`
(`decomp_013.c:3382-3395`): pequena função que, quando `param_2 == 6` e o bit de
binding `0x48` é 1, retorna 0 (pula o objeto naquele frame). Não identifica o
objeto.

---

## 6. IDENTIDADE DA CLASSE `0x8036F2C8`

### 6.1 Vtable (C)

`lbl_8036F2C8` (data5, 0x64 B = 25 entradas; `symbols.txt:31853`). Base
`0x80351200` (0x68 B, 26 entradas), construtor `FUN_8017FE00`, destrutor
`FUN_8017FF18`, `+0x0C = FUN_80180574`, `+0x10 = FUN_80180028`,
`+0x48 = FUN_801804B8`, `+0x1C/+0x20` setters de posição, `+0x24` setter de yaw
(grava `+0x14`), `+0x28` getter de posição (`+4`), `+0x2C` getter de `+0x14`.

### 6.2 Instanciação (C)

`FUN_80085A3C` em `0x80086118`, instância de `0x194` B, exatamente uma vez no
jogo (cena 7 #1, tipo 1, id `0x1F41`).

### 6.3 Atualização (C)

- `+0x0C = FUN_80180574`: em modo de campo (`DAT_805706E0 == 4`) e sem pausa
  (`DAT_805711EC == 0`):
  - se `+0xAC == 1`: `FUN_80180768` (movimento stick, colisão, velocidade);
  - senão: clamp de altura pelo solo (`FUN_80089FC8`) e `FUN_80182984` (bob),
    grava posição `+4/+8/+0xC`.
  - chama `FUN_80084004` (base) e atualiza efeitos/sub-objetos.
- `+0x10 = FUN_80180028`: monta a matriz, posiciona `pool[0]` no osso `0xD2`,
  `+0x2F` no osso `0xD3`, ajusta yaw e solicita animações.

### 6.3.1 Movimento interno (C, corpo lido)

`FUN_80180768` → `FUN_80182788` (aceleração), `FUN_8018287C` (giro),
`FUN_801828EC`, `FUN_801826E0`, `FUN_8018095C`, `FUN_80180AE4` (stick →
velocidade), `FUN_801816C0` (solo), `FUN_80182984` (bob), grava
`param_1[1..3]` = `+4/+8/+0xC` (`decomp_012.c:19135-19137`), `FUN_80180988`.
`FUN_80182DB8` (`decomp_013.c:952-1015`) define aceleração (`+0x108`),
desaceleração (`+0x10C`), velocidades máximas (`+0x114/118/11C`), escala
(`+0x120`), giro (`+0x124`), atrito (`+0x128`), bob (`+0x148/14C/150`).

---

## 7. INVESTIGAÇÃO DO CAMPO `+0xBC`

### 7.1 Escritores e leitores (C)

| Acesso | Local | Evidência |
|---|---|---|
| init `= 0` | `FUN_8017FE00` (`decomp_012.c:18670`) | C |
| escrita = ator | `FUN_801B08A8` (`decomp_014.c:12101`) | C |
| leitura / limpeza | `FUN_801B0B54` (`decomp_014.c:12207-12220`) | C |
| leitura / posicionamento | `FUN_80180028` (`decomp_012.c:18939-18967`) | C |

Nenhuma outra escrita na família `0x8017Exxx..0x80180xxx` (C para chamadas
literais).

### 7.2 Semântica (FE/PROVÁVEL)

`FUN_801B08A8`:
```c
piVar4 = <objeto 0x1F41>;
if (piVar4[0x2f] == 0) {
    vtable+0x34(piVar4, &local_18, 0xD3, default);   // posição do osso 0xD3
    param_1[0x21..0x23] = local;                      // posição do alvo
    param_1[1..3] = local;
    vtable+0x2c(piVar4);  vtable+0x24(param_1);       // yaws
    piVar4[0x2f] = (int)param_1;                      // anexa
}
```

`FUN_801B0B54` faz o inverso: lê `+0xBC`, posiciona/anima o alvo, zera
`+0xBC` e toca animação `0xD7`.

O mesmo padrão `+0xBC` aparece em outras classes (é um campo genérico de
"entidade anexada"). **Não há função que associe o controlador explicitamente a
Raguna**: a associação é com um ator do pool obtido por id no comando de script.

### 7.3 O campo `+0xAC` (C/FE)

| Acesso | Local |
|---|---|
| init `= 0` | `FUN_8017FE00` (`decomp_012.c:18668`) |
| `= 1` (habilita) | `FUN_801B0718` (`decomp_014.c:12034`) |
| `= 0` (desabilita) | `FUN_801B0A04` (`decomp_014.c:12160`) |
| possível `= 1/2/3` | `FUN_8008B708` (`decomp_003.c:3200-3266`) conforme flags `+0x90` bits `0x800/0x1000/0x2000` |

Para o objeto `0x1F41`, `+0x90` = flags do descritor = `0x02000000`, portanto
`FUN_8008B708` **não** define `+0xAC`. Os únicos escritores efetivos são os
comandos de ride. **Significado: flag de controle/movimento habilitado
(PROVÁVEL), não identificador de tipo.**

---

## 8. IDENTIDADE DE POOL[0] E RAGUNA

- `0x804863D8` = array de 33 ponteiros de atores (C).
- `pool[0]` = objeto de vtable `0x803500D0`, construído por `FUN_80066204`
  (0x164C B), com `+0x48 = FUN_80066FAC`, `+0x0C = FUN_80067984`,
  `+0x10 = FUN_80067CF0`, `+0x28 = FUN_800555B4` (posição), `+0x54 = FUN_800BF030`.
- **Evidência dinâmica existente** (`monitor_transicao_cpp_20261211_185611.json`,
  amostra 100): `pool[0] = 0x929E48E0`, estado 0, `vivo_260 = 0`;
  `pool[7] = 0x929EA3A0`, vtable `0x80363E80`, estado 0, `vivo_260 = 0`;
  **slot ativo = 9** (estado 2, `vivo_260 = 1`).
- **Conclusão (C):** `pool[0]` **não é sempre Raguna**. O ator do jogador pode
  estar em outro slot (a documentação registra slot 7 na taverna, 0/19 em outras
  cenas).
- Raguna pertence à classe/vtable `0x80363E80` (0xB34 B), slots 1–13 no boot
  (`FUN_8013DB70`).

---

## 9. RELAÇÃO COM `DAT_80571140`

- `DAT_80571140` é uma **variável ponteiro na SDA** (`-0x7500`), escrita por
  `FUN_80075094` (`decomp_002.c:12650-12656`), chamada de `FUN_80073FE4`
  (`decomp_002.c:12097`).
- O objeto é criado por `FUN_800EB4F0(uVar9, ...)`; `uVar9` vem da tabela de 70
  registros de input. A classe depende do índice (caso 0 → vtable `0x80366250`,
  caso 1 → `0x8035B878`, caso 2/3 → `FUN_80165C20`/`0x8035B680`, ...).
- Registro na lista `0x8046AD74` (`decomp_002.c:12656`).
- Vtable `0x80366250`: `+0x0C = FUN_800B3C44` (ações), `+0x10 = FUN_800B5F28`
  (matriz), `+0x1C/+0x20` setters de posição, `+0x24 = FUN_800B5010` (yaw),
  `+0x28 = FUN_800555B4` (posição), `+0x48 = FUN_8007DF64`.

Perguntas:

| # | Pergunta | Resposta |
|---|---|---|
| 1 | O objeto do jogador cria/configura o controlador? | **NÃO demonstrado** |
| 2 | O controlador recebe referência ao objeto do jogador? | **NÃO demonstrado** (o `+0xBC` vem de script por id) |
| 3 | Associação indireta por tabela/registro? | **PENDENTE** |
| 4 | Compartilham identificador? | **NÃO** |
| 5 | Relação de propriedade/dependência? | **NÃO demonstrada** |
| 6 | Só participam do mesmo ciclo de cena? | **SIM (C)** |

---

## 10. CAMINHO COMPLETO DE MOVIMENTO

```
Entrada física
  → DAT_805711CC (+0x58/+0x5C stick; ponteiro SDA -0x7474)
      leitores (C): FUN_800A86F0, FUN_800ACD2C, FUN_800C677C,
                    FUN_8018150C, FUN_8018CB38, FUN_801963A4
      escritor: NÃO LOCALIZADO (P)
  → ctrl[0]/ctrl[1] (0x400 B) via FUN_80116698 / FUN_8009BF04
  → binding bytecode (ctrl+0x10) e bitmap global 0x8049287E

Controlador 0x1F41 (vtable 0x8036F2C8):
  +0x0C FUN_80180574
     → FUN_80180768
        → FUN_8018150C (stick)
        → FUN_80180AE4 (direção/velocidade)
        → FUN_801816C0 (solo)
        → FUN_80182984 (bob)
        → posição própria +4/+8/+0xC
  +0x10 FUN_80180028
     → pool[0] +4/+8/+0xC e +0x84.. (osso 0xD2)
     → +0x2F (+0xBC) +4/+8/+0xC e +0x84.. (osso 0xD3)
     → yaw e animações

Ator Raguna (0x80363E80):
  +0x54 FUN_8013DF88 → motion
  +0x0C FUN_8013DD20 → bitmap global (0x36)
  +0x10 FUN_800938DC → FUN_800F35D4 → FUN_8006454C (matriz)
```

**Última ligação comprovada:** controlador → `pool[0]` e `+0xBC`.
**Ligação controlador → ator Raguna: NÃO DEMONSTRADA.**

Não foi encontrada nenhuma escrita do controlador em `+0x10/+0x14/+0x18` de
Raguna, nem em `+4/+8/+0xC` de Raguna.

---

## 11. DEPENDÊNCIAS GLOBAIS

| Global | Papel | Evidência |
|---|---|---|
| `DAT_805711CC` | dispositivo/pad; stick `+0x58/0x5C` | C (ponteiro SDA) |
| `DAT_805711C0` | manager de controle; `+0x3314` | C |
| `0x8049287E` | bitmap global de input, 0x1800 bits | C |
| `DAT_805712F4` | tabela de bindings 0x8C/entrada | C |
| tabela 70×0x60 (SDA `-0x7fb63b00`) | registros de entrada | C |
| `DAT_804863D8` | pool de 33 atores | C |
| `DAT_80571140` | objeto do jogador (singleton) | C |
| `0x8046D8C8` | base dos dados de cena; lista de objetos em `+8` | C |
| `0x8046AD74` | lista secundária varrida por `FUN_80074EB8` | C |
| `DAT_805706E8` | id da cena (0..0x3F) | C |
| `DAT_805706E0` | modo (4 = campo) | C |
| `DAT_805711EC` | pausa/evento | C |

---

## 12. COMPARAÇÃO DAS CINCO ARQUITETURAS

| Arquitetura | Evidências favoráveis | Evidências contrárias | Dependências globais | Riscos P1 | Viabilidade | Lacuna / próxima prova |
|---|---|---|---|---|---|---|
| **A. Duas instâncias de `0x8036F2C8`** | classe instanciável pelo dispatcher; estado próprio (0x194) | sem segunda instância nos dados; sistema de ride busca o **primeiro** `0x1F41`; ambas escreveriam `pool[0]` | stick, pool[0], lista de cena, id 0x1F41 | ALTO | BAIXA | provar como atribuir alvos independentes a cada instância |
| **B. Produtor próprio para `ctrl[1]`** | `ctrl[0/1]` existem (2×0x400); `+0x3314` alterna; `FUN_8009BF04` escreve por ctrl | bitmap e stick são globais; consumidor do movimento normal do PC não provado | bitmap, stick, fila `mgr+0x4C`, som | MÉDIO | MÉDIA (ações) / INDETERMINADA (movimento) | localizar o consumidor de movimento do jogador |
| **C. Objetos de jogador independentes (`DAT_80571140`)** | fábrica indexada; lista suporta vários nós | `DAT_80571140` é singleton usado em 80+ sítios; manager/registros globais | DAT_80571140, lista 0x8046AD74, registros | MÉDIO-ALTO | BAIXA-MÉDIA | suporte real a 2 objetos simultâneos |
| **D. Proxy de movimento por personagem** | mecanismo `+0xE0`/`+0xBC` de anexação existe (C) | consumidor de movimento do PC desconhecido; proxies podem compartilhar `pool[0]` | pool, stick, bitmap | MÉDIO | INDETERMINADA | provar que um proxy recebe input próprio |
| **E. Duas instâncias do jogo** | não exige RE do motor | não é "coop local em uma instância"; sincronizar mundo/NPCs/inventário/eventos é enorme | tudo | BAIXO no motor, ALTO no produto | BAIXA para o objetivo | não resolve o requisito arquitetural |

**Nenhuma arquitetura é escolhida sem evidência.** A de maior sustentação técnica
para a próxima prova continua sendo **B (ctrl[1] próprio) para ações**, com a
ressalva de que o caminho de movimento do jogador ainda não foi identificado; A
e D dependem desse mesmo caminho.

---

## 13. VERIFICAÇÃO DAS CONCLUSÕES HISTÓRICAS

| # | Conclusão | Status 12/12 | Evidência |
|---|---|---|---|
| 1 | `FUN_800A6ADC` usa bitmap global; não respeita `ctrl+0x10`/`+0x3314` | **CONFIRMADO** | corpo `decomp_004.c:2246-2269`; `FUN_800A3A04` = `0x8049287E` |
| 2 | `FUN_8013DD20` não comprova movimento físico | **CONFIRMADO** | usa `0x36` para efeito/interação (`decomp_010.c:2034,2065`) |
| 3 | `FUN_8006E668` não é consumidor de input | **CONFIRMADO (mantido)** | rotina de som/direção, `decomp_002.c:8655-8800` |
| 4 | `FUN_8009BE04` não é o caminho físico do personagem | **CONFIRMADO** | corpo: dispara binding por ctrl (`decomp_003.c:15698-15736`) |
| 5 | `ctrl[1]` é bloco reservado sem produtor nativo identificado | **CONFIRMADO** | `FUN_800A3310` aloca 2×0x400 e grava idx 0 |
| 6 | Stick global enquanto o escritor não é identificado | **CONFIRMADO** | 6 leitores, nenhum escritor localizado |
| 7 | `0x8036F2C8` sem associação comprovada com Raguna | **CONFIRMADO e REFINADO**: é o controlador de montaria da cena 7 (id 0x1F41), não o controlador do ator Raguna | §§5-7 |
| 8 | `pool[0]` não deve ser tratado como Raguna automaticamente | **CONFIRMADO** | JSON 11/12: pool[0] inativo, slot 9 ativo |
| 9 | `+0xBC` sem identidade de destino comprovada | **PARCIALMENTE RESOLVIDO**: escrito por `FUN_801B08A8`, limpo por `FUN_801B0B54`; papel rider/carga ainda PROVÁVEL | §§7 |
| 10 | POC-1 continua bloqueada | **CONFIRMADO** | §14 |

Nenhuma conclusão antiga foi apagada; as contraditórias foram marcadas nos
documentos de continuidade como HISTÓRICO/SUPERSEDIDO/REFUTADO.

---

## 14. TABELA DOS DEZ GATES

| Gate | Critério | Estado | Justificativa |
|---|---|---|---|
| **G1** | Registro de tipos compreendido | **PARCIALMENTE CONFIRMADO** | Formato (0x28 B), lista `+0x524`, parser `FUN_80089228`, campos e consulta `FUN_800871EC/721C` mapeados (C). O recurso com os tipos é externo ao repositório (P), então o mapeamento completo tipo→recurso não é verificável estaticamente. |
| **G2** | Tipo associado a `0x8036F2C8` identificado | **CONFIRMADO** (numérico) | Único descritor com flag `0x2000000` em todo o jogo: cena 7 #1, tipo `0x01`, id `0x1F41` (C). O significado do tipo continua P. |
| **G3** | Campo `+0xBC` compreendido | **PARCIALMENTE CONFIRMADO** | Escritores/leitores e fluxo montar/desmontar mapeados (C); identidade semântica rider × carga é PROVÁVEL. |
| **G4** | Identidade do destino de `FUN_80180028` demonstrada | **PARCIALMENTE CONFIRMADO** | pool[0] (C) e `+0xBC` (ator do pool, C na escrita); papel exato do `+0xBC` PROVÁVEL. |
| **G5** | Associação com Raguna comprovada ou refutada | **PARCIALMENTE CONFIRMADO / REFUTADO como controlador do ator**: não é o controlador do ator Raguna; associação como sistema de montaria é PROVÁVEL | §6-§7 |
| **G6** | Caminho stick→posição→ator reconstruído | **PARCIALMENTE CONFIRMADO** | Até pool[0]/+0xBC (C). Até Raguna: P. |
| **G7** | Dependências globais identificadas | **CONFIRMADO** | §11 |
| **G8** | Arquitetura de P2 tecnicamente justificada | **PENDENTE** | Nenhuma arquitetura tem prova suficiente; B é a mais apoiada para ações. |
| **G9** | Riscos de ciclo de vida e rollback avaliados | **PARCIALMENTE CONFIRMADO** | Modo 1 no despawn, refcounts L1/L2/L3, slot residual e risco do sistema de ride em P1 documentados; rollback do ride não avaliado. |
| **G10** | Próxima POC especificável sem suposições fundamentais | **PENDENTE** | Falta o caminho de movimento do jogador. |

**Nenhum gate foi liberado.**

---

## 15. LIMITAÇÕES DA ANÁLISE ESTÁTICA

1. O recurso que define tipo→modelo (chunks HXHB/HXGB/HXAB/HXMB) **não está no
   repositório**; só o parser no DOL.
2. Chamadas por ponteiro de função/tabela aparecem no decomp sem XREF completo.
3. A decompilação pode fundir/omitir blocos; conclusões críticas foram
   confirmadas em assembly (ex.: `0x02000000`).
4. Não há prova dinâmica nesta rodada; nenhuma conclusão estática foi apresentada
   como dinâmica.
5. O estado do jogo (cena, slot do jogador, objetos ativos) varia por savestate;
   a evidência JSON existente é de uma sessão específica.

---

## 16. MEDIÇÕES FUTURAS EVENTUALMENTE NECESSÁRIAS (somente leitura)

Só executar em tarefa posterior com autorização específica. Reaproveitar o
monitor C++ existente (`00-comum/ferramentas/debug/monitor_transicao_area.cpp`),
estendendo-o apenas para os campos necessários.

**Campos a observar:**
- `DAT_805706E8` (cena), `DAT_805706E0` (modo), `DAT_805711EC` (pausa);
- `DAT_805711CC+0x58/0x5C` (stick);
- `ctrl[0]+0x28..0x4C`, `ctrl[1]+0x28..0x4C`, `manager+0x3314`;
- bitmap global `0x8049287E` (768 B);
- `DAT_80571140` (objeto do jogador) e sua posição/yaw;
- `pool[0..32]` + `+0x260` + vtable; identificar o slot ativo com vtable
  `0x80363E80`;
- objeto `0x1F41`: localizar na lista `0x8046D8D0` por `+0x84 == 0x1F41`;
  observar `+0xAC`, `+0xBC`, posição e yaw;
- alvo `+0xBC` (se não nulo): vtable, posição, yaw.

**Como reconhecer:** `0x1F41` por `+0x84`; Raguna por vtable `0x80363E80`;
`pool[0]` é o primeiro elemento do array; o jogador é `DAT_80571140`.

**Frequência/duração:** 10–15 Hz por 30–60 s, caminhando em 8 direções, parando
e montando/desmontando se possível.

**Como evitar coincidência temporal:** exigir que Δposição do ator corresponda à
integral da velocidade/direção derivada do stick e que as transições de bits do
bitmap ocorram antes do Δposição; repetir em idas e voltas.

**Riscos de leitura:** nenhum de escrita; o leitor deve usar
`PROCESS_VM_READ`, sem GDB, sem savestate; com jogo rodando e autorização.

**Evidência necessária para concluir a associação:** correlação repetida e
direcional entre stick → (ctrl/bitmap) → posição do `DAT_80571140` → posição do
ator Raguna, com o objeto `0x1F41` ausente ou `+0xAC == 0` no caso controle.

---

## 17. DECISÃO TÉCNICA SOBRE AVANÇAR

**PARCIALMENTE.** Podemos avançar apenas em **tarefas preparatórias**:
- manter o registro de tipos e o mapeamento de cenas (G1/G2);
- documentar o sistema de montaria (G3/G4);
- investigar o caminho de movimento normal do jogador (G6).

**Não** podemos especificar uma POC de movimento (G8/G10) enquanto não houver
uma cadeia demonstrável `stick → ... → posição do ator Raguna`.

---

## 18. PRÓXIMA TAREFA ÚNICA

**Mapear o caminho de movimento normal do jogador** partindo de
`DAT_80571140`:

1. ler `+0x0C` = `FUN_800B3C44` → `FUN_800B38AC` e todos os handlers de ação
   (`FUN_800B0*`, `FUN_800B31*`, `FUN_800B50*`);
2. identificar quem escreve a posição do objeto do jogador (`+4/+8/+0xC` e/ou
   `+0x1C/+0x20/+0x24`) durante caminhada;
3. verificar se esses handlers leem o buffer `ctrl+0x28` (ou o bitmap global)
   ou se dependem de outro objeto;
4. se não for resolvível estaticamente, especificar a medição somente leitura
   do §16.

Critério de conclusão: uma cadeia documentada, com endereços e referências, do
input até a posição do jogador **ou** a prova de que o elo é data-driven
(bytecode) e exige medição.

---

## 19. REFERÊNCIAS

- `decomp_002.c:24418-24973` (`FUN_80085A3C`; criação `24643-24653`; registro
  `24853-24901`); `:18308+` (`FUN_8007D150`); `:25003-25060` (`FUN_8008696C`);
  `:25436-25507` (`FUN_800871EC/721C/722C`); `:12557-12711` (`FUN_80075094`);
  `:12097-12104` (`FUN_80073FE4`, `RIDE_POSITION`).
- `decomp_003.c:1260-1344` (`FUN_80089228`, registro de tipos);
  `:3185-3266` (`FUN_8008B6B4`, `FUN_8008B708`).
- `decomp_012.c:18649-18686` (`FUN_8017FE00`); `:18757-18977`
  (`FUN_80180028`); `:19018-19075` (`FUN_80180574`); `:19081-19140`
  (`FUN_80180768`); `:19210-19280` (`FUN_80180AE4`); `:19664-19734`
  (`FUN_8018150C`).
- `decomp_013.c:952-1015` (`FUN_80182DB8`); `:3382-3395` (`FUN_80185F98`).
- `decomp_014.c:11986-12051` (`FUN_801B0718`); `:12055-12114`
  (`FUN_801B08A8`); `:12118-12176` (`FUN_801B0A04`); `:12180-12233`
  (`FUN_801B0B54`); `:12237-12259` (`FUN_801B0C80`); `:12263-12348`
  (`FUN_801B0CEC`).
- `decomp_008.c:4367-4428` (comandos de script `0x11D/0x11E/0x11F/0x126`).
- `decomp_005.c:1001-1070` (`FUN_800C5518`, anexa o jogador a `pool[0]+0xE0`).
- `01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt:31846-31856`.
- Dados de cena: `data5` em `0x8035C408..0x8036DAAC` (descritores das 64 cenas;
  cena 7 em `0x8035E1C0`, array `0x8035DF38`, 18 entradas).
- `00-comum/logs/exp_auditoria_vtables_12_12.txt`.
- `00-comum/evidencias/spawn_pc07_controlado/monitor_transicao_cpp_20261211_185611.json`.
- `00-comum/docs/auditorias/AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
  `AUDITORIA_IDENTIDADE_CONTROLADOR_MOVIMENTO_RAGUNA.md`,
  `ESTADO_CONSOLIDADO.md` §§28-29.
