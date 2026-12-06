# Retoma o Dolphin 2 clicando no menu Machine -> Pause (UI Automation).
# Escopo autorizado pelo usuario (mesmo alcance de 02-implementacao/C-dolphin/automacao/retomar_dolphins.ps1).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type -AssemblyName System.Windows.Forms
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class Win {
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
}
"@
$root = [System.Windows.Automation.AutomationElement]::RootElement
$janela = $null
foreach ($w in $root.FindAll([System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)) {
    if ($w.Current.Name -like 'Dolphin 2609b*') { $janela = $w }
}
if (-not $janela) { Write-Output "Janela Dolphin nao encontrada"; exit 1 }
$h = [IntPtr]$janela.Current.NativeWindowHandle
[Win]::ShowWindow($h, 9) | Out-Null
[Win]::SetForegroundWindow($h) | Out-Null
Start-Sleep -Milliseconds 800

$bar = $janela.FindFirst([System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
        [System.Windows.Automation.ControlType]::MenuBar)))
if (-not $bar) { Write-Output "MenuBar nao encontrada"; exit 1 }
Write-Output ("Items do menu: ")
foreach ($it in $bar.FindAll([System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)) {
    Write-Output ("  - " + $it.Current.Name)
}
$machine = $bar.FindFirst([System.Windows.Automation.TreeScope]::Children,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::NameProperty, "Machine")))
if (-not $machine) { Write-Output "Item Machine nao encontrado"; exit 1 }
$inv = $machine.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
$inv.Invoke()
Start-Sleep -Milliseconds 700

# submenu: menus popup do Dolphin 2 (pid 14092) apos abrir
$itens = @()
foreach ($w2 in $root.FindAll([System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)) {
    try {
        if ($w2.Current.ProcessId -ne 14092) { continue }
        Write-Output ("Janela pid 14092: '" + $w2.Current.Name + "'")
        $sub = $w2.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            (New-Object System.Windows.Automation.PropertyCondition(
                [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
                [System.Windows.Automation.ControlType]::MenuItem)))
        foreach ($s in $sub) { $itens += $s }
    } catch {}
}
$itens = $itens | Where-Object { $_.Current.Name -match '^(Pause|Play|Resume|Continue)$' }
foreach ($it in $itens) {
    Write-Output ("Item pausavel: '" + $it.Current.Name + "' enabled=" + $it.IsEnabled)
}
$alvo = $itens | Where-Object { $_.IsEnabled } | Select-Object -First 1
if ($alvo) {
    $alvo.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
    Write-Output "CLICADO: " + $alvo.Current.Name
} else {
    Write-Output "Nenhum item clicavel"
}