Add-Type @'
using System;
using System.Runtime.InteropServices;
public class FG {
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int n);
    [DllImport("user32.dll")] public static extern IntPtr SetFocus(IntPtr h);
}
'@
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$h = $proc.MainWindowHandle
[FG]::ShowWindow($h, 9) | Out-Null
Start-Sleep -Milliseconds 300
[FG]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 200
[FG]::SetFocus($h) | Out-Null
Write-Output "foreground dado a janela do Dolphin"
# Agora pressiona SPACE (padrao de pausa em Dolphin Qt) e F10
Add-Type -AssemblyName System.Windows.Forms
foreach ($k in @(' ', '{F10}')) {
    [System.Windows.Forms.SendKeys]::SendWait($k)
    Start-Sleep -Milliseconds 800
}
Write-Output "teclas enviadas"
