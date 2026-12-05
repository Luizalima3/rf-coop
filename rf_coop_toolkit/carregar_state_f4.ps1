Set-Location 'c:\Users\JAN\rf coop'
# Hotkeys não chegam na janela. O Dolphin 2609b exige 'HotkeyEnabled'? verificar
# seção [Interface] e adicionar 'HotkeysEnabled = True' não existe...
# Alternativa DIRETA: o savestate é um arquivo carregável pelo próprio jogo?
# NÃO. O Dolphin tem linha de comando -s que JÁ carregava (comprovado —
# sessões antigas). O que mudou: o ini foi modificado (GDB removido por
# Where-Object... o ini atual está com DebugModeEnabled=False agora).
# Verificar o ini atual e o title bar:
Get-Content 'dolphin1\Config\Dolphin.ini'
(Get-Process -Name 'Dolphin').MainWindowTitle
