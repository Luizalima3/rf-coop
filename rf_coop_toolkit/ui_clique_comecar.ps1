# Clica com mouse real (SetCursorPos + mouse_event) no centro do botao 'Começar'
# da toolbar da janela dolphin-emu.
Add-Type -AssemblyName UIAutomationClient
Add-Type @'
using System;
using System.Runtime.InteropServices;
public class M {
    [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
    [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint x, uint y, uint d, UIntPtr e);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
'@
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    if ($w.Current.Name -eq "dolphin-emu") {
        $all = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($e in $all) {
            if ($e.Current.AutomationId -match "toolbar" -and
                $e.Current.Name -in @("Começar", "Comecar", "Start")) {
                $r = $e.Current.BoundingRectangle
                Write-Output ("botao em " + $r.X + "," + $r.Y + " " + $r.Width + "x" + $r.Height)
                [M]::SetForegroundWindow($w.Current.NativeWindowHandle) | Out-Null
                Start-Sleep -Milliseconds 400
                $cx = [int]($r.X + $r.Width / 2)
                $cy = [int]($r.Y + $r.Height / 2)
                [M]::SetCursorPos($cx, $cy) | Out-Null
                Start-Sleep -Milliseconds 200
                [M]::mouse_event(2, 0, 0, 0, [UIntPtr]::Zero)  # down
                Start-Sleep -Milliseconds 80
                [M]::mouse_event(4, 0, 0, 0, [UIntPtr]::Zero)  # up
                Write-Output "CLIQUE REAL enviado em Começar"
                exit 0
            }
        }
    }
}
Write-Output "botao nao encontrado"
