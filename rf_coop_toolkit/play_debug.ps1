# Com o debugger visível: clica 'Começar' na toolbar e verifica duty da CPU
# após 10 s. Se 'Pausa' aparecer no lugar de 'Começar', core está rodando.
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
                ($n.StartsWith("Come") -or $n -eq "Start")) {
                Write-Output ("clicando '" + $n + "'")
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Start-Sleep -Seconds 5
                # releitura dos botões de step (devem ficar disabled se rodando)
                $all2 = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                    [System.Windows.Automation.Condition]::TrueCondition)
                foreach ($e2 in $all2) {
                    $n2 = $e2.Current.Name
                    if ($n2 -in @("Step", "Step Over", "Step Out", "Skip")) {
                        Write-Output ("pos-play: '" + $n2 + "' enabled=" + $e2.Current.IsEnabled)
                    }
                }
                exit 0
            }
        }
    }
}
Write-Output "Começar nao achado"
