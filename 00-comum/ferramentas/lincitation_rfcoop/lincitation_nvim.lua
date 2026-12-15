-- Configuracao do cliente Neovim (lincitation-nvim) para o RF-Coop.
-- Requisitos: Neovim >= 0.11, binario `lincitation` no PATH, inference server
-- compativel com OpenAI. Coloque em ~/.config/nvim/lua/plugins/lincitation.lua
-- (lazy.nvim) ou adapte ao gerenciador instalado.
return {
  "lincitation/lincitation-nvim",
  main = "lincitation",
  opts = {
    cmd = {
      "lincitation",
      "--inference-server-address", "127.0.0.1:8080",
      "--model", "<modelo>",        -- preencher com o modelo do servidor local
      "--temperature", "0.2",      -- menor = mais determinístico para auditoria
    },
    filetypes = { "python", "markdown", "text" },
    root_markers = { ".git" },
  },
}
