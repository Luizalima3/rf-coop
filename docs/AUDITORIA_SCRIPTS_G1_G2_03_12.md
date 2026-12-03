# AUDITORIA_SCRIPTS_G1_G2_03_12

**Data:** 03/12/2026 · **Status:** CONCLUÍDA ·
**Escopo:** verificar se as conclusões de G1/G2 são reproduzíveis a partir
dos scripts commitados, e se há endereços/pressupostos incorretos.

## 1. Verificação do Dolphin.ini (inconsistência documental apontada)

| Item | Estado verificado AGORA |
|---|---|
| `GDBPort` no ini local | **`GDBPort = 0`** ✅ (correção aplicada e ativa) |
| `DebugModeEnabled` | `True` (inalterado) |
| Porta 9090 | **não escuta mais** (netstat vazio) — Dolphin em execução (PID 6764) |
| Commit | contém **apenas o backup** `Dolphin.ini.bak-0312-comGDB` |

**Explicação da aparente contradição:** `dolphin1/Config/` não está
rastreado pelo git (configs locais de emulador não vão para o repo), então
o ini corrigido existe na máquina mas não no commit — a correção é
**verificável localmente**, não no repositório. A seção 8 do relatório
("nenhum arquivo de configuração alterado") referia-se ao **estado durante
o diagnóstico**; a 6a registra a **correção posterior autorizada**.
**Correção documental aplicada:** seção 8 reescrita para eliminar a
ambiguidade (v. patch abaixo no relatório de tela preta).

## 2. Problemas encontrados nos scripts G1/G2

| # | Problema | Gravidade | Onde |
|---|---|---|---|
| P1 | `g1_scan_global2.py` linha 21: bloco `(0x804863D8 - 0x80000000 + 0x80000000, 0x800)` é **redundante/quebrado** (a expressão resolve para 0x804863D8, ok, mas o `read` lê `0x800` **palavras** = 8 KB, passando do pool de 132 B — leitura válida mas com lixo além do pool) | baixa | g1_scan_global2.py |
| P2 | `g1_scan_global2.py`: blocos de MEM1 (0x80570000, 0x803BF000, 0x80500000) **não aparecem no output registrado** — os candidatos saíram só de 0x929C0000 (MEM2). O scan de MEM1 não foi retomado após achar o candidato → a posição lógica **também pode ter cópia em MEM1** (BSS estável!) não mapeada | **alta** — relevância para estabilidade entre sessões | g1_scan_global2.py |
| P3 | `g1_probe_lasso.py` linha 16: `ENT = 0x92A05990` **hardcoded** — era válido na taverna, inválido no Business District (heap muda por mapa). A leitura "ent range=−271" do relatório intermédio veio **dessa leitura inválida** (lixo/entidade morta) | **alta** — chegou a gerar dado errado num relatório intermédio (corrigido depois no próprio script, mas o hardcoded permanece) | g1_probe_lasso.py |
| P4 | `g2_identificar_raguna.py` linha 30: `MATS` hardcoded com endereços **de uma execução específica** (0x929FC9D0..FD4C0) — não reproduzível noutra sessão | **alta** | g2_identificar_raguna.py |
| P5 | `g2_resultado.py` docstring (linhas 2-4): afirma "E7 mudando continuamente" — **conclusão invertida**: a execução real mostrou E7 **congelada** (a matriz do slot 7 não era a do Raguna no BD). O docstring descreve uma expectativa, não o resultado | média (documental) | g2_resultado.py |
| P6 | **Endereço base 0x929C0000 hardcoded** em `g1_confirmar_candidato.py`, `g2_procura_mundo.py`, `g2_resultado.py` — **não derivado**. O relatório G1 reconhece isso como HIPÓTESE, mas nenhum script deriva a base dinamicamente | **alta** — reproduzibilidade | todos os G1/G2 confirmatórios |

## 3. Reprodutibilidade das conclusões

| Conclusão | Reproduzível com os scripts commitados? |
|---|---|
| G1: posição lógica em 0x929C0000+0x248E4/EC | **Parcial** — `g1_scan_global2.py` refaz a descoberta (varre o bloco), mas os confirmatórios assumem a base hardcoded. Falta o passo de **derivar a base** |
| G1: refutação de ator+0x84..0x8C | ✅ Sim — `g1_scan_posicao.py` (3 janelas, 0 bytes mudando) é autocontido (ATOR=0x929EA3A0 também hardcoded, mas o slot 7 é lido do pool e é estável entre sessões — CONFIRMADO nesta e na sessão anterior) |
| G2: cadeia pos→ator→matriz view | **Parcial** — a confirmação usou `0x929E4908/910` e `0x929FE488/8C` **encontrados numa varredura não commitada** (o passo que achou esses endereços foi `g2_procura_mundo.py`? Não: esse procura cópias da posição; os endereços de cópia saíram dele, ✅; mas o passo de correlação `g2_resultado.py` usa ent7 derivado por v9, ✅ — reproduzível com v9 online) |
| G2: matrizes 0x929FC9D0.. são view-space | ✅ Sim — `g2_sweep_movimento.py` (REF dist ≈ matrizes dist) é o teste, reproduzível |

## 4. Correções necessárias (para tornar reproduzível)

1. **Derivar a base da posição lógica dinamicamente**: re-executar
   `g1_scan_global2.py` (que descobre o bloco) e passar a base descoberta
   aos confirmatórios via argumento — ou escrever um script único
   `g1_fluxo_completo.py` (descobrir → confirmar).
2. **Remover ENT hardcoded** de `g1_probe_lasso.py` → usar v9 online.
3. **Corrigir docstring** de `g2_resultado.py` para descrever o resultado real.
4. **Completar o scan de MEM1** (P2) — procurar cópia da posição em BSS
   (endereço estável entre sessões, valioso para a cave).
5. Atrelar a base descoberta a um **snapshot/offset relativo ao pool**
   (0x929C0000 − 0x929E48E0(slot0) = −0x248E0 — se esse offset for
   estável, dá para derivar de pool[0], que é estável).

## 5. Ponto 5 prometido: offset relativo ao pool — verificação imediata

Executada nesta auditoria (Dolphin vivo, BD):

- pool[0..32] = 0x929E48E0..0x929FBE00 (passo 0x5C0) — **idêntico à
  sessão da descoberta**;
- base posição lógica = 0x929C0000;
- offset base_pos − pool[0] = **−0x248E0**.

Se esse offset se mantiver após reinício do Dolphin (heap regenerado), a
derivação fica: `base_pos = pool[0] − 0x248E0` — reproduzível. (Teste de
reinício pendente; registrado como próximo passo.)

## 6. Reexecução do derivador dinâmico — NOVO resultado que REVISITA G1

O `g1_derivador_final.py` (derivação dinâmica, sem hardcoded) rodou com o
Raguna em movimento e produziu:

1. **+0x248EC agora lê ~1.2e22** (float inválido como posição) — o campo
   que o G1 confirmou como Z **não é Z constante entre mapas**. O X de
   +0x248E4 também veio com padrão de câmera (320→90, junto com dezenas
   de entidades, passo 0xC8).
2. **Único par que se move SOZINHO (não junto com a câmera):**
   **`0x92A0D5CC` (rel pool[0] = +0x28CEC): X 665→780, Z 99→−162** —
   valores plausíveis de mundo, movimento independente.

**Implicação para o relatório G1:** a confirmação original de
`0x929C0000+0x248E4/EC` foi **coincidência fortuita** (troca de mapa +
movimento simultâneo — os valores plausíveis mudaram na janela em que o
mapa trocou, o que parece movimento mas é reorganização de heap).
**Classificação revisada: HIPÓTESE** (não CONFIRMADO).

**Novo candidato principal:** o par que se move de forma independente da
câmera — de preferência validado por: estável quando parado, contínuo
quando andando, e contendo a posição CONHECIDA (spawn conhecido) após
troca de mapa. Próxima sessão deve validar `0x92A0D5CC (rel +0x28CEC)`
com esse protocolo de 4 passos.

## 7. Resumo da auditoria para o relatório G1/G2

| Conclusão original | Classificação revisada |
|---|---|
| G1: posição lógica = 0x929C0000+0x248E4/EC CONFIRMADO | **HIPÓTESE** (coincidência de troca de mapa; +0x248EC lê 1e22 agora) |
| G1: refutação de ator+0x84..0x8C | **MANTIDA** (a struct slot 7 é estática com movimento — CONFIRMADO por 2 métodos) |
| G2: cadeia pos→ator→matriz view CONFIRMADA | **HIPÓTESE** (dependia da base do G1; a correlação em si, com movimentação simultânea, pode ser reorganização de heap) |
| G2: matrizes 0x929FC9D0.. são view-space | **MANTIDO** (REF dist ≈ matrizes dist — comportamento coletivo, robusto) |
| G2: cópia no ator 0x929E4908/910 | **HIPÓTESE** (mesma base do G1) |
| Novo candidato: `pool[0]+0x28CEC` | **PROVÁVEL** (movimento independente da câmera; falta protocolo de validação completo) |
