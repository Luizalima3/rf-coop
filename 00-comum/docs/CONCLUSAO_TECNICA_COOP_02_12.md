# Conclusao Tecnica — Co-op em Rune Factory Frontier (02/12)

---

## A. O que foi confirmado

| # | Descoberta | Evidencia |
|---|---|---|
| 1 | Ghidra conectado ao `main.dol` correto (RUFEMV, 13.232 funcoes) | `list_open_programs` |
| 2 | `FUN_802337A0(A,B,C)` = multiplicacao; C reconstruida integralmente | decompile Ghidra |
| 3 | Translação de C em `+0x0C/+0x1C/+0x2C` | decompile Ghidra |
| 4 | `FUN_800625B8` tem 3 chamadores; `FUN_800F2C58 ← FUN_80067984` (ator jogador) | Ghidra xrefs |
| 5 | `FUN_800629E8` param_2 = vetor de 3 floats entrada/saida | decompile Ghidra |
| 6 | `FUN_80234380` = soma de vetores | decompile Ghidra |
| 7 | `FUN_80031620` monta matriz final e chama `FUN_8004CC20` (GX) | decompile Ghidra |
| 8 | `FUN_8007C164` tem 1 chamador (`FUN_8007C218`) | Ghidra xrefs |
| 9 | Cave real executada em Unicorn: 11/11 PASS | `teste_ppc_real_v8.py` |
| 10 | Bugs da cave confirmados por execucao real: nao atomica, Inf aceito, delta some, estado global | Unicorn |
| 11 | Resolvedor v8 criado (33 slots, 5 estados, sem heap fixo) | codigo novo |
| 12 | Cave v2 proposta com 5 correcoes | `.s` novo |
| 13 | Testes offline anteriores: 39/39 e 10/10 | relatorios existentes |

---

## B. O que foi refutado

| Hipótese anterior | Evidencia que refuta |
|---|---|
| "Parecer R5: cave salva r11/r12 em 24/28(r1)" | `.s` e bytes nao contem os saves |
| "Validacao de NaN protege a cave" | Unicorn: X e gravado antes de NaN em Y |
| "Inf e rejeitado" | Unicorn: Y=inf aceito |
| "Delta absoluto sobrevive a reconstrucao" | Unicorn: X volta a 0 apos reconstrucao |
| "Estado applied por entidade" | Unicorn: 2a entidade fica sem delta |
| "Slot 7 e sempre o Raguna" |`+0x70=0` em 02/12; slots 0/1 validos |
| "Simulacao Python prova execucao" | Unicorn mostrou comportamento diferente da simulacao atomica |

---

## C. Origem real da posicao — diagrama

```
ATOR LOGICO (ex.: 0x804B9DA0 / pool[slot])
  +0x84/+88/+8C = posicao candidata
  +0x90/+94/+98 = delta local
        |
   FUN_800625B8  (via FUN_800F2C58 <- FUN_80067984)
        |
   FUN_80234380(a,b,c)  ->  c = a + b
        |
   FUN_800629E8(param_1, &local_34)  ->  ajusta colisao
        |    FUN_80063D50 -> pool[0], DAT_8046B7E4
        |    FUN_80062AF4 -> terreno/animacao
        v
  param_1[+0x84] atualizado (+0x04/+08/+0C espelho)
        |
        |  (ligacao exata ainda DESCONHECIDA)
        v
  ent+0x50  (matriz da entidade de desenho)
        |
   FUN_8007C164 -> FUN_80031620
        |  FUN_802337A0(A=ent+0x50, B=esqueleto, C=buffer)
        |  FUN_80233964
        |  FUN_8004CC20 -> GX
        v
   TELA
```

**Classificacao do diagrama:** PROVÁVEL. Cada funcao e sua assinatura estao CONFIRMADO; a ligacao final `ator+0x84 → ent+0x50` e DESCONHECIDO.

---

## D. Estado da entidade do Raguna

- Resolvedor antigo usa `pool[7]` fixo — **inadequado** (slot 7 sem container em 02/12).
- Resolvedor v8 varre 33 slots, valida ponteiros, deriva candidato via `+0x70 → +0x38+72*0xC8`.
- Indice 72 e **hipotese**; callback em `+0x5C` e registrado para validacao visual.
- `MULTIPLE_CANDIDATES` exige observacao em jogo.
- **Execucao em cenas: NAO EXECUTADO** (Dolphin parado, sem autorizacao para reiniciar).

---

## E. Estado da cave

**`em desenvolvimento`** — nao pronta para autorizacao de teste dinamico.

- Cave original: bugs confirmados por execucao PowerPC real.
- Cave v2: proposta escrita, **sem binario, sem execucao Unicorn, sem correcao de f13/CR**.
- Nenhuma injecao, nenhuma escrita na RAM do jogo.

---

## F. Proximos testes (maior valor primeiro)

1. **G1** — breakpoint em `FUN_800625B8`, confirmar `ator+0x84/+90` com movimento real.
2. **G2** — watchpoint em `ent+0x50`, ligar `ator+0x84 → matriz`.
3. **G4** — referencial do target antes de compilar a v2.
4. **G5/G7** — identidade e A/B visual.

**Por que G1:** e o unico teste que elimina de uma vez a ambiguidade entre "posicao logica", "audio" (`0x804B9F14`), "colisao" e "matriz de desenho". Todo o resto depende dessa confirmacao.

---

## G. Arquivos

**Novos documentos:**
- `00-comum/docs/RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md`
- `00-comum/docs/VALIDACAO_RESOLVEDOR_ENTIDADE_V8_02_12.md`
- `00-comum/docs/ANALISE_RECONSTRUCAO_MATRIZ_DINAMICA_02_12.md`
- `00-comum/docs/AUDITORIA_CAVE_V2_02_12.md`
- `00-comum/docs/TESTES_POWERPC_OFFLINE_V2_02_12.md`
- `00-comum/docs/PLANO_TESTES_DINAMICOS_V2_02_12.md`
- `00-comum/docs/CONCLUSAO_TECNICA_COOP_02_12.md`

**Novos scripts/assembly:**
- `00-comum/ferramentas/resolver_entidade_v8.py`
- `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v2.s`
- `02-implementacao/A-gecko-powerpc/testes/teste_ppc_real_v8.py`
- `02-implementacao/A-gecko-powerpc/testes/diag_ppc_v8.py`

**Temporarios de saida:** `00-comum/logs/teste_ppc_real_v8_out.txt`, `00-comum/logs/diag_ppc_v8_out.txt`.

**Pacotes instalados no venv:** `unicorn 2.1.4`, `keystone-engine 0.9.2` (autorizado pelo usuario).

**Nenhum arquivo existente foi sobrescrito.**

---

## H. Git / seguranca

`git status` ao final sera apresentado na resposta.

Declaro expressamente:
- nenhum commit;
- nenhum push;
- nenhuma DLL removida ou adicionada;
- nenhum save sobrescrito;
- nenhuma ISO modificada;
- nenhuma escrita na RAM do Dolphin;
- nenhum hook ou codigo injetado sem autorizacao;
- nenhuma alteracao no `.gitignore`;
- nenhum arquivo apagado.

---

## I. Trilhas preservadas

**Trilha A (MVP rede):** sincronizacao Dolphin/Dolphin, UDP, mailbox, controle remoto — nao alterada. O marcador de item nao e personagem; a NPC vassoura teve movimento comprovado mas nao e o marcador.

**Trilha B (segundo ator):** arvore secundaria, 73 filhos, callback `0x8007C164` — nao abandonada. Dois corpos visuais nao implicam dois personagens independentes.
