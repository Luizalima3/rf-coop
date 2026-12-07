# Relatório Geral do RF-Coop — Auditoria Completa 06/12/2026

**Versão testada:** commit local HEAD (branch principal), 06/12/2026.
`git status` limpo antes das correções; 2 correções de caminho aplicadas
(`disasm.py`, `teste_ppc_real_v4.py`) — detalhes em
`RESULTADOS_TESTES_COMPLETOS.md`.

---

## 1. Tabela-resumo

| Componente | Resultado | Evidência | Próxima ação |
| --- | --- | --- | --- |
| Spawn do 2º ator | PARCIALMENTE APROVADO | pool5 criado + registrado + visível (usuário confirmou 2 corpos); classe PC05 errada | re-spawn com slot liberado + `b=0x08` (§3 de `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md`) |
| Mesh | PARCIALMENTE APROVADO | PC05 carregada e renderizando (visual); PC07 requer classe correta na criação | aplicar fix de classe |
| Esqueleto | PARCIALMENTE APROVADO | próprio por entidade (`ent+0x3C`), mas com a classe errada acompanha PC05 | idem |
| Registro do ator | APROVADO | registro nativo com limite 9 pre-spawn (`no[1] 0x80489670 → pool5`) | — |
| Atualização por frame | APROVADO (estável, sem crash) | `FUN_8006454C` visita pool5 (Experimentos 6/8) | — |
| Controller Hook | NÃO TESTADO (bloqueador) | cave sobrepõe mailboxes (`AUDITORIA_CONTROLLER_DISPATCHER.md` §2) | mover caves para `0x80409000+` e regenerar |
| Dispatcher | NÃO TESTADO (bloqueador) | idem | idem |
| Controlador independente | NÃO TESTADO | estrutura `0x8048A100` inicializada à cega (campos sem evidência) | mapear estrutura real do herói antes |
| Movimento | NÃO TESTADO | depende de controller/dispatcher | D4/D5 |
| Animação | NÃO TESTADO | pool5 herdado do save está destruído (`+0x208=0`) | D7 após spawn válido |
| Renderização | APROVADO | 2 corpos na cena confirmados visualmente | manter |
| Câmera dupla | NÃO TESTADO (viabilidade estática ✅) | `AUDITORIA_CAMERA_DUPLA.md` | D9 por último |
| Estabilidade | PARCIAL | spawn válido estável; trocas de mesh crasham; registro manual na lista congela | D10 após tudo |

## 2. Respostas diretas

**1. O que já funciona comprovadamente?**

- Boot reproduzível e fixado (`PROCEDIMENTO_ABERTURA_DOLPHIN.md`).
- Spawn do 2º ator com registro nativo na lista de atores e
  **renderização confirmada** (2 corpos na cena).
- Cadeia de desenho mapeada por completo (estática + dinâmica).
- Causa raiz da classe PC05/PC07 identificada com evidência estática e
  validação ao vivo (`CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`).
- 101 testes estáticos PASS (18+35+22+16+10 + 15 de resolução dinâmica
  espera... total: 18+35+22+16+10+15 = 116).

**2. O que funciona parcialmente?**

- Spawn: criado e visível, mas com classe errada (Bianca) — fix
  candidato preparado e bloqueado pela pré-condição (slot liberado).
- Estabilidade: o 2º ator válido é estável; intervenções de memória
  (troca de mesh, registro manual) causam crash/congelamento.

**3. O que não funciona?**

- Controle independente (controller hook/dispatcher) — bloqueado por
  colisão de memória nas caves.
- Aparência Raguna (PC07) no 2º ator — fix pendente de slot liberado.
- Animação/câmera independentes — não testados (dependem dos anteriores).

**4. O que ainda não foi testado?**

- D1-D10 do `PLANO_TESTES_DOLPHIN.md` (todos exigem escrita na RAM,
  exceto D1).
- Dez comandos do dispatcher (só validação estática).
- `FUN_8009BF04` com estrutura de controlador não-nativa.

**5. Bloqueadores?**

1. **Colisão de memória** das caves do dispatcher com as mailboxes
   (bloqueador de todo o sistema de controle).
2. **Pré-condição do spawn** — slot 5 precisa estar liberado (com o
   pool removido da lista) para o re-spawn com classe correta.

**6. Próximo teste mais importante?**
Re-spawn do slot 5 com o slot liberado + `b=0x08` → se o 2º ator
aparecer como Raguna, o componente visual está 100% e o bloqueio
restante é só o controller/dispatcher.

**7. O projeto está pronto para o primeiro teste de controle independente?**
**Não** — o dispatcher não pode ser instalado nos endereços atuais
(colisão). Após mover as caves para `0x80409000+` e regenerar os
binários, sim.

**8. O que falta para o coop local verdadeiro?**

1. Re-spawn do 2º ator como Raguna (fix de classe).
2. Caves movidas + dispatcher instalado e validado (D2/D3).
3. Dez comandos validados um a um (D4-D6).
4. Animação independente confirmada (D7).
5. Câmera dupla (D9) — opcional para o "coop local" mínimo (a câmera
   única com 2 personagens já permite jogar juntos na mesma tela).
