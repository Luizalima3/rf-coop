# Foca a janela do Dolphin com Win32 e envia uma tecla por scan code.
param([string]$Tecla = "A")
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class WinKey {
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr hWnd);
  [DllImport("user32.dll")] public static extern void keybd_event(byte vk, byte scan, uint flags, IntPtr extra);
  [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
}
"@
$proc = Get-Process -Name Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output 'Dolphin nao encontrado'; exit 1 }
$h = $proc.MainWindowHandle
[WinKey]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 400
$vk = [byte][char]::ToUpper($Tecla[0])
[WinKey]::keybd_event($vk, 0, 0, [IntPtr]::Zero)
Start-Sleep -Milliseconds 90
[WinKey]::keybd_event($vk, 0, 2, [IntPtr]::Zero)
Write-Output "tecla $Tecla (vk=$vk) hWnd=$h fg=$([WinKey]::GetForegroundWindow())"
