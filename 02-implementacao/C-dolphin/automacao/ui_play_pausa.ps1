# Alterna Play/Pause na toolbar — se o estado atual for 'Pausa' (botão que
# alterna), clica e depois lê o título. Tenta até 3 vezes.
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
                ($n -eq "Pausa" -or $n -eq "Pause")) {
                Write-Output "estado atual: PAUSADO. Clicando Pausa para retomar..."
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Start-Sleep -Seconds 3
                # releitura para confirmar mudanca
                $all2 = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                    [System.Windows.Automation.Condition]::TrueCondition)
                foreach ($e2 in $all2) {
                    if ($e2.Current.AutomationId -match "toolbar" -and
                        ($e2.Current.Name -eq "Pausa" -or $e2.Current.Name -eq "Pause" -or
                        $e2.Current.Name -like "Come*")) {
                        Write-Output ("botão agora: " + $e2.Current.Name)
                    }
                }
                exit 0
            }
            if ($e.Current.AutomationId -match "toolbar" -and $n -and $n.StartsWith("Come")) {
                Write-Output "estado atual: PARADO. Clicando Começar..."
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Start-Sleep -Seconds 3
                exit 0
            }
        }
    }
}
Write-Output "nenhum botão de play/pause achado"
