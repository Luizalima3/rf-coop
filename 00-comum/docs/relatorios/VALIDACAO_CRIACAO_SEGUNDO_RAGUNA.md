# Validação da Criação de Segundo Raguna

## Objetivo

Este documento detalha o processo de validação técnica para criar um segundo Raguna independente em Rune Factory Frontier usando o sistema de atores original.

## Pré-requisitos

- Jogo aberto no Dolphin com o mod co-op carregado.
- `dolphin-memory-engine` conectado (`dme.is_hooked()`).
- Sem hooks ativos que interfiram com a memória do jogo.

## Etapas de Validação

### Etapa 1: Auditoria do estado atual

Executar:
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py status
```

Resultado esperado:
- Listagem de todos os 33 slots do pool (`DAT_804863D8`).
- Identificação do slot 7 como Raguna original (se presente).
- Estados dos slots (0=vazio, 2=ativo).
- Classificação dos slots (bytes em `0x8049B035/036`).

### Etapa 2: Validação do slot candidato

Executar (substituir SLOT pelo número desejado):
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py validar --slot SLOT
```

Verificações realizadas:
- Slot está vazio (`ptr == 0`).
- Estado é 0 (não carregando).
- Não referenciado na lista ligada (verificação simplificada).
- Classificação atual do slot.

Se qualquer verificação falhar, o comando aborta com mensagem clara.

### Etapa 3: Preparação (somente leitura)

Executar:
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py preparar --slot SLOT --pos X Y Z
```

Mostra o que seria escrito:
- Nova classificação do slot (`0x00/0x02` para Raguna).
- Posição proposta.
- Argumentos para a função de criação.

Nenhuma escrita é executada.

### Etapa 4: Criação (requer autorização explícita)

Executar:
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py criar --slot SLOT --pos X Y Z --confirm
```

**IMPORTANTE:** Este comando só executa após `--confirm`.

Ações executadas:
1. Escreve classificação do slot como Raguna.
2. **Não** executa a função de criação PowerPC (requer injeção separada).
3. Informa que a criação de ator requer injeção de código.

## Verificação pós-criação

Após executar o comando de criação (ou após injeção externa separada), executar:
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py status
```

Verificar:
- Slot agora tem ponteiro não-nulo.
- Estado mudou para 2.
- Posição do ator corresponde à proposta.
- Segundo Raguna visível no jogo.

## Limitações

- A criação real de ator requer injeção de código PowerPC (não implementada aqui por segurança).
- Esta ferramenta apenas prepara o slot e classificação.
- Movimentação independente requer implementação adicional da função de atualização.
- Sem sincronização de rede implementada.

## Segurança

- Todas as operações são reversíveis (escrita de classificação pode ser revertida).
- Nenhuma escrita na RAM além dos bytes de classificação.
- Nenhum hook ou injeção de código executada automaticamente.
- Comando de criação exige `--confirm` explícito.

## Referências

- `00-comum/docs/ENDERECOS.md` — endereços confirmados.
- `00-comum/historico/ESTADO_ATUAL.md` — estado atual do mod.
- `02-implementacao/C-dolphin/ponte-real/coop_bridge.py` — comunicação com DME.
- `decomp/out,0/decomp_002.c` — análise de FUN_800A4260 e FUN_80072D2C.
