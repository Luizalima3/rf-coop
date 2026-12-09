Add-Type -AssemblyName System.Windows.Forms;
(New-Object -ComObject WScript.Shell).AppActivate((Get-Process Dolphin|Select -First 1).Id) | Out-Null;
1..40 | ForEach-Object { [System.Windows.Forms.SendKeys]::SendWait('{RIGHT}'); Start-Sleep -Milliseconds 100 }
