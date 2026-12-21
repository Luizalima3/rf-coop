# TAREFA 47 — INTERPOLAÇÃO TEMPORAL OPCIONAL DO PUPPET
>
> 21/12/2026. Alteração local/offline na bridge Memory-Sync. Nenhum Dolphin aberto,
> nenhuma captura, nenhuma escrita de RAM, nenhum spawn/despawn. Sem commit/push.
> O padrão existente não muda: atraso 0 desliga interpolação. Não declarar melhoria
> visual ou de rede até validação com dois clientes reais.

## Objetivo

Continuar a frente principal sem depender de PC00N. A POC já entrega XYZ bidirecional,
mas o endpoint aplicava sempre o pacote mais recente no ciclo de 20 Hz. O protocolo
mantinha apenas `ultimo`, apesar da bridge ter intervalos e transientes medidos. Fazer
um amortecedor opcional com atraso temporal pequeno, sem extrapolar e sem interpolar
através de uma transição de cena/mapa.

## Alterações

1. `02-implementacao/C-dolphin/ponte-real/protocolo_coop.py`
   - `Receptor` mantém janela máxima de 32 estados validados, com instante local de
     recebimento; histórico é limpo se a fonte expira e volta após `max_idade_ms`.
   - `interpolado(atraso_ms)` interpola XYZ no tempo entre duas amostras, apenas se
     cena/mapa são iguais e o cursor está dentro do intervalo.
   - Não extrapola: se não há bracket temporal, retorna o estado recente. Se o pacote
     expira, retorna `None`, preservando a desativação segura da mailbox.
   - Formato RFCP v1, 56 bytes, validação de sessão/seq/idade permanecem intactos.
2. `02-implementacao/C-dolphin/ponte-real/endpoint_coop.py`
   - Adicionada opção `--interpolacao-atraso-ms`, padrão `0` (desligado).
   - Quando explicitamente positiva, usa `Receptor.interpolado()` antes da decisão
     existente de cena/mapa e aplicação à mailbox.
   - Valores negativos são rejeitados no argparse; nenhuma operação acontece por
     ativação implícita.
3. `00-comum/ferramentas/tests/test_protocolo_coop.py`
   - Testes determinísticos: valor interpolado, sem extrapolação/expiração,
     transição de mapa não interpolada e atraso negativo rejeitado.

## Verificação

- `python -m pytest 00-comum/ferramentas/tests/test_protocolo_coop.py 00-comum/ferramentas/tests/test_maquina_puppet.py -q`
  executado localmente.
- Suíte inteira (execução final): `python -m pytest 00-comum/ferramentas/tests -q` →
  **627 passed in 13.87s**; módulo testado também passou `py_compile`.
- Isso prova lógica offline e regressão da suíte, **não** qualidade perceptual, latência
  ou funcionamento da escrita em Dolphin.
- Uma instância Dolphin já estava aberta: PID **24664**, Dolphin 2609b JIT64 SC, janela
  Rune Factory Frontier. Não abri/fechei, conectei ou manipulei a instância; portanto
  nenhuma validação dinâmica foi feita.
- Há só uma instância identificada; além disso, não foi autorizada operação de endpoint
  (que escreve mailbox2). A/B com dois clientes permanece pendente.

## Como validar depois (sem escrita até autorização)

1. Fazer uma comparação A/B com dois Dolphins existentes, mesma cena/save/input e
   intervalo de coleta; iniciar endpoints com interpolação desligada e depois com
   `--interpolacao-atraso-ms 100` (só com a autorização de operação aplicável para a
   escrita habitual na mailbox2).
2. Comparar erro remoto-real, picos por segundo e atraso efetivo; aumentar atraso não
   é automaticamente melhor. Repetir em LAN se esse for o alvo.
3. Manter opção em 0 se o atraso adicional for perceptível ou os dados não mostrarem
   redução de jitter.

## Próximo passo

Quando houver dois clientes e autorização operacional, executar o A/B da seção acima.
PC00N/ownership continua um bloqueio separado: não tocar em `--apply`, não mudar
`REUTILIZACAO_SLOT5_COMPROVADA`, não despawnar e não fazer escrita para a frente PC00N.
