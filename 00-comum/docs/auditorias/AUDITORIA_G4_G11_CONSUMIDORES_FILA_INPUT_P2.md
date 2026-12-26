# AUDITORIA G4–G11 — Consumidores, fila de ações e isolamento do P2 (14/12/2026)

> **Natureza:** análise estática (decomp Ghidra). Nenhuma escrita, hook, spawn, Dolphin.
> Fontes: `decomp_ruf/reports/ghidra_dump/`, `02-implementacao/D-modulo-powerpc/src/module.c`,
> `00-comum/ferramentas/ctrl2_module.c`, documentos de continuidade.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE · P = PENDENTE · R = REFUTADO.
> **Data:** 14/12/2026 (a auditoria G1/G3 anterior está datada de 14/12; mantida — não há data futura).

---

## 1. RESUMO EXECUTIVO

**Pergunta central: já sabemos como entregar comandos independentes ao segundo personagem
sem comprometer o primeiro?**

**NÃO por completo.** O elo produtor→buffer (`FUN_80116698`→`FUN_8009BF04`→`ctrl+0x28+cmd*4`)
está fechado (C). O elo buffer→consumidor dentro do ator **não foi localizado** nesta rodada,
e o investigado anteriormente como "caminho provável" (`FUN_8009BE04`) foi **refutado como
fila de eventos do personagem** — na verdade é **inicialização de execução de script de
binding** (ver §5). A hipótese forte da rodada anterior (fila) é **REFUTADA** e substituída
por: os cmds 1–8 são **estado contínuo lido por consulta** (`FUN_8009bf34`), e o consumidor
dentro da vtable do ator ainda precisa ser localizado — a varredura completa dos XREFs
(`FUN_8009bf34`/`FUN_800a3264`) é o único passo restante, e é mecânico (grep + leitura).
Com o consumidor localizado, a POC-1 fica tecnicamente fechada.

---

## 2. ESTADO ANTERIOR E CORREÇÕES OBRIGATÓRIAS

| Afirmação anterior | Documento | Status | Evidência |
| --- | --- | --- | --- |
| "cmds 1–8 alimentam a FILA de ação (`FUN_8009BE04`)" — hipótese forte | `AUDITORIA_G1_G3_POC1_INPUT_P2.md` §3.4/§13 | **REFUTADA** | `FUN_8009BE04` não enfileira: escreve direto em campos de **estado** do ctrl e invoca o **executor de binding** (`ctrl+0x10`) — ver §5 |
| "`FUN_80116698` é função pura em relação ao manager; basta alternar idx em torno dela" | `AUDITORIA_G1_G3_POC1_INPUT_P2.md` §7 | **CORRIGIDA — NÃO é pura** | executa `FUN_800A2E3C` (varre fila do manager `+0x4C`, grava `mgr+0xCC4`), `FUN_800CDF5C` (som), `FUN_800A2B74` (→`FUN_8009BE04`, muda estado do ctrl selecionado: `+0x58=4`), `FUN_800A2B38` (→`FUN_8009BA78` — executa/limpa binding atual), além de ~8 escritas `FUN_8009BF04` — ver §8 |
| "Estratégia C: chamar `FUN_80116698` escopada para P2" | idem | **REBAIXADA para PROVÁVEL com riscos** | ver §10: é viável, mas os efeitos colaterais (fila de eventos, som, binding) rodariam no escopo P2 — aceitáveis para POC, monitorados |
| "Endereço `-0x7fb63b00` PENDENTE" | idem §14 | **MANTIDO** | resolução absoluta requer Capstone com seções extraídas — não executada nesta rodada |
| "Data da auditoria G1/G3 = 14/12" | idem | **OK (sem data futura)** | a rodada G1/G3 é da mesma data; hoje é 14/12 |

---

## 3. METODOLOGIA

Grep por literais nos 21 `decomp_*.c` (XREF de chamada direta `bl`), leitura integral dos
corpos de `FUN_8009BE04`, `FUN_8009BD68`, `FUN_8009BBBC`, `FUN_8009C050/9C068`,
`FUN_8009F2F4/F318/F3A4`, `FUN_8009C814/878/8F4/CA2C`, `FUN_8009BA78/9B240`,
`FUN_800A2B38/2B74/2D38/2D40`, `FUN_800ABCE0/ABE6C`, `FUN_8010C4D0`,
`FUN_8009BF04/BF34/BF68/BF8C` e os chamadores de `FUN_800A7934`. Limitação honesta:
o Ghidra exporta apenas chamadas diretas; chamadas por ponteiro/tabela aparecem como
funções com "não localizado chamador" — classificadas como P/FE.

---

## 4. MAPA DOS XREFs (chamadas diretas literais encontradas)

Contagem real por grep (chamada direta, não XREF Ghidra completo):

| Função | Ocorrências de chamada | Chamadores identificados |
| --- | --- | --- |
| `FUN_800a7934` | 3 | script id 0x24 (`decomp_008.c:11989`, cmd 2), `FUN_8018e064` (`:8986`, cmd 9), `FUN_8018ea18` (`:9390`, cmd 9) |
| `FUN_800a3264` | 2 | `FUN_800a7934` (`decomp_004.c:3184`); `thunk/uso em decomp_003.c:20853` (definição) — **só o wrapper** |
| `FUN_8009bf34` | 3 | `FUN_800a3264` (`:20854`); `FUN_8011966c`-cadeia id 0x32 (`decomp_008.c:12241`, cmd 9); outro em `decomp_008.c` (pendente enumerar) |
| `FUN_8009bf04` | ~40 | `FUN_80116698` (28 sítios, cmds 1–8), `FUN_800a3220` (←`FUN_800a796c`), `FUN_800a3598` (zera 10), scripts variados |
| `FUN_800a796c` | ~10 sítios distintos | `FUN_800acd2c` (cmd 0, stick `DAT_805711CC`), scripts 0x24/0x32/0x91/0xC3/0xC9/0xCB/0xCC/0xCD (via `FUN_8010D6F0`) |
| `FUN_800a2d40` | ~28 | todos os acima + `FUN_800a2b74`, `FUN_800a2f2c`, `FUN_800a3460`, `FUN_800a3598` |
| `FUN_800a3220` | 1 | `FUN_800a796c` |
| `FUN_800a2b74` | 5 | `FUN_80116698` (4 ids), `FUN_8010c4d0` (`decomp_008.c:2951`) |
| `FUN_800a2b38` | 8 | `FUN_80116698` (fim de cada id), `FUN_80096e6c`, `FUN_8010c5a8`, outros |
| `FUN_8009be04` | 1 | `FUN_800a2b74` |
| `FUN_8009bd68` (remove da fila) | 2 | (`decomp_003.c:15690` interno; chamadores externos P) |

**Consumidor de comando dentro do ator: NÃO identificado.** Nenhum dos XREFs acima está
dentro de `FUN_80074EB8`/`FUN_800938DC`/`FUN_800F35D4` ou das vtables Raguna/NPC nos
corpos lidos. O gap é: **quem lê `ctrl+0x28+cmd*4` para mover o personagem?** Ver §7.

---

## 5. G5 — RECONSTRUÇÃO DE FUN_8009BE04 (0x8009BE04; `decomp_003.c:15698-15736`)

```c
undefined4 FUN_8009be04(int ctrl, int tipo, uint tam, char flag) {
  if (ctrl == 0) return 0;
  if (tipo==0 && ctrl+0x70==0) return 0;      // gating por flags de binding
  if (tipo==1 && ctrl+0x71==0) return 0;
  if (tipo==2 && ctrl+0x72==0) return 0;
  b = *(ctrl->0xC) + tipo*4 + 0xC0;           // tabela de bindings por tipo
  if (b==0 || FUN_8009f2f4(b) <= tam) return 0; // tamanho do binding
  if (*(ctrl+0x58) != 1) return 0;            // exige estado "ativo=1"
  ctrl->0x10 = b;                             // binding corrente
  ctrl->0x1C = 0;
  ctrl->0x24 = tam;                           // tamanho/param
  ctrl->0x50 = 0; ctrl->0x54 = 0;
  ctrl->0x58 = 4;                             // estado = EXECUTANDO
  ctrl->0x5C = 0; ctrl->0x60 = 0;
  if (flag) FUN_8009f3a4(ctrl, 0);
  return 1;
}
```

**Respostas G5:**

1. **Não é fila de eventos** — é **disparo/inicialização de um binding** (script de entrada
   do controle). `ctrl+0xC0+tipo*4` = tabela de bindings; `FUN_8009F2F4(b)` = tamanho do
   bytecode do binding (`b+0x18` se `b+0x1C&1`). **C**
2–3. Não há fila com cabeça/cauda aqui. A estrutura de fila duplamente ligada existe em
   **`FUN_8009BBBC`** (`decomp_003.c:15581-15662`): aloca nó em `mgr+0x4C` (lista), campos
   `[0]=prev [1]=next [2..0x1B]=dados [0x1C..]=param`. Remoção: `FUN_8009BD68`
   (`:15666-15694`) — unlink + `FUN_8009C068` (destrutor virtual `mgr+0xC`). **C**
2. Quem retira: `FUN_8009BD68` e a varredura de `mgr+0x4C` em `FUN_800a2f2c`
   (`decomp_003.c:20671-20715`) — que interpreta **bytecode** via `FUN_8009F044/F094/F100`
   (máquina de stack: `+0x14` tabela, leitura tipo/valor). **C**
5–6. Comandos do binding são **consumidos pelo interpretador de bytecode** (`FUN_8009F0xx`),
   não pelo personagem diretamente. **C**
3. A lista `mgr+0x4C` é **do manager (compartilhada)**; o **binding corrente** (`ctrl+0x10`)
   é **por controlador**. **C**
8–9. Dois produtores no mesmo ctrl: `FUN_8009BE04` exige `+0x58==1` e **reescreve**
   `+0x10/0x24/0x58` — sem proteção de sobrescrita (última escrita vence). **C**
4. Fila não tem identidade de personagem; binding corrente tem identidade **por ctrl**. **C**

**REFUTAÇÃO central:** `FUN_800a2b74` → `FUN_8009BE04` **prova-se** (`decomp_003.c:20451-20454`),
mas o que ele faz é **trocar o binding corrente do ctrl** — não entregar cmd ao ator.
Portanto os cmds 1–8 do buffer `+0x28` são **estado lido por consulta**; a "fila" do
manager é para **scripts/eventos de cena**, não para o personagem.

---

## 6. G6 — CAMPOS DO CONTROLADOR (0x400 B)

| Offset | Escritores | Leitores | Significado comprovado | Pendência |
| --- | --- | --- | --- | --- |
| `+0x00..0x0C` | `FUN_8009ABD8` (4 métodos) | `FUN_8009C050/9C068` (indireto) | vtable funcional | — |
| `+0x10` | `FUN_8009BE04` | executor do binding | **binding corrente** (ptr bytecode) | executor: P |
| `+0x1C` | `FUN_8009BE04` (0) | `FUN_8009F044`-cadeia | offset/estado de leitura do bytecode | — |
| `+0x24` | `FUN_8009BE04` | — | tamanho/param do binding | — |
| `+0x28..0x4C` | `FUN_8009BF04` ← produtor | `FUN_8009BF34` ← `FUN_800a3264` | **10 comandos (CMD_00..09), estado** | leitor do ator: **P** |
| `+0x50/+0x54` | `FUN_8009BE04` (0) | — | zera progresso do binding | — |
| `+0x58` | `FUN_8009BE04` (=4), init (=1) | `FUN_8009BF68` (==1), `FUN_8009BE04` (==1) | **estado do ctrl** (1=ativo, 4=executando binding) | semântica completa: FE |
| `+0x70/71/72` | init/`FUN_800a2e3c` | `FUN_8009BE04` | gating por tipo de binding | — |
| `+0xA0`,`+0xC0+t*4` | init | `FUN_8009BF8C`, `FUN_8009BE04` | tabela de bindings | — |

**Distinção de endereços (C):** manager = `0x803D29F8`/`DAT_805711C0`; ctrl selecionado =
`*(mgr+4+idx*4)`; buffer = `ctrl+0x28`; fila = `mgr+0x4C`; registro de entrada = tabela
`-0x7fb63b00` (separada). Nada coincide.

---

## 7. G7 — VTABLE DE RAGUNA E CONSUMIDOR REAL

Vtable Raguna `0x80363E80` (métodos já mapeados): `+0x18=FUN_8013DCB0`, `+0x48=FUN_8013DC80`,
`+0x4C=FUN_80064B54`, `+0x98=FUN_8006E668`. Corpos de `FUN_800938DC`/`FUN_800F35D4` lidos
integralmente nesta e nas rodadas anteriores — **nenhum contém leitura de `ctrl+0x28`**.

**Consumidor real: PENDENTE — com plano fechado.** Os candidatos restantes, por eliminação:
(a) `FUN_8006E668` (método `+0x98`, update principal — **nunca decompilado por completo**);
(b) `FUN_8013DF88` (`+0x54`); (c) métodos dos 12 componentes `+0x26C` (stride 0xAC,
vtable `0x803501E8` — conteúdo interno inconclusivo desde 12/12, requer `data5.bin`, que
**existe no DOL** e pode ser extraído estaticamente); (d) acesso inline a
`FUN_80097DA4()+...+0x28` sem passar por `FUN_8009bf34` (grep por `0x28)` em chamadas de
`FUN_800a2d40` retornará o ponto).

O NPC (`0x803500D0`, ctor `FUN_80066FAC` → `FUN_800F2B5C`) segue o **mesmo** caminho
visual (`FUN_8006454C`), e seu update (`FUN_80067CF0`) chama `FUN_800F35D4` igual ao
personagem — **a diferença personagem/NPC não está no pipeline de input visual, mas em
quem lê os comandos** (NPC lê AI/script; PC lê ctrl). **FE**

---

## 8. G8 — PRODUTOR E TABELA DE REGISTROS (atualização)

- `FUN_80116698` **não é pura** (correção §2). Sequência por id:
  `FUN_800A2E3C(mgr,0,id)` [varre fila `mgr+0x4C` via `FUN_8009BF8C` com callbacks
  `FUN_800a2d54/2d68/2dac`; grava `mgr+0xCC4` (máx 0x60) e copia lista p/ `mgr+0x10+`]
  → `FUN_800CDF5C(*(mgr+0x50), -0x7fc9e1c0, struct)` [**som**] → 6–8×
  `FUN_800A2D40+FUN_8009BF04` → `FUN_800A2B74(mgr,0,mgr[0x21],1)` [troca binding do ctrl
  selecionado] → `FUN_800A2B38(mgr,0)` [`FUN_8009BA78` — roda/limpa binding corrente]. **C**
- Efeitos colaterais no escopo P2: fila do manager (`+0x4C`), `mgr+0xCC4`, som,
  binding do ctrl[1] — **todos isoláveis** (fila por ctrl/binding por ctrl), exceto
  `mgr+0xCC4` e o **som** (global). **FE**
- Registros alimentados por: `FUN_801568d4` (defaults `DAT_80492824/25`),
  `FUN_800c8208/834c` (timers), scripts 0x24/0x32. `FUN_800ACD2C` é **parte do sistema**:
  é o produtor do cmd 0 lendo `DAT_805711CC+0x58/0x5C` (stick global). Segundo canal
  físico: **não comprovado** (escritores de `DAT_805711CC+0x58` não varridos — P).
- `FUN_80116698` **não recebe registro explícito**: recebe `param_2` = registro (struct de
  input) e usa `param_2[0x53]` (índice) → tabela global. O manager é consultado via
  `FUN_80097DA4()` dentro dela (8 sítios). **C**

---

## 9. G9 — SEGURANÇA DA ALTERNÂNCIA C2

### C2-A (produtor) — **PROVÁVEL com riscos controlados**

Alternar `+0x3314`=1 em torno de `FUN_80116698` redireciona: as escritas `FUN_8009BF04`
(desejado), **a troca de binding do ctrl[1]** (desejado), mas também `mgr+0xCC4`,
o som `FUN_800CDF5C` e a varredura da fila `mgr+0x4C` (compartilhados — efeitos idempotentes,
mas não provados). P1 não é afetado **durante** o escopo porque nada dele roda ali
(cena roda antes da varredura — C, `decomp_002.c:12532-12553`). Risco de **duas passadas**
do produtor se a cave rodar fora do ponto certo: mitigado chamando no mesmo ponto do
`FUN_8011966c`.

### C2-B (consumidor) — **PROVÁVEL, não provado**

`FUN_800938DC` chama `FUN_800F35D4` + 12 componentes virtuais — **qualquer um deles pode
chamar `FUN_8010D6F0`/scripts** que leem `+0x3314`. Prova exigida: varredura dos 12
componentes + `FUN_8006E668`. "Uma saída" **não é prova** (correção explícita ao doc
anterior).

### C2-C (preservação de P1) — **COMPROVADA por estrutura, não por restauro**

- Eixo/botões: buffer `ctrl[0]+0x28` escrito pelo produtor com idx=0 (fora do escopo) — C.
- Hold: registros 0x60 são globais — **se P2 usa registro próprio, P1 intacto** (C, §8).
- Fila: `mgr+0x4C` é compartilhada; bindings são por ctrl — P1 intacto se P2 não tocar em
  `mgr+0x21`/fila com idx alterado (FE).
- Eventos: `mgr+0xCC4/0x21` são globais — **único estado global mutado pelo produtor P2**.
  Mitigação: chamar P2 **após** o P1, antes da varredura; diferenças em `+0xCC4` são
  contadores (idempotentes na prática — FE).

---

## 10. G10 — COMPARAÇÃO A / B / C

| Critério | A: produtor original p/ P2 | B: produtor próprio total | **C: híbrida (vence tecnicamente)** |
| --- | --- | --- | --- |
| Independência de P1 | risco (escopo largo) | sim | **sim** |
| Reutilização original | total | nenhuma | **alta** (`FUN_80116698` + acessores) |
| Estado compartilhado | `mgr+0xCC4`, fila, som | nenhum | **2 globals monitorados** |
| Complexidade | baixa | alta (replicar hold/timers) | **baixa** |
| Segurança da fila | risco médio | alta | **alta (binding por ctrl)** |
| Input físico | depende do canal | próprio | **mesma leitura** |
| Duplicação de eventos | possível | não | **evitável (1 chamada/frame)** |
| Evidência | parcial | parcial | **maior** |

**Funções que NÃO podem rodar 2× no mesmo frame sem cuidado:** `FUN_800A2E3C` (fila),
`FUN_800CDF5C` (som), `FUN_800A2B38/9BA78` (binding — ok por ctrl, mas zera estado),
`FUN_800A3598`. **Dados próprios de P2:** registro 0x60 dedicado; binding corrente já é
próprio (por ctrl). **Globais que permanecem:** `mgr+0x4C/0x21/0xCC0/0xCC4`,
`DAT_8049282x` (defaults — **não escrever no escopo P2**), som.

---

## 11. G11 — PROJETO DA POC-1 (fundamentado)

```mermaid
graph TD
  subgraph Frame[1x por frame — cave nova em 0x80409200]
    P0[produtor P1 nativo roda normalmente — idx=0]
    P1S[save mgr+0x3314 → 1] --> P2P[FUN_80116698 id corrente, registro P2 dedicado]
    P2P --> P1R[restore mgr+0x3314]
  end
  subgraph Update[fun_80074EB8 varre atores]
    H{hook no prologo de FUN_800938DC}
    H -->|r3==pool5| S[save idx → 1 → bl original → restore]
    H -->|outro| O[bl original]
  end
  P2P -->|FUN_8009BF04| B1[ctrl1 +0x28..]
  B1 --> S
```

1. **Produção P2:** cave de frame chama `FUN_80116698(id, reg_p2)` com idx=1 escopado.
   `reg_p2`: bloco 0x60 B próprio (cave-constante), `+0x53` = índice de registro dedicado,
   `+0x50` eixo sintético, `+0x53` máscara.
2. **Registro P2:** um registro dedicado (índice fora dos 0..0x45 usados? — usar cópia do
   registro P1 com índice novo; verificar contagem 70 — P).
3. **Buffer/fila P2:** `ctrl[1]+0x28..` (estado) + binding corrente do ctrl[1] (próprio).
4. **Consumo:** hook no **prólogo de `FUN_800938DC`** (não em `FUN_8006454C`).
5. **Independência P1:** produtor P1 roda com idx=0 antes; alternâncias são escopadas.
6. **Duplicação:** guard por frame (`0x80570FF4` — endereço de frame a validar; protótipo
   usa `FRAME 0x80570FF4` **sem prova** — **P**).
7. **Estado do manager:** só `+0x3314` alterado, sempre restaurado.
8. **Rollback:** backup 8 B do prólogo `0x800938DC`, região de cave, `+0x3314`; reversão
   documentada antes de qualquer escrita.
9. **Verificação:** leitura por monitor: `ctrl0+0x28..` vs `ctrl1+0x28..` distintos com
   inputs distintos; posição do ator alvo muda só com o input do seu índice.
10. **Gates pré-dinâmico:** (a) consumidor do ator localizado (G7); (b) caves validadas por
    Capstone; (c) registro P2 endereçado e não-colidente.

---

## 12. MATRIZ DE RISCOS

| Risco | Causa | Impacto | Evidência | Mitigação | Teste |
| --- | --- | --- | --- | --- | --- |
| Consumidor não redirecionado | leitor do ator não localizado | P2 parado | §7 P | localizar antes da POC | varredura XREF |
| Binding do P2 executado com bytecode de P1 | `FUN_8009BE04` usa `ctrl+0xC0+t*4` do ctrl | ação errada | §5 C | ctrl[1] tem tabela própria (alocada) | leitura `ctrl1+0xC0` |
| Som duplicado | `FUN_800CDF5C` 2× | áudio | §8 C | aceitar na POC / flag | teste áudio |
| `mgr+0xCC4` corrompido | produtor 2× | contagem | §8 C | monitorar | leitura |
| Índice vazando p/ script | componente chama script | comportamento | §9-B FE | varredura dos 12 componentes | — |
| Frame guard errado | `0x80570FF4` não provado | 2× produtor | module.c:29 P | provar endereço do frame | grep |
| Registro P2 índice inválido | >70 registros? | crash | §8 P | mapear índices válidos | leitura |

---

## 13. GATES — nenhum alterado (sem evidência dinâmica)

---

## 14. CONCLUSÃO DE ENGENHARIA

1. **Gargalo real:** localizar o **consumidor** de `ctrl+0x28+cmd*4` dentro da cadeia
   `FUN_800938DC → FUN_800F35D4 → vtable(+0x148)+0x10` (candidato nº1: `FUN_8006E668`,
   método `+0x98`, nunca decompilado por completo).
2. **Descoberta que mais aproxima:** `FUN_8009BE04` reconstruído (não é fila; é disparo de
   binding **por ctrl**) + produção completa de `FUN_80116698` com efeitos colaterais
   enumerados — fecha o lado produtor.
3. **Arquitetura:** Estratégia C (híbrida), com escopos: produtor = chamada única a
   `FUN_80116698` com idx=1; consumidor = alternância no prólogo de `FUN_800938DC`.
4. **Funções/endereços:** `FUN_80116698` (0x80116698), `FUN_8009BF04` (0x8009BF04),
   `FUN_8009BE04` (0x8009BE04), `FUN_800938DC` (0x800938DC), `FUN_800A2D40` (0x800A2D40),
   `FUN_800A3580` (0x800A3580), manager `0x803D29F8`/`DAT_805711C0`, pool5 ptr
   `0x804863EC`.
5. **Menor protótipo:** 2 caves (produtor + alternância) + registro P2 sintético; sem
   input físico na primeira execução.
6. **Riscos pré-escrita:** consumidor não localizado; frame-guard não provado; índice do
   registro P2; colisão de cave.
7. **Próxima tarefa única:** decompilar **`FUN_8006E668`** (método `+0x98` da vtable
   `0x80363E80`, em `decomp_002.c`/`decomp_003.c`) e varrer XREFs de `FUN_8009bf34` —
   localizar o leitor de `ctrl+0x28` no ator.
