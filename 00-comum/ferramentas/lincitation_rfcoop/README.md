# Lincitation no RF-Coop

Camada complementar de auditoria estática por linguagem natural
(`https://github.com/lincitation/lincitation`).

## Arquivos

| Arquivo | Papel |
|---|---|
| `system_prompt.txt` | regras de auditoria do RF-Coop (memória, PowerPC, Dolphin, segurança, evidência) |
| `lincitation_nvim.lua` | configuração do cliente Neovim (`lincitation-nvim`) |

## Como o Lincitation usa o prompt

O servidor lê `./prompts/system_prompt.txt` **relativo ao diretório de trabalho
do processo** a cada requisição. O prompt do usuário chega por
`experimental/didChangePrompt` (comando `:PromptLSP` no Neovim) e é anexado ao
prompt de sistema.

Para usar as regras do RF-Coop:

```powershell
New-Item -ItemType Directory -Force "C:\Tools\rf-coop\lincitation-rfcoop\prompts" | Out-Null
Copy-Item "00-comum\ferramentas\lincitation_rfcoop\system_prompt.txt" `
          "C:\Tools\rf-coop\lincitation-rfcoop\prompts\system_prompt.txt" -Force
Set-Location "C:\Tools\rf-coop\lincitation-rfcoop"
lincitation --inference-server-address 127.0.0.1:8080 --model <modelo> --temperature 0.2
```

O `OPENAI_API_KEY` (se o servidor exigir) vem do ambiente; nunca versionar.

## Estado nesta máquina

- Rust 1.100.1 instalado, mas o build do Lincitation falha no link
  (`link.exe` do devkitPro/msys2 no lugar do linker MSVC; sem Windows SDK).
- Sem servidor de inferência compatível com OpenAI e sem chave configurada.
- Neovim não instalado; a configuração acima não foi executada.

Detalhes em `00-comum/docs/relatorios/RELATORIO_LINCITATION_AUDITORIA_RFCOOP.md`.
