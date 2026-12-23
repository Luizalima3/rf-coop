# TAREFA 81 — Correção da identidade da origem RFCP e guardas V2

> Data: 23/12/2026. Legenda: C = confirmado estaticamente; D = confirmado por teste dinâmico/offline; H = hipótese; P = pendente; R = refutado.
> HEAD inicial esperado: `84e74cecc2b8037116cacff59ecc5efa4579a109`.
> Execução exclusivamente offline: sem iniciar/fechar Dolphin, abrir ROM ou savestate, escrever RAM, instalar hook/cave/patch, alterar save/ISO/perfil ou executar matriz dinâmica.

## Resultado técnico

- **C — RFCP V2 coleta a origem no slot local selecionado:** identidade do slot (slot, ponteiro, vtable, classe, raiz, IDs, `+0x260` e estado do bloco) é capturada antes da posição; a posição é lida usando o ponteiro capturado, sem resolver o slot novamente; frame/cena são conferidos durante a amostra e identidade/cena revalidadas depois. A geração recebe os campos dessa mesma origem. A validação do puppet slot 5 permanece separada como destino da aplicação e não condiciona a origem local.
- **C — bloqueio padrão de V2:** o contrato do rastreador distingue leitura `valido` de geração `confiavel`. Primeira observação e continuidade sem evidência são `presumida`; estabilidade não incrementa geração. RFCP V2 padrão bloqueia `confiavel=False`; best-effort não foi implementado nem ativado. A geração observada não prova que reutilização no mesmo endereço foi detectada.
- **C — RFP2:** a assinatura completa do ator de origem e a cena são comparadas antes/depois da leitura de pose/yaw. A identidade integral do puppet destino é capturada e revalidada antes da instalação e antes de aplicar pose, inclusive pelo caminho de interpolação. Divergência desativa mailbox, zera pose, interrompe e passa pelo `finally` de restauração; não há reinstalação dinâmica.
- **C — monitor UIA:** leitor expõe snapshot com JSON original, interpretação, idade e desatualização; amostra vencida continua preservando o JSON bruto, mas seu estado interpretado é desconhecido.

## Testes

- **D — offline:** testes do leitor de memória simulado exercitam origem RFCP local versus puppet, assinatura de origem e métrica de bloqueio; RFP2 cobre mudança de cena e identidade integral do destino; monitor cobre conteúdo UIA bruto e consulta vencida. A compatibilidade V1 e a validação única de epoch permanecem cobertas pelos testes de produção existentes.
- **D — testes focados:** testes dos fluxos RFCP, RFP2, epoch e monitor foram exercitados via pytest; `py_compile` passou para os quatro módulos alterados. A contagem consolidada desta execução é a suíte completa abaixo.
- **D — suíte completa:** `1010 passed` (referência T80 era 988). Resultado medido neste checkout; não é evidência dinâmica do Dolphin. `git diff --check` passou antes do commit.

## Estado e limites

- **R — afirmação anterior da T80 de que o código RFCP já associava a geração ao slot local:** a inspeção corretiva encontrou `ator=p5`; a posição era do slot selecionado, mas a geração era derivada do puppet remoto. O relatório T80 foi anotado para não tratar a alegação como implementação demonstrada.
- **P — proteção completa contra mensagens de uma instância antiga:** não há sinal confiável de destruição/recriação se ponteiro e campos observados forem reutilizados sem mudança.
- **P — V2 validada no Dolphin:** não foi executada validação dinâmica.
- **P — reutilização do slot 5:** continua não comprovada; `REUTILIZACAO_SLOT5_COMPROVADA=False` permanece inalterado.
- **H:** nenhum novo comportamento do Dolphin foi inferido nesta tarefa.
