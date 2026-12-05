# Clique no botao toolbar 'Começar' — o Dolphin está no title screen (boot).
# Isso deve dar play. Depois espera 30 s e re-checa pool.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    if ($w.Current.ClassName -eq "MainWindow") {
        $all = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($e in $all) {
            $n = $e.Current.Name
            if ($e.Current.AutomationId -match "toolbar" -and $n -and
                ($n.StartsWith("Come") -or $n -eq "Start" -or $n -eq "Play" -or
                $n -eq "Pausa" -or $n -eq "Pause")) {
                Write-Output ("clicando '" + $n + "'")
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Start-Sleep -Seconds 1
                # 2x para alternar o estado se for toggle
                try {
                    $inv.Invoke()
                }
                catch {}
                Write-Output "2 clicks enviados"
                exit 0
            }
        }
    }
}
Write-Output "nao achado"
