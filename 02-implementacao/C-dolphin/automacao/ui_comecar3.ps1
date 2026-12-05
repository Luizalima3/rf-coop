# Clica no botao cujo nome COMECA por "Come" (Começar) — matching por prefixo,
# com falloff para imprimir todos os botoes da toolbar com AutomationId.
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
    $n = $e.Current.Name
    if ($n -and ($n.StartsWith("Come") -or $n -eq "Start" -or $n -eq "Play")) {
        Write-Output ("achado: '" + $n + "' id=" + $e.Current.AutomationId)
        $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
        $inv.Invoke()
        Write-Output "CLICK OK"
        exit 0
    }
}
Write-Output "nao achado; botoes da toolbar:"
foreach ($e in $all) {
    $n = $e.Current.Name
    if ($n -and $e.Current.ControlType.ProgrammaticName -match "Button") {
        Write-Output ("  '" + $n + "' id=" + $e.Current.AutomationId)
    }
}
