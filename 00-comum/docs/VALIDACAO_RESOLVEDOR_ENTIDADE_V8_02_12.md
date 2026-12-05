# Validacao do Resolvedor de Entidade v8

**Data:** 02/12/2026 · Arquivo novo: `00-comum/ferramentas/resolver_entidade_v8.py` (nao sobrescreve `teste_ram_epilogo.py`).

---

## 1. Arquitetura implementada (CONFIRMADO no codigo)

O resolvedor v8:
1. Varre os **33 slots** em `0x804863D8 + i*4`.
2. Valida cada ponteiro (`MEM1 0x80000000-0x81700000` ou `MEM2 0x90000000-0x94000000`).
3. Le `ator+0x70` (container); valida.
4. Le `container+0x38` (base) e `+0x3C` (stride).
5. Deriva `ent = base + 72*stride` (**72 e hipotese**, nao verdade).
6. Valida os 3 floats de translacao (`+0x0C/+0x1C/+0x2C`) com `math.isfinite`.
7. Le o callback em `ent+0x5C`.
8. Classifica o resultado.

**Nao escreve RAM.** Nao usa pool[7] fixo. Nao usa endereco de heap fixo.

---

## 2. Estados implementados

| Estado | Criterio |
|---|---|
| `FOUND` | exatamente um candidato valido |
| `NOT_FOUND` | nenhum container valido e nenhum ponteiro invalido |
| `INVALID_POINTER` | ponteiros sujos/fora de faixa |
| `UNKNOWN_SOURCE` | sem relacao identificavel com a cena |
| `MULTIPLE_CANDIDATES` | mais de um candidato valido |

`NOT_FOUND` **nao** e retornado quando a origem e apenas desconhecida — essa distincao foi implementada.

---

## 3. Execucao (NAO EXECUTADO)

O resolvedor exige conexao com o Dolphin via `dolphin_memory_engine`.

**Estado atual:** Dolphin encerrado, runner ModernGekko `state=stopped`. A missao nao autoriza reiniciar o Dolphin. Portanto:

| Cena | Resultado |
|---|---|
| Taverna | NAO EXECUTADO |
| Casa | NAO EXECUTADO |
| Igreja | NAO EXECUTADO |
| Exterior | NAO EXECUTADO |
| Transicao | NAO EXECUTADO |
| Cena com NPC | NAO EXECUTADO |
| Sem container no slot 7 | NAO EXECUTADO |

**Evidencia anterior reutilizada:** experimento `procurar_container_v8` (02/12) encontrou slots 0 e 1 com container valido no savestate de exterior, enquanto slot 7 tinha `+0x70=0` — motivando a varredura generalizada. Isso e **evidencia dinamica anterior**, nao desta execucao.

---

## 4. Limitacoes

- `FILHO_IDX=72` continua hipotese; o resolvedor registra o callback para validacao visual futura.
- `MULTIPLE_CANDIDATES` exige observacao em jogo para escolher o Raguna.
- Nenhuma cena foi testada nesta missao (Dolphin parado, sem autorizacao para reiniciar).

---

## 5. Classificacao

| Item | Classificacao |
|---|---|
| Resolvedor v8 criado sem sobrescrever o antigo | CONFIRMADO |
| Estados implementados | CONFIRMADO |
| Varredura de 33 slots | CONFIRMADO (codigo) |
| Validacao de finitos | CONFIRMADO (codigo) |
| Execucao em cenas | NAO EXECUTADO |
| Indice 72 correto | HIPOTESE |
| Slots 0/1 com container em exterior | CONFIRMADO (experimento anterior) |
