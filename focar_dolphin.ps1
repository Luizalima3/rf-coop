Add-Type -AssemblyName Microsoft.VisualBasic
$p = Get-Process Dolphin | Select-Object -First 1
[Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
Start-Sleep -Milliseconds 800
Write-Output ('Dolphin ativado: ' + $p.Id)
