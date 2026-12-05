# Ferramenta de Validação de Segundo Raguna

Esta ferramenta fornece diagnóstico e preparação para criar um segundo Raguna independente no sistema de atores original de Rune Factory Frontier.

## Instalação

```bash
chmod +x 02-implementacao/C-dolphin/testes/teste_segundo_ator.py
```

## Uso

### 1. Auditoria inicial
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py status
```

### 2. Validar slot específico
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py validar --slot 1
```

### 3. Preparar criação (somente leitura)
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py preparar --slot 1 --pos "52.0 1.0 323.0"
```

### 4. Executar criação (requer confirmação)
```bash
python 02-implementacao/C-dolphin/testes/teste_segundo_ator.py criar --slot 1 --pos "52.0 1.0 323.0" --confirm
```

## Segurança

- Todas as operações são reversíveis.
- Nenhuma escrita na RAM além dos bytes de classificação.
- Comando de criação exige `--confirm` explícito.
- Nenhuma injeção de código é executada automaticamente.

## Referências

- `00-comum/docs/VALIDACAO_CRIACAO_SEGUNDO_RAGUNA.md` — documentação completa.
- `00-comum/docs/ENDERECOS.md` — endereços confirmados.
- `decomp/` — análise de funções PowerPC.