# Clica em 'Começar' na toolbar com matching por AutomationId e nome exato
# (sem depender de encoding do console — usamos startsWith 'Come').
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
foreach ($e in $all) {
    if ($e.Current.AutomationId -match "toolbar") {
        $n = $e.Current.Name
        Write-Output ("TB '" + $n + "'")
        if ($n -and ($n.StartsWith("Come") -or $n -eq "Start" -or $n -eq "Play" -or $n -eq "Pausa" -or $n -eq "Pause")) {
            $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
            $inv.Invoke()
            Write-Output "PLAY CLICK"
            exit 0
        }
    }
}
Write-Output "nao achado"
