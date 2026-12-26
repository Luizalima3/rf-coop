# FECHAMENTO DAS FASES A–E — Associação Raguna↔Player, P2 e critérios de POC

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

**Data:** 15/12/2026 (ver nota de cronologia) · **Natureza:** análise estática + projeto técnico.
Nenhuma escrita em RAM/ROM/save, nenhum hook, nenhum Dolphin, nenhum commit.

> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE · R = REFUTADO · P = PENDENTE.
> Este documento **fecha** a fase de investigação e define o que resta. Não cria nova coleta.

---

## 0. NOTA DE CRONOLOGIA (correção documental)

`ESTADO_CONSOLIDADO.md` contém rótulos de data `13/12/2026` e `14/12/2026` em seções
publicadas em commit de 12/12/2026, e há rótulos `15/12` nesta rodada. O `git log` mostra que
os commits do repositório são de **12/12/2026**; as datas nos títulos das seções são **rótulos
de sequência de investigação**, não datas certificadas de execução. Isto já está registrado na
"Nota de cronologia" do `ESTADO_CONSOLIDADO.md` (§34 das notas). **Nada foi apagado**; a
correção é a manutenção desse aviso, que se aplica também a este documento.

---

## 1. FASE A — IDENTIDADE E ASSOCIAÇÃO → **FECHADA (estática)**

### 1.1 A pergunta e a resposta

**Pergunta:** o Raguna visível é movimentado pelo Player Object (`DAT_80571140`) ou tem
caminho físico separado?

**Resposta: tem caminho físico SEPARADO. O Player Object não move o ator Raguna.**
Classificação: **C para as chamadas literais; FE para a conclusão arquitetural.**

### 1.2 Evidência (toda já no repositório, revalidada no código nesta rodada)

| Fato | Evidência | Status |
| --- | --- | --- |
| `FUN_800651D4` é o **único** escritor de `ator+0xE0` | `decomp_002.c:2306-2328` | C |
| Seus 3 chamadores: `FUN_800731EC` (slot 0x18→pool[11]), `FUN_800C5518` (montaria), `FUN_800802F8` (subobjetos) | `decomp_002.c:11325`, `decomp_005.c:1061`, `decomp_002.c:20524` | C |
| Em `FUN_800C5518` o receptor é `pool[0]` (vtable `0x803500D0`), **não** um ator `0x80363E80` | `decomp_005.c:1001-1070` ← `FUN_80073FE4:12103` | C |
| **Não existe** escrita `ator(0x80363E80)+0xE0 = DAT_80571140`, nem o inverso | varredura literal completa | C |
| `DAT_80571140` é classe própria `0x80366250` (0x16A8 B); fábrica `FUN_800EB4F0` **não** chama `FUN_8013DB70` | §35/§28 do ESTADO | C |
| Update do Player é **direto** no global: `FUN_8005A4F0` fase 2 (`mask&2`) chama `DAT_80571140+0x0C` se `+0x9C<0` | `decomp_001.c:15401-15402` (lido nesta rodada) | C |
| Fase 4 (`mask&4`) varre `0x8046AD74` com gate `+0x140()==0` | `decomp_001.c:15413-15414` | C |
| O ator Raguna é atualizado por `FUN_80074EB8` (lista `0x8046B7E4`) com `+0x54/+0x0C/+0x10`, **sem** stick | `decomp_002.c:12494-12528`; §37 | C |
| O controlador `0x8036F2C8` (único leitor stick→posição fora do Player) é **singleton de montaria** (cena 7, `0x1F41`) | §29/§30/§33 | C |

### 1.3 Consequência: o que **morre** e o que **sobrevive**

| Arquitetura | Status |
| --- | --- |
| Duplicar `DAT_80571140` para "ganhar" um segundo Raguna | **MORTA** - 34 funções/163 sítios no global; teardown `FUN_800B29B0` zera o global incondicionalmente **[SUPERADO: a zeragem ocorre dentro de `if (+0x140() != 0)`]** (§36/§38); e não move o ator |
| Ancorar o ator Raguna ao Player Object (`+0xE0`) | **MORTA** — elo inexistente fora de montaria (C) |
| **Segundo Player Object** (2ª instância da fábrica) com escopo de canal | **VIVA** — FE (§34/§39/§40) |
| Ator P2 comandado por `ctrl[1]` + alternância `+0x3314` | **VIVA só para ações/bindings** (não para stick) — §28/§37 |

**Conclusão operacional:** mover um segundo **corpo** exige um segundo **Player Object**.
O ator Raguna (pool `0x80363E80`) é o corpo cosmético/scriptado; quem tem física e stick é
`DAT_80571140`. Duplicar o ator não dá controle; duplicar o Player é o único caminho de
movimento.

---

## 2. FASE B — SEGUNDO PLAYER OBJECT → **PROJETO FECHADO (não executado)**

### 2.1 Criação (C)

```
FUN_800EB4F0(caso) → aloca 0x16A8 B → FUN_8014FB80 (base) → +0xC4 FUN_8007E210 → +0xC0 FUN_800AFB38
                    → vtable 0x80366250; nó +0x1668; ações +0xDA4; animação +0x166C
FUN_80075094       → grava DAT_80571140 = obj; registra nó em 0x8046AD74; obj+0x15C = nó
```

`FUN_80075094` **sempre** sobrescreve o global (§39) → **não usar**. Registro manual
`FUN_8007B03C(&0x8046AD74, obj)` + `obj+0x15C` é estruturalmente possível (**H**, §39/§40).

### 2.2 Update de P2 sem tocar P1

Dois caminhos (C, `decomp_001.c`):

- **direto**: `FUN_8005A4F0` fase 2 chama `DAT_80571140+0x0C` — **só serve P1** (lê o global).
- **por lista**: fase 4 varre `0x8046AD74` e chama `+0x0C` de cada objeto com `+0x9C<0` e
  `+0x140()==0`. **Este é o caminho de P2**: basta o nó de P2 estar na lista e seu `+0x1A8`
  (`+0x140`) ser 0. `FUN_8005A814` fase análoga cobre `+0x10`.

**Escopo necessário:** como `+0x0C`/`+0x10` do Player podem ler o global internamente
(`FUN_800B3C44`→`FUN_8007E314`→`+0x170`), o update de P2 roda sob **save/restore de
`DAT_80571140`** (4 B), igual ao padrão C2 já validado para o manager.

### 2.3 Bloqueios conhecidos e mitigação

| Bloqueio | Evidência | Mitigação |
| --- | --- | --- |
| bit 31 de `+0x9C` (gate de update) sem escritor explícito | §38/§39 (varredura Capstone: 0 escritas) | herdar o valor do heap/template; **verificar em runtime** antes de POC. **[SUPERADO: `FUN_80061FF8` zera `+0x9C`; herdar do heap não se sustenta.]** |
| teardown `FUN_800B29B0` zera o global incondicionalmente **[SUPERADO: só dentro de `if (+0x140() != 0)`]** | `decomp_004.c:12219` (§36) | correção de identidade `if (DAT_80571140==self) DAT_80571140=0;` (proposta, não aplicada) |
| `DAT_8049E2E0[idx]` não decrementado | §36 (C) | aceitar vazamento na POC (1 instância) ou corrigir junto |
| tabela de ações global `DAT_805711D4+0x128` | §35/§41 (76 métodos, 0 escritas globais em profundidade) | **FE** de que é compartilhável; risco residual nos 3 métodos com RNG/contador |
| registro de render do nó | P (§36) | validar por leitura de `+0x1668` e do nó |

---

## 3. FASE C — CONTROLE / CANAL 1 → **FECHADA (estática)**

| Fato | Evidência | Status |
| --- | --- | --- |
| 4 canais KPAD nativos; bloco `0x954` B em `0x803BF6E8+ch*0x954`; input em `+0x844` | §34 | C |
| `DAT_805711C8` = índice de jogador (0–3); **só recebe 0** no DOL (`FUN_800A8424`) | §34 | C |
| `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)` via `RefreshPlayerInputPointers` (`0x800A8474`) | §34 | C |
| `GetPlayerInputStruct` = `0x803BFF2C + idx*0x954` → canal 1 = `0x803C0880` | §34 | C |
| stick `+0x58/+0x5C` escrito por `ProbeControllerType` (`0x80043540`) a partir de KPAD | §34 | C |

**Conclusão:** o canal 1 **existe e é lido** pelo KPAD; o jogo simplesmente nunca o seleciona.
**Escopo de input de P2 (projeto):**

```
save = DAT_805711C8
FUN_800A8424(1)                    # índice = 1
RefreshPlayerInputPointers()       # DAT_805711CC → struct do canal 1
FUN_800B00C0(player2, stick)       # intenção de movimento
FUN_800A8424(save); Refresh...()   # restaurar
```

O stick de P1 (`ctrl[0]`) e o bitmap `0x8049287E` **não** são tocados nesse escopo.
**Resta provar em runtime:** que um controle no canal 1 entrega valores no Dolphin
(gate `CHANNEL1_INPUT_CONFIRMED`).

---

## 4. FASE D — INDEPENDÊNCIA VISUAL → **PROJETO FECHADO, risco mapeado**

| Item | Fato | Status |
| --- | --- | --- |
| Desenho | cadeia `FUN_800318A8→FUN_800317E0→ent+0x5C→FUN_8007C164→FUN_80031620→GX`; nó do Player `+0x1668` | C |
| Animação | `FUN_800F31D8` recebe **entidade e componente** explicitamente (`r3`,`r4`); tabelas por **classe×componente** (`DAT_8049F1B0`, `DAT_80338D00`) | C |
| Compartilhamento | tabelas de animação são **por classe** → dois Players compartilham as tabelas (leitura) | C |
| `FUN_800EF88C` (contador global de animação) | registra/contabiliza; impacto sobre 2 Players **P** | P |
| Câmera | classe própria; ligação estática só com `pool[0]` (ajuste de Y) | FE fraco; alvo primário P |

**Conclusão:** animação e desenho são **por instância** (dados) sobre **tabelas por classe**
(leitura compartilhada) → dois Players não colidem na leitura. O único risco aberto é o
contador `FUN_800EF88C`, que precisa de 1 leitura em runtime para fechar (não bloqueia a POC;
é observável).

---

## 5. FASE E — ESTABILIDADE → **CRITÉRIOS DEFINIDOS, execução pendente**

| Área | Fato / risco | Status |
| --- | --- | --- |
| Colisão | dados de colisão são globais de cena (mapa); dois Players consultam o mesmo mapa | FE (não testado com 2) |
| NPCs/eventos | NPCs usam `FUN_80067CF0` (mesma cadeia visual, sem ctrl) | C |
| Transição de área | `FUN_800A7C60` reconstrói por slot; `FUN_80073584` zera os 33 pool | C; comportamento com 2 Players **P** |
| Destruir P2 sem afetar P1 | depende da correção de identidade do teardown (§2.3) | P até aplicar |
| Teste prolongado | exige Dolphin | P |

---

## 6. O QUE RESTA — e por que exige autorização

Toda a investigação **estática** das Fases A–E está fechada. Restam **três** verificações que
só existem em runtime, e **nenhuma pode ser feita sem sessão Dolphin autorizada** (regra 9 do
projeto: leitura/escrita e sessão exigem autorização):

| # | Verificação | Resolve | Como (read-only) |
| --- | --- | --- | --- |
| V1 | `pool[ativo]+0xE0 == 0` **e** Δposição(Player) ≠ Δposição(ator) durante caminhada | confirma Fase A (desacoplamento) | monitor C++ existente, 1 coleta 30 s |
| V2 | controle no canal 1 entrega stick em `0x803C0880+0x58/0x5C` | gate `CHANNEL1_INPUT_CONFIRMED` | `rfcoop test input --channel 1` (leitura) |
| V3 | bit 31 de `Player+0x9C` está setado no objeto criado pela fábrica | gate de update de P2 | leitura de `player+0x9C` |

**Nenhuma dessas três exige escrita.** Todas usam ferramentas já existentes (monitor C++,
`rfcoop memory`), sem criar monitor novo e sem alterar o jogo.

---

## 7. DECISÃO

- **Fase A: FECHADA (estática).** Raguna visível ≠ movido pelo Player Object. C.
- **Fase B: PROJETO FECHADO.** Segundo Player Object pela fábrica + registro manual + update
  por lista + escopo de `DAT_80571140`; correção de identidade no teardown.
- **Fase C: FECHADA (estática).** Canal 1 = `0x803C0880`; escopo `DAT_805711C8`.
- **Fase D: FECHADO com 1 risco observável** (`FUN_800EF88C`).
- **Fase E: critérios definidos**, execução depende de V1–V3.
- **POC: NÃO APROVADA** — depende de V1–V3 (todas somente-leitura) e da correção de
  identidade do teardown.

**Próxima ação única:** executar **V1** (uma coleta read-only de 30 s com o monitor C++
existente) — é o teste que fecha a Fase A empiricamente e libera o trabalho de implementação
do segundo Player Object. Não requer escrever na memória.

**Se V1 confirmar o desacoplamento:** a arquitetura definitiva é "2º Player Object com escopo
de canal", e o primeiro código a escrever será o registro manual do P2 (§2.1) + escopo de
update (§2.2) — cada passo com backup/rollback e autorização por operação.
