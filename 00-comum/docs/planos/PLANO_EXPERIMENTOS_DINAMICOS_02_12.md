# Plano de Experimentos Dinamicos — 02/12 (AGUARDANDO AUTORIZACAO)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**NENHUM experimento abaixo foi executado.** Todos exigem autorizacao explicita.

---

## 1. Ordem dos experimentos

| # | Experimento | Objetivo |
|---|---|---|
| 1 | Origem consumida por `FUN_800625B8` | Mapear `ator+0x84/+88/+8C` e `+0x90/+94/+98` em RAM |
| 2 | Entidade efetivamente desenhada | Confirmar qual entidade chega a `FUN_8007C164` |
| 3 | Matriz reconstruida | Confirmar se `FUN_802337A0` e chamada apos a cave no mesmo frame |
| 4 | Cave sem deslocamento | Injetar cave com `valid=0`; confirmar contador e estabilidade |
| 5 | Contador de chamadas | Verificar `counter` no mailbox apos N frames |
| 6 | Um eixo | Ativar target X com Y/Z zerados; ler matriz e screenshot |
| 7 | Tres eixos | Ativar X/Y/Z; verificar atomicidade (apos correcao do `.s`) |
| 8 | Persistencia 30 quadros | Confirmar delta unico (matriz reconstruida) |
| 9 | A/B com centroide | Comparar screenshot com/sem deslocamento, relativo ao fundo |
| 10 | Troca de cena | Repetir em taverna/casa/igreja |
| 11 | Ausencia/recriacao | Verificar estado `applied` apos desaparecer a entidade |

---

## 2. Registro obrigatorio por experimento

- Estado inicial, cena, entidade resolvida dinamicamente;
- Valor original e esperado;
- Valor observado e quantidade de quadros;
- Screenshot (quando visual);
- Resultado e efeitos colaterais.

---

## 3. Pre-requisitos antes de qualquer injecao

1. **Corrigir o `.s`:**
   - salvar/restaurar `r11`/`r12` (ou provar que nao sao vivos no chamador);
   - validar os tres eixos antes de qualquer `stfs` (atomicidade);
   - rejeitar `Inf` (nao apenas NaN);
   - considerar valor **absoluto** em vez de delta (matriz reconstruida).
2. Recompilar e comparar bytes com o binario atual.
3. Atualizar o teste unitario para refletir a nova logica.
4. Atualizar o parecer que afirma salvamento inexistente.

---

## 4. Riscos

| Risco | Mitigacao |
|---|---|
| `r11/r12` corrompidos | salvar em cells 24/28 da frame 0x40 (livres) |
| Aplicacao parcial (X sem Y/Z) | validacao atomica |
| Delta some | valor absoluto no store final |
| Estado `applied` global contamina 2a entidade | identificar entidade no mailbox ou um estado por entidade |
| Escrita em heap errado | resolver entidade por varredura, nao slot fixo |
| Corrupcao do original | backup dos bytes em `0x80233864` e da cave |

---

## 5. Trilhas separadas (preservar)

**Trilha A — MVP em rede:** sincronizacao Dolphin/Dolphin, mailbox, controle remoto, fonte de posicao do jogador, mapas. Pendencias: slot 7 so carregado na taverna; `0x8049912A` nao identifica mapa (valor 33 nos testes); regra da NPC fora da taverna indefinida.

**Trilha B — Segundo ator:** arvore secundaria, 73 filhos, back-pointers, callback `0x8007C164`, matriz visual. Risco: mesmo com dois corpos, modelo/esqueleto/animacao podem ser compartilhados — dois corpos visiveis **nao** significam dois personagens independentes.

---

## 6. Classificacao

| Item | Classificacao |
|---|---|
| Cena de taverna e o exterior diferem quanto ao container | CONFIRMADO (02/12) |
| `0x8049912A` nao e mapa | CONFIRMADO (valor 33) |
| Risco de recursos compartilhados na Trilha B | PROVÁVEL |
| Necessidade de valor absoluto | PROVÁVEL (logica; nao testado no jogo) |
| Ordem dos experimentos | PROPOSTA |
| Autorizacao para executar | **PENDENTE** |
