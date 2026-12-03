Get-Process | Where-Object { $_.MainWindowTitle -match "Dolphin|Rune" } |
Select-Object Id, ProcessName, MainWindowTitle | Format-Table -AutoSize
