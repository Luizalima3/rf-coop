# Traz a janela principal do Dolphin ao foco e confirma com GetForegroundWindow.
Add-Type -AssemblyName System.Windows.Forms
Add-Type -TypeDefinition @"
using System; using System.Runtime.InteropServices;
public class WZZ {
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll")] public static extern uint GetWindowThreadProcessId(IntPtr h, out uint p);
}
"@
$h = (Get-Process Dolphin).MainWindowHandle
[WZZ]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 700
$fg = [WZZ]::GetForegroundWindow()
$p2 = [uint32]0
[WZZ]::GetWindowThreadProcessId($fg, [ref]$p2) | Out-Null
Write-Output ("pid alvo " + (Get-Process Dolphin).Id + " foco real " + $p2)
[System.Windows.Forms.SendKeys]::SendWait('p')
Write-Output "P enviado"
