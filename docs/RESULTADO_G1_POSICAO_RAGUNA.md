# RESULTADO_G1_POSICAO_RAGUNA

**Data:** 03/12/2026 · **Status:** CONCLUÍDA (com ressalva de breakpoint) ·
**Nenhuma escrita na RAM durante os testes.**

> **REVISÃO 03/12 (pós-auditoria — ver `AUDITORIA_SCRIPTS_G1_G2_03_12.md` §6):**
> a confirmação de `0x929C0000+0x248E4/EC` foi **rebaixada de CONFIRMADO
> para HIPÓTESE** — a reexecução do derivador dinâmico com o Raguna em
> movimento mostrou que +0x248EC lê ~1.2e22 (inválido como posição) e o
> padrão X de +0x248E4 acompanha a câmera (junto com dezenas de
> entidades). A confirmação original coincidiu com uma troca de mapa.
> **Novo candidato principal:** `pool[0] + 0x28CEC` (movimento
> independente da câmera) — aguardando protocolo de validação de 4 passos.
> As seções abaixo são preservadas como registro histórico do método.

---

## Pré-condições validadas nesta sessão

| Pré-condição | Estado | Evidência |
|---|---|---|
| Jogo rodando com Raguna visível | ✅ | capturas `diag_render.png` (taverna e Business District) |
| CPU a pleno regime | ✅ | duty 112% (após correção do GDBPort) |
| Input real chegando | ✅ | stick canal 0 variando ±1.0 em todas as direções (gamepad Xbox, canal 0, `WiimoteNew.ini`) |
| Loop KPADRead ativo | ✅ | 7 amostras/frame, `wpad_err=0`, `dev_type=2` |

## Teste da hipótese original (ator+0x84..+0x98 do slot 7)

**REFUTADO** como posição lógica corrente:

- `ator+0x84/88/8C` = (52.00, 1.00, 323.00) ficou **100% estático** com o
  Raguna andando pelo Business District (varredura de 0x1000 bytes do ator
  em 3 janelas: 0 bytes mudaram).
- Esses valores são a posição da **taverna** (mapa anterior) — são
  **spawn/última posição de entrada**, não posição corrente.
- Bônus: `ator+0x84..0x8C` **coincidia** com a matriz visual na taverna
  (52/1/323 = ent[3]/[7]/[11]) — coincidência de spawn, não causalidade.

## Posição lógica REAL — CONFIRMADA

**Local:** bloco **0x929C0000** (heap MEM2, instável entre sessões), campos:

| Offset | Papel | Evidência |
|---|---|---|
| **+0x248E4** (X) e **+0x248EC** (Z) | **posição corrente** | variam continuamente durante movimento (Z: 2966→2849→2537→2206→1894, ~65 un/s) |
| +0x24908 / +0x24910 | espelho defasado de A (copiado com 1 amostra de atraso) | t=10: B copia A; t=12..16: B = A(t−1) + 19.5 |
| +0x24920 | ângulo/direção (−0.99..−1.00 estável) | coerente com orientação |
| +0x2488C | altura/salto (23.71→20.51→29.96) | oscila durante caminhada |

Série completa (10 amostras × 2 s): estável quando parado
(1129.55/−1994.38 ×4), salto de referencial em troca de zona do mapa
(t=6), variação contínua e coerente durante caminhada (t=12..16),
convergência A=B quando parado.

## Metodologia (reprodutível)

1. `g1_verifica_input.py` — prova que o input do gamepad chega ao canal 0.
2. `g1_scan_posicao.py` — prova que a struct slot 7 (0x929EA3A0) não muda
   com movimento (refutação da hipótese original).
3. `g1_scan_global2.py` + filtro de floats plausíveis — varredura
   0x92900000-0x92B00000 em janelas de 5 s → candidatos no bloco
   0x929C0000.
4. `g1_confirmar_candidato.py` — monitoramento de 20 s → comportamento
   de posição (estável parado, contínuo andando, espelho defasado).

## Classificações

| Conclusão | Classificação |
|---|---|
| Posição lógica corrente = `0x929C0000 + 0x248E4/0x248EC` (X/Z), Y em +0x2488C região | **CONFIRMADO** (comportamento de posição medido) |
| `ator+0x84..0x8C` do slot 7 = posição corrente | **REFUTADO** |
| Slot 7 = Raguna | **PROVÁVEL** (callback 0x8007C164 confirmado por breakpoint em sessão anterior; a struct do slot 7 é estável entre cenas) |
| Base 0x929C0000 estável entre sessões | **HIPÓTESE** (heap MEM2 — deve ser derivada por varredura a cada sessão, como o resolvedor v9 faz) |
| Breakpoint em `FUN_800625B8` para cadeia completa ator→matriz | NÃO EXECUTADO (exige intervenção manual na UI; o GDB socket é a causa da pausa do core e deve permanecer `GDBPort=0`) |

## Próxima etapa (G2)

Com a posição lógica conhecida, o G2 (origem da matriz visual) pode ser
feito por **correlação de valores**: monitorar a matriz da entidade
visual (derivada via v9 online) e comparar com os campos do candidato
durante o movimento — sem precisar de watchpoint manual.
