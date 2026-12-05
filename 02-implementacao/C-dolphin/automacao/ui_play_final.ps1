# Versao final: janela 'Dolphin 2609b' (MainWindow) — expande Emulacao e
# clica em Começar. Depois disso, o jogo deve rodar (CPU ocupada).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$main = $null
foreach ($w in $wins) {
    if ($w.Current.ClassName -eq "MainWindow") { $main = $w }
}
if (-not $main) { Write-Output "main window nao achada"; exit 1 }
$all = $main.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
# toolbar 'Começar' (id contem toolbar)
foreach ($e in $all) {
    if ($e.Current.AutomationId -match "toolbar" -and
        $e.Current.Name -in @("Começar", "Comecar", "Start", "Play", "Reproduzir")) {
        Write-Output ("clicando toolbar: " + $e.Current.Name)
        $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
        $inv.Invoke()
        exit 0
    }
}
Write-Output "toolbar Começar nao achado"
