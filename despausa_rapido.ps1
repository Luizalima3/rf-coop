Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName System.Windows.Forms
$p = Get-Process Dolphin | Select-Object -First 1
[Microsoft.VisualBasic.Interaction]::AppActivate($p.Id)
Start-Sleep -Milliseconds 300
[System.Windows.Forms.SendKeys]::SendWait('{F10}')
Start-Sleep -Milliseconds 600
Write-Output ('F10 para ' + $p.Id)
