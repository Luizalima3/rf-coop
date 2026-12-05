Add-Type -AssemblyName Microsoft.VisualBasic
$p = Get-Process Dolphin | Select-Object -First 1
[Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
Start-Sleep -Milliseconds 400
Add-Type -AssemblyName System.Windows.Forms
[System.Windows.Forms.SendKeys]::SendWait('{F10}')
Start-Sleep -Milliseconds 800
Write-Output ('F10 enviado para ' + $p.Id)
