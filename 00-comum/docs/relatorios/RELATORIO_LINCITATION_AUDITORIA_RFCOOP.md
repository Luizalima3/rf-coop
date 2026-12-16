# Relatório Lincitation × auditoria RF-Coop

**Data:** 15/12/2026
**Branch:** `integracao-lincitation-auditoria` (criada a partir de `main` `24e0a81d`)
**HEAD de referência:** `24e0a81d1ea380c91fff34fc70f321b051cdea2e`
**Natureza:** configuração de ambiente + auditoria estática manual + testes offline.
**Dolphin:** não utilizado nesta tarefa.

> **A integração do Lincitation NÃO está funcional nesta máquina.** Não houve
> diagnóstico gerado pela ferramenta. As correções abaixo vêm de revisão manual
> usando as mesmas regras que seriam dadas ao Lincitation. A POC do segundo
> jogador continua **NÃO APROVADA**.

> **[ATUALIZAÇÃO 15/12/2026]** A integração foi posteriormente compilada e
> executada com Ollama. Ver §9. O texto acima descreve a primeira tentativa e
> fica como histórico.

---

## 1. O que é o Lincitation (investigado no fonte oficial)

- Servidor LSP em Rust (tower-lsp), comunicação por STDIO.
- Não gera diagnósticos sozinho: envia o documento indexado (`palavra[id]`), o
  prompt de sistema e o prompt do usuário para um **servidor de inferência
  compatível com OpenAI** (chat completions com JSON schema estrito).
- Prompt de sistema padrão embutido; um `./prompts/system_prompt.txt` relativo ao
  **diretório de trabalho do processo** substitui o padrão e é relido a cada
  requisição.
- Prompt do usuário via `experimental/didChangePrompt` (comando `:PromptLSP` no
  cliente Neovim).
- Diagnósticos são *pull* (`textDocument/diagnostic`); não usa
  `publishDiagnostics`. Antes de novo prompt é preciso cancelar a requisição
  pendente com `$/cancelRequest`.
- Capacidades: `textDocumentSync = Full`, `diagnosticProvider` sem dependência
  entre arquivos, `experimental.didChangePrompt = true`.
- Requer `OPENAI_API_KEY` no ambiente (enviado como bearer) quando o servidor de
  inferência exige autenticação.
- Cliente oficial: `lincitation-nvim` (Neovim >= 0.11), registrado via
  `vim.lsp.config`; `:PromptLSP` envia o prompt.
- MSRV: Rust 1.91.1.

Fonte clonada em `C:\Tools\rf-coop\lincitation`, HEAD `5eafcfc`
(`5eafcfc03106c7ae6d488c552e8b7dd56950be3f`).

---

## 2. Configuração realizada

| Item | Resultado |
|---|---|
| Rustup | instalado via winget (Rustup 1.29.3) |
| Toolchain | `stable-x86_64-pc-windows-msvc`, **rustc 1.100.1** (>= MSRV 1.91.1) |
| Lincitation | código-fonte clonado em `C:\Tools\rf-coop\lincitation` (fora do Git do RF-Coop) |
| Build | **FALHOU** (ver §3) |
| Neovim | **AUSENTE**; configuração do cliente preparada, não executada |
| Servidor de inferência | **AUSENTE**; nenhum modelo/chave configurado |
| Prompt RF-Coop | `00-comum/ferramentas/lincitation_rfcoop/system_prompt.txt` |
| Cliente Neovim | `00-comum/ferramentas/lincitation_rfcoop/lincitation_nvim.lua` |
| Instruções | `00-comum/ferramentas/lincitation_rfcoop/README.md` |

---

## 3. Impedimento exato do build

`cargo build --release` falha na etapa de link:

- o único `link.exe` no PATH é `C:\devkitPro\msys2\usr\bin\link.exe` (linker
  estilo Unix), que responde “extra operand”;
- **não há** linker MSVC (`link.exe` da Visual Studio) nem Windows SDK instalados;
- **não há** gcc/ld nativos (mingw) nem NASM para tentar o alvo
  `x86_64-pc-windows-gnu` (`aws-lc-rs` exige ferramentas de build no Windows).

Não instalei uma cadeia MSVC completa nem um toolchain mingw: seria uma alteração
grande de ambiente sem necessidade demonstrada, e mesmo com o binário pronto a
validação continuaria bloqueada por falta de servidor de inferência.

---

## 4. Arquivos auditados

- `00-comum/ferramentas/debug/carga_final2.py`
- `00-comum/ferramentas/debug/camada_leitura.py`
- `00-comum/ferramentas/debug/coleta_movimento.py`
- `00-comum/ferramentas/debugger_dolphin/coletar_posicao_pool0.py`
- `00-comum/ferramentas/debug/testes_faseB.py` (testes da Fase B)
- `00-comum/docs/relatorios/RELATORIO_SESSAO_20261215_FASE_B.md` (documentação da Fase B)

---

## 5. Diagnósticos

**Diagnósticos gerados pelo Lincitation: NENHUM** (a ferramenta não foi executada
nem compilada). A tabela abaixo é da **revisão manual** com as regras preparadas
para ele. Não é saída de IA.

### Problemas confirmados e corrigidos

| # | Arquivo:linha | Problema | Gravidade | Correção |
|---|---|---|---|---|
| 1 | `camada_leitura.py` `_verificar_acesso` | MEM2 nunca era validada; um mapeamento errado passaria | ALTA | lê a vtable de `pool[0]` em MEM2 e exige sucesso |
| 2 | `camada_leitura.py` `_conectar` | handle vazava em erro após `OpenProcess` | MÉDIA | `CloseHandle` em todos os caminhos |
| 3 | `camada_leitura.py` `_conectar` | erro genérico escondia “OpenProcess falhou” × “MEM1 inválida” | BAIXA | mensagens por PID e motivo |
| 4 | `camada_leitura.py` `ler` | `n` não validado; leitura podia cruzar o fim de MEM1/MEM2 | MÉDIA | exige janela inteira dentro de uma região |
| 5 | `camada_leitura.py` `pronto_para_coleta` | vtable apenas plausível era aceita como objeto válido (viola a regra do projeto) | ALTA | `avaliar_prontidao` exige vtable conhecida; função pura testável |
| 6 | `camada_leitura.py` constantes `VT_RAGUNA_*` | nomes/comentários afirmavam identidade não provada | MÉDIA | valores preservados; comentário explica que a identidade é histórica/não provada |
| 7 | `carga_final2.py` `focar` | escolhia a primeira janela Dolphin, sem relação com o PID conectado | ALTA | filtra a janela pelo PID de `SessaoLeitura` |
| 8 | `carga_final2.py` `main` | gravava em `EV` antes de criar o diretório | MÉDIA | `EV.mkdir` antes da escrita |
| 9 | `carga_final2.py` `foto` | retorno de `PrintWindow` ignorado; recursos GDI não liberados | MÉDIA | valida `GetWindowRect`, avisa se `PrintWindow != 1`, libera bitmap/DC |
| 10 | `coleta_movimento.py` `main` | handle vazava em exceção | MÉDIA | `try/finally: sess.fechar()` |
| 11 | `coleta_movimento.py` `main` | argv inválido derrubava com traceback | BAIXA | validação com mensagem |
| 12 | `coletar_posicao_pool0.py` | validava 4 bytes mas lia uma janela de 0x24 | MÉDIA | valida a janela inteira; erros de leitura explícitos |
| 13 | `testes_faseB.py` `MemoSimulada.ler` | leitura parcial virava sucesso com zeros (dado falso) | ALTA | exige cobertura integral, senão `None` |
| 14 | `testes_faseB.py` KPAD | valor `int` era descartado em silêncio e o teste passava por valores fixos do mock | ALTA | mock rejeita não-bytes; KPAD fornecido como bloco real de 0x900 |
| 15 | `testes_faseB.py` prontidão | o mock reimplementava a lógica e o teste não exercitava a produção | ALTA | delega a `avaliar_prontidao` real |

### Falsos positivos / alegações não sustentadas

- `hex(pool0 + 0x28CEC) == "0x92a0d5cc"` é só aritmética com um valor histórico;
  não prova que esse endereço seja a posição do jogador.
- `VT_RAGUNA_REF`/`VT_RAGUNA_POOL0` não provam identidade de personagem; os nomes
  foram mantidos por compatibilidade e os comentários corrigidos.
- `ponteiro_plausivel` continua sendo apenas um teste de faixa/alinhamento, não
  prova de objeto válido.

---

## 6. Testes executados (resultados reais, locais)

```text
python 00-comum/ferramentas/debug/testes_faseB.py
30 OK, 0 FALHA
"TODOS OS TESTES PASSARAM (dados simulados, sem conexão ao jogo)"

python -m pytest 00-comum/ferramentas/tests -q
185 passed

python -m py_compile <5 arquivos alterados>
OK
```

Sem CI configurado no projeto: são execuções locais.

---

## 7. Limitações

- Lincitation **não compilado** (linker MSVC/Windows SDK ausentes) e **não executado**.
- Sem servidor de inferência compatível com OpenAI, sem modelo e sem chave.
- Neovim ausente; configuração do cliente não validada.
- Nenhum diagnóstico de IA foi produzido; as correções são de revisão manual.
- Nenhuma validação no Dolphin nesta tarefa (sem sessão de jogo).

---

## 8. Próximos passos

1. Instalar Visual Studio Build Tools (workload C++) ou um toolchain mingw + NASM e
   compilar o Lincitation.
2. Subir um servidor de inferência compatível com OpenAI (local ou remoto) e
   definir `OPENAI_API_KEY` no ambiente (nunca no repositório).
3. Instalar Neovim >= 0.11 + `lincitation-nvim` e copiar o prompt para
   `prompts/system_prompt.txt` do diretório de trabalho.
4. Rodar a auditoria assistida nos mesmos arquivos e comparar com a tabela do §5.
5. Manter a POC do segundo jogador **NÃO APROVADA** até V1/V2/V3 e a coexistência
   real serem demonstradas.

---

## 9. Execução real com Ollama (15/12/2026)

O bloqueio de build foi resolvido sem MSVC: instalado o toolchain Rust
`stable-x86_64-pc-windows-gnu` + WinLibs (gcc/ld/nasm). O binário
`lincitation.exe` (19.711.674 B) foi compilado com sucesso.

| Item | Versão/estado |
|---|---|
| Rust | 1.100.1 (`stable-x86_64-pc-windows-gnu`) |
| WinLibs | 16.2.0 (POSIX/UCRT, com NASM) |
| Ollama | 0.40.19 |
| Modelos | `qwen2.5-coder:7b`, `qwen3:8b`, `llama3.1:8b` |
| Neovim | 0.13.0 em `C:\Tools\rf-coop\nvim-win64` |
| lincitation-nvim | clone em `C:\Tools\rf-coop\lincitation-nvim` |
| Harness LSP | `00-comum/ferramentas/lincitation_rfcoop/testar_lincitation_lsp.py` |

**Compatibilidade Ollama ↔ Lincitation:** testado `POST /v1/chat/completions`
com `response_format = {"type":"json_schema","strict":true,...}` no formato exato
do Lincitation. O Ollama aceitou e devolveu JSON válido conforme o schema
(latência ~30 s num prompt curto).

**Diagnósticos reais produzidos:**

| Arquivo | Prompt | Resultado |
|---|---|---|
| `exemplo_com_bug.py` (sintético) | “Sinalize leitura/escrita insegura, falta de validação de ponteiro e ausência de backup.” | **3 diagnósticos** (linhas 4-5, 8-9, 12-13), severidade 1 |
| `coletar_posicao_pool0.py` | prompt padrão do projeto | 0 diagnósticos |
| `camada_leitura.py` | prompt padrão do projeto | 0 diagnósticos |
| `coleta_movimento.py` (arquivo inteiro, 157 linhas) | prompt dirigido aos problemas da auditoria | **ERRO LSP `-32603` “Inference diagnostic has no range”** após **1041 s**; VRAM 5671–5885 MiB; `llama-server` ~836 MB; RAM livre ~4,5 GB; `ollama ps` 100% GPU |
| `coleta_movimento.py` (60 linhas) | mesmo prompt, temperatura 0,2 | **diagnósticos válidos em 6,8 s** (endereço absoluto hardcoded; ponteiro plausível sem validação) |
| `coleta_movimento.py` (60 linhas) | mesmo prompt, temperatura 0,8 | erro `-32603` “Inference server returned unknown word ID: 347” |

**Limitações:** o modelo local 7B é conservador e lento em arquivos longos; 0
diagnósticos **não** significa código correto (falso negativo). Cada diagnóstico
precisa de verificação manual, como na tabela do §5. A integração está funcional
no que foi testado: cliente → servidor Lincitation → inferência Ollama →
diagnósticos LSP.

**Limite observado em arquivos longos:** o arquivo inteiro de 157 linhas gerou
17 min de geração e terminou em erro de range; o mesmo código em fatias de 60
linhas, com temperatura 0,2, produziu diagnósticos válidos em ~7 s. Temperatura
0,8 no trecho produziu um ID de palavra inexistente. Recomendação: auditar por
fatias, temperatura baixa, um arquivo por vez.

---

## 10. GPU e fluxo OpenCode (15/12/2026)

- Ollama reparado (instalação CUDA incompleta) e agora detecta
  `library=CUDA`, RTX 2060 SUPER, 8 GiB (`inference compute ... compute=7.5`).
- Configuração: `OLLAMA_MAX_LOADED_MODELS=1`, `OLLAMA_NUM_PARALLEL=1`,
  `OLLAMA_CONTEXT_LENGTH=4096`, `OLLAMA_FLASH_ATTENTION=1`,
  `OLLAMA_KV_CACHE_TYPE=q8_0`; launcher `C:\Tools\rf-coop\iniciar_ollama_gpu.ps1`.
- Medição real com `qwen2.5-coder:7b`: `ollama ps` = **100% GPU**, contexto 4096;
  VRAM ~5,7 GB; tempo do teste sintético caiu para **12 s** (antes ~165 s em CPU).
- Novas ferramentas do projeto:
  - `00-comum/ferramentas/lincitation_rfcoop/testar_lincitation_lsp.py`
    (harness LSP; `--medir` registra VRAM/RAM/`ollama ps`; `--linha-base`
    converte linhas de trecho para o arquivo original; valida e registra o
    `system_prompt.txt` por caminho + SHA-256);
  - `00-comum/ferramentas/lincitation_rfcoop/auditar_rfcoop.py`
    (lote sequencial, fatiamento com sobreposição, validação de resposta,
    caminhos relativos sem colisão, `RESUMO.md` com falhas/ignorados/timeouts);
  - `.opencode/commands/auditar-lincitation.md` (comando `/auditar-lincitation`).
- **Execução em lote (14/12, fatia 60, sobreposição 10):**
  `coleta_movimento.py` → 4 fatias, 32 diagnósticos, **status ERRO** (parte 003:
  `unknown word ID: 151`) em 102,7 s; `exemplo_com_bug.py` → 4 diagnósticos, OK,
  17,8 s; `coletar_posicao_pool0.py` → 3 fatias, 32 diagnósticos, OK, 88,0 s.
  O prompt de sistema usado foi
  `C:\Tools\rf-coop\lincitation-rfcoop\prompts\system_prompt.txt`
  (SHA-256 `5e407c85…fdbef597`).
- **Causa do erro LSP:** ainda não provada. A falha por fatia (uma de quatro)
  mostra que não é simplesmente “arquivo longo”; a resposta bruta da inferência
  precisa ser capturada para saber onde o `range` se perde.
- A GPU é usada de forma **automática** (sem forçar GPU exclusiva); CPU/RAM
  continuam disponíveis se o modelo não couber na VRAM.

---

## 11. Correções da integração A–E (15/12/2026)

| # | Problema | Correção |
|---|---|---|
| A | harness podia sair com código 0 mesmo com diagnóstico inválido | `return 0 if resposta["status"] == "OK" else 1` |
| B | validação LSP incompleta e deslocamento antes de validar | `lsp_validacao.validar_diagnosticos`: `range.start/end`, `line/character` inteiros ≥ 0, `bool` rejeitado, limite de linhas, `end >= start`; o harness valida antes de deslocar |
| C | JSON inválido/truncado interrompia o lote | leitura protegida por `try/except (OSError, JSONDecodeError)` → status ERRO e o lote continua |
| D | contagem parcial confundia 32 diagnósticos com sucesso total | `RESUMO.md` mostra `32 (3/4 fatias)` e lista as fatias que falharam |
| E | comando OpenCode mandava usar o diretório padrão, mas passava `$ARGUMENTS` vazio | comando reescrito com os dois casos; `--alvos` vazio agora usa `debugger_dolphin` por padrão (testado) |

**Testes:** `00-comum/ferramentas/tests/test_validacao_lsp.py` (21 testes) cobre
diagnóstico válido, cada campo malformado, `bool`/float/negativo, linha fora do
documento, `end < start`, resposta com `error`/sem `result`, fatiamento com
sobreposição e comando sem argumentos. Suíte completa: **206 passed** (execução
local; o projeto não tem CI).

Os 32 diagnósticos de `coleta_movimento.py` continuam **não revisados** um a um:
são saída do modelo, não problemas confirmados.
