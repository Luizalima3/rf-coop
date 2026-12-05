# Status do projeto RF-Coop — 05/12/2026

## O que já funciona

- Leitura automatizada do `.dol` e do Ghidra via MCP (instância `RFF` conectada).
- Extração automática de pseudocódigo, assembly, XREFs e chamadores/callees.
- Compreensão das quatro estruturas de input (`0x803BFF2C + n*0x954`).
- Compreensão do ciclo de slots (33 slots, estados `0/1/2` em `0x804866FC + slot*0x34`).
- Cadeia nativa de criação mapeada: `FUN_800A4260` → `FUN_80072D2C` → `FUN_80072F78` → `FUN_800731EC`.
- Cadeia de desenho mapeada estaticamente até a execução de callbacks:
  `FUN_80031268` → `FUN_80030F50`/`FUN_80030DF0` → listas de grupos →
  `FUN_800318A8` → `FUN_800317E0` → callback em `entidade+0x5C`.
- Infraestrutura de hook corrigida e compilada (`hook.bin` 252 bytes, símbolos verificados).

## O que ainda não funciona

- Segundo Raguna visível e controlável na mesma instância.
- Controle independente: o jogo usa globais `DAT_805711C0` (herói) e `DAT_805711CC` (input ativo).
- Leitura dos campos de entidade em MEM2 com a build atual do DME.
- Conexão com o stub GDB do Dolphin (porta 9090 recusou conexão).
- Classificação de um slot livre como Raguna: nenhum slot livre gera `class_id` `0x23` sem ajuste.

## O que falta implementar / comprovar

1. Acesso de leitura a MEM2 para comparar slot 7 (Raguna) e slot 5 (candidato):
   - flags `+0x34`, ponteiro `+0x38`, subestrutura `+0x3C`,
   - byte `+0x61` (ordenação), short `+0x66` (lista final), callback `+0x5C`.
2. Confirmar se a entidade candidata entra na coleção percorrida por `FUN_80030D1C`
   e em qual dos três grupos (`+0x78`, `+0x80`, `+0x88`).
3. Confirmar se `FUN_800318A8` usa o mesmo contexto criado por `FUN_80030F50`.
4. Definir a forma segura de associar `class_id = 0x23` a um slot livre (sem alterar globalmente a tabela).
5. Projetar contexto de input por entidade para botões (`FUN_800A3220` já aceita entidade por parâmetro)
   e analógico (ainda depende de globais).
6. Somente após isso, planejar injeção com savestate, backup e reversão (já documentada).

## Bloqueios reais

- `dolphin_memory_engine.read_bytes(0x929EA3A0, n)` falha: MEM2 não acessível nesta build.
- GDB RSP em `localhost:9090` recusa conexão; o Dolphin ativo não é o que tem `GDBStubEnabled = True`.
- Sem essas leituras, não há evidência para afirmar por que o slot 5 não renderiza.

## Próxima ação técnica

Habilitar leitura de MEM2 (GDB stub/Dolphin com config correta ou DME compatível) e executar:

```
python 00-comum/ferramentas/comparar_entidade_raguna.py --json
```

com o jogo em campo, comparando slot 7 e slot 5 antes de qualquer escrita.

## Arquivos criados/alterados nesta etapa

- Criado: `00-comum/ferramentas/comparar_entidade_raguna.py`
- Criado: `00-comum/ferramentas/rsp_read.py`
- Criado: `STATUS_PROJETO.md`
- Atualizado: `00-comum/docs/RELATORIO_DESCOBERTAS_RF_COOP.md` (seção 10)

## Estado de conclusão

**Não concluído.** Nenhum segundo Raguna funcional foi demonstrado. Nenhuma injeção foi executada.
