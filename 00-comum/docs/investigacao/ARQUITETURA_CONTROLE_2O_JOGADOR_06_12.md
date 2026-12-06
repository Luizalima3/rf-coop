# Etapa 3.3 - Arquitetura escolhida: Objeto controlador independente para 2o jogador

## Decisao: Alternativa A - Criar objeto controlador independente

Racional:
- Menor risco de corromper estado global
- Permite controle totalmente independente
- Segue padrao do heroi original (0x804B9DA0)
- Permite associar Wiimote 1 (canal 1) ao 2o Raguna

## Plano de Implementacao

### 1. Alocar estrutura de controle em BSS livre
- Tamanho estimado: ~0x6000 bytes (baseado em 0x804B9DA0)
- Regiao candidata: 0x80408280 (apos cave) ou regiao BSS livre conhecida
- Verificar conflitos com mailbox (0x80408220-0x804082A0)

### 2. Inicializar estrutura
- Copiar campos relevantes de 0x804B9DA0
- Definir +0x3314 = 1 (indice do canal 1)
- vtable = 0x803C66C4 (mesmo do heroi) ou 0x80363E80 (Raguna)

### 3. Hook em FUN_800A2D40
- Interceptar chamada para entidade do slot 5
- Retornar ponteiro para novo controller em vez de ler ent+0x3314

### 4. Inicializar +0x3314 do pool 5
- Apontar para nova estrutura de controle
- Garantir que FUN_800A3580 possa configurar indice 1

### 5. Testar comandos 1/2/3
- Via dispatcher Keystone (ja validado)
- Verificar animacao independente
- Verificar movimento independente

## Proximos Passos
1. Identificar regiao BSS livre para alocacao
2. Montar cave Keystone para hook em FUN_800A2D40
3. Injetar e testar com autorizacao
