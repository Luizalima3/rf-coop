# Traz a janela principal do Dolphin para o primeiro plano (SetForegroundWindow).
Add-Type -TypeDefinition @"
using System;
using System.Runtime.InteropServices;
public static class W2 {
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr hWnd);
  [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr hWnd, int nCmdShow);
  [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
}
"@
$proc = Get-Process dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc -or $proc.MainWindowHandle -eq 0) { "sem janela dolphin"; exit 1 }
[W2]::ShowWindow($proc.MainWindowHandle, 9) | Out-Null   # SW_RESTORE
Start-Sleep -Milliseconds 300
[W2]::SetForegroundWindow($proc.MainWindowHandle) | Out-Null
Start-Sleep -Milliseconds 500
$fg = [W2]::GetForegroundWindow()
"janela=$($proc.MainWindowHandle) foreground=$fg ativa=$($fg -eq $proc.MainWindowHandle)"
