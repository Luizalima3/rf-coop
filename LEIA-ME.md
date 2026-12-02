# Índice do projeto — Co-op Rune Factory Frontier

**Atualizado em: 2026-12-01**

Este arquivo é o **ponto de entrada**. Comece aqui.

---

## 1. Qual é o estado do mod?

👉 **`docs/ESTADO_ATUAL.md`** — o que funciona, o que falta, sem erro de versão antiga.

Resumo em uma linha: **o co-op por automação está funcional** (duas janelas do
ModernGekko trocam a posição do Raguna por UDP); o mod C nativo está compilado
mas depende de LLVM para ativar hooks.

## 2. Como eu rodo / testo?

👉 **`docs/COMO_RODAR.md`** — procedimento completo do ModernGekko (boot ~2 min,
variável `MODERNGEKKO_STATICRECOMP=0`, telas iniciais) e os `.bat` do co-op.

Atalhos:
- `port/ModernGekko/rfcoop/COOP_2_JANELAS.bat` → co-op real (host + guest)
- `port/ModernGekko/rfcoop/INICIAR.bat` → 1 janela, teste sintético
- `port/ModernGekko/rfcoop/README.md` → detalhes técnicos do mod

## 3. Quais endereços foram confirmados?

👉 **`docs/ENDERECOS.md`** — tabela única, com o que é fato e o que é hipótese.

## 4. Histórico / como chegamos aqui

- `AGENTS.md` — registro completo, mantido na raiz (não mover).
- `docs/LOG.md` — log de tentativas, uma mudança por linha.
- `docs/automacao.md` — protocolo de automação do ModernGekko (escrito pela IA anterior).

## 5. Arquivos antigos (histórico, NÃO usar como referência atual)

Os arquivos abaixo estão mantidos por segurança, mas podem conter informação
**desatualizada** (eles diziam "mod não funcional" antes da validação de hoje):

- `RESUMO_FINAL.md`
- `ESTADO_DO_PROJETO.md`
- `REQUISITOS_PARA_FINALIZAR.md`
- `PLAYBOOK_APLICADO.md`
- `DOCUMENTACAO_TECNICA_COOP.md`

Se houver conflito, **prevalece `docs/ESTADO_ATUAL.md`**.

## 6. Onde está cada coisa

| Pasta | Conteúdo |
|---|---|
| `port/ModernGekko/rfcoop/` | **MOD ATIVO** — scripts, `.bat`, README técnico |
| `port/ModernGekko/mod-template/` | template da ABI do ModernGekko |
| `port/ModernGekko/` | runtime (código-fonte do emulador/recomp) |
| `port/tools/` | CMake, Ninja e Zig (compiladores locais) |
| `port/binarios/` | binários validados do runner e do módulo |
| `rf_coop_toolkit/` | ferramentas de engenharia reversa (Dolphin/Ghidra) |
| `main_dol_extraido/` | desassemblagem e strings do `main.dol` |
| `docs/` | documentação consolidada |
| `arquivo/esbocos/` | pastas duplicadas da raiz (preservadas, não usar) |
| `port/ModernGekko/rfcoop/diagnostico/` | scripts de teste (não usar no dia a dia) |
| `port/ModernGekko/rfcoop/estados/` | pastas `automation_*` geradas (descartáveis) |

## 7. Regras do projeto

👉 `REGRAS.md` — em português, explicar sem jargão, não inventar endereços,
scripts rodam sozinhos e imprimem resultado.

---

## Aviso de segurança

Nenhuma ISO foi alterada. Nenhum save original foi modificado. Testes de
escrita na RAM foram reversíveis. O jogo não salva partidas feitas durante
sessões de teste com clone de ator.
