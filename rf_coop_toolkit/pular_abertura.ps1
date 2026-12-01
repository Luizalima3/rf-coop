# Pula a abertura: Wii A + "-" simultaneos (teclado A + Q).
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class WiiCombo {
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, IntPtr extra);
}
"@
$p = Get-Process -Name Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $p) { Write-Output 'Dolphin nao encontrado'; exit 1 }
[WiiCombo]::SetForegroundWindow($p.MainWindowHandle) | Out-Null
Start-Sleep -Milliseconds 300
[WiiCombo]::keybd_event(65, 0, 0, [IntPtr]::Zero)   # A
[WiiCombo]::keybd_event(81, 0, 0, [IntPtr]::Zero)   # Q = "-"
Start-Sleep -Milliseconds 350
[WiiCombo]::keybd_event(81, 0, 2, [IntPtr]::Zero)
[WiiCombo]::keybd_event(65, 0, 2, [IntPtr]::Zero)
Write-Output "combo A+- enviado"
