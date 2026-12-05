# Clica no botao "Começar" (toolbar do Dolphin) — o emulador está pausado
# (estado inicial do savestate com debugger); "Começar" = Play.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$main = $null
foreach ($w in $wins) { if ($w.Current.Name -eq "dolphin-emu") { $main = $w } }
if (-not $main) { Write-Output "janela nao encontrada"; exit 1 }
$all = $main.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
foreach ($e in $all) {
    if ($e.Current.ControlType.ProgrammaticName -match "Button" -and
        ($e.Current.Name -like "*a*r*" -and $e.Current.Name -notlike "*arar*")) {
        $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
        $inv.Invoke()
        Write-Output ("CLICK: " + $e.Current.Name)
        exit 0
    }
}
Write-Output "botao Começar nao encontrado"
