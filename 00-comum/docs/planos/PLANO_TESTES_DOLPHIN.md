# Plano de Testes Dinâmicos no Dolphin — 06/12/2026

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Pré-condição geral:** Dolphin booted via
`PROCEDIMENTO_ABERTURA_DOLPHIN.md` (perfil `perfis/dolphin1`, `-b -s
RUFEMV.s05`, `CPUCore=0` Interpreter, `GDBStubEnabled=True`).
**Rollback geral:** restaurar backup dos bytes originais (todos os
procedimentos fazem backup antes da escrita) + reboot do savestate.

---

## D1 — Validação das regiões de memória (leitura, autorização não precisa)

**Objetivo:** confirmar que `0x80409000–0x80409200` e `0x80409400–0x80409420`
estão livres (zeros por todo o save).

**Procedimento:**

```python
import dolphin_memory_engine as d; d.hook()
for base, size, nome in ((0x80409000, 0x200, 'controller'), (0x80409100, 0x100, 'dispatcher')):
    dados = d.read_bytes(base, size)
    print(nome, 'zeros:', dados.count(b'\x00') == len(dados))
```

Também monitorar por N frames (leitura repetida) que permanecem zero.

**Critério de sucesso:** 100% zeros durante 5 s de leitura contínua.
**Rollback:** n/a (leitura).

## D2 — Instalação dos hooks (EXIGE AUTORIZAÇÃO)

**Procedimento (com os endereços propostos em
`AUDITORIA_CONTROLLER_DISPATCHER.md` §4):**

1. Regenerar `controller_hook.bin`/`dispatcher.bin` com Keystone nos
   novos bases.
2. `dispatcher_fix_v2.py --apply --confirm WRITE` (versão corrigida).
3. Verificação pós-escrita: `read_word` de cada patch + desmontagem.
4. Reboot do savestate para invalidar blocos JIT (Interpreter não
   precisa, mas o reboot garante estado limpo).

**Critério de sucesso:** todos os patches verificados por releitura;
frame counter avança após a instalação.
**Rollback:** `--rollback` + reboot.

## D3 — Validação do dispatcher (EXIGE AUTORIZAÇÃO)

**Procedimento:** instalar os hooks (D2), escrever
`MAILBOX_DISPATCHER(0x80409300) = {flag=1, cmd=1, A=0, B=0, C=0}`,
observar 5 s, ler flag (deve virar 0) e verificar que `FUN_8009BF04`
foi chamado (bp GDB opcional).

**Critério de sucesso:** flag consumida sem crash e sem efeito no
Raguna 1.
**Rollback:** reboot.

## D4 — Movimento Y (comando 1) — EXIGE AUTORIZAÇÃO

**Pré-condição:** spawn do 2º ator válido (PC07, árvore visual completa,
registrado na lista) — ver `AUDITORIA_SPAWN_SEGUNDO_RAGUNA.md` §6.

**Procedimento:** enviar `cmd=1, A=1000` (valor de analógico Y) por
3 s; tirar screenshots a cada 1 s; comparar posição do pool5
(`+0x84/+0x88/+0x8C`) antes/depois; **verificar que pool7 não se moveu**.

**Critério de sucesso:** pool5 desloca em Y (ou Z — eixo depende da
câmera) e pool7 permanece na posição original ±0.5.

## D5 — Movimento X (comando 2)

Idêntico a D4 com `cmd=2`.

## D6 — Demais comandos (0, 3-9)

Um por vez, com backup da mailbox e observação de 5 s cada. Registrar
para cada comando: efeito visível, efeito no pool7 (deve ser nenhum),
crash/congelamento.

## D7 — Animação

**Procedimento:** com o 2º ator visível, comparar
`pool5+0x208/+0x20C` antes e depois de movimento; capturar frames do
esqueleto (`ent5+0x3C → bones`) em 2 momentos e verificar diferença
(animação atualizando). Verificar que `pool7+0x208` não mudou junto.

**Critério de sucesso:** structs de animação independentes e
atualizando.

## D8 — Renderização

**Procedimento:** screenshots por 60 s com o 2º ator na cena; verificar
que ambos os corpos permanecem visíveis e que o jogo não congela.

**Critério de sucesso:** 2 corpos estáveis por 60 s sem crash.

## D9 — Câmera dupla (só após D1-D8)

**Procedimento:** interceptar o ponto de aplicação de câmera
(`FUN_8004CA7C`/`FUN_8004CC20`) e repetir o passe com a matriz do 2º
ator, trocando viewport/scissor. Alto risco — protótipo isolado antes.

## D10 — Estabilidade

**Procedimento:** com tudo funcionando, jogar por 10 min (transições de
cena, entrar/sair de prédio, salvar na cama), verificar que os dois
atores sobrevivem a transições e que o jogo não corrompe o save.
