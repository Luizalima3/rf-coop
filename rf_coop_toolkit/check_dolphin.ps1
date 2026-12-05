$env:DME_DOLPHIN_PROCESS_NAME = 'Dolphin.exe'
Set-Location 'c:\Users\JAN\rf coop'
# 0x80570FF0 = 534332686 é um endereço fixo (não counter). O counter 18195
# congelado confirma core PAUSADO. O Dolphin clássico com -b + -s carrega
# pausado por design quando o savestate foi salvo com o core pausado.
# SOLUÇÃO: re-salvar o savestate COM o core rodando (F12 duas vezes não
# funciona sem UI). Alternativa: usar o hook GDB para RETOMAR o core:
# habilitar GDBStubEnabled=True + conectar + 'c' (continue) — retoma o core!
# Isso é o que funcionava antes. Reiniciar com stub e retomar via GDB:
Get-Process -Name 'Dolphin' -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 4
# ativa stub no ini
(Get-Content 'dolphin1\Config\Dolphin.ini') -replace 'GDBStubEnabled = False', 'GDBStubEnabled = True' | Set-Content 'dolphin1\Config\Dolphin.ini'
if (-not (Select-String -Path 'dolphin1\Config\Dolphin.ini' -Pattern 'GDBStubEnabled' -Quiet)) {
  Add-Content 'dolphin1\Config\Dolphin.ini' 'GDBStubEnabled = True'
}
Get-Content 'dolphin1\Config\Dolphin.ini' | Select-String 'GDB|Debug'
