# Expande 'Emulação' e clica em 'Começar' (o item de menu com o mesmo nome do botao).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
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
            if ($e.Current.Name -eq "Emulação" -and
                $e.Current.AutomationId -match "MenuBar") {
                try {
                    $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
                    $exp.Expand()
                }
                catch { Write-Output ("expand: " + $_.Exception.Message) }
                Start-Sleep -Milliseconds 900
                $sub = $e.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                    [System.Windows.Automation.Condition]::TrueCondition)
                foreach ($s in $sub) {
                    Write-Output ("item: '" + $s.Current.Name + "' enabled=" + $s.Current.IsEnabled)
                    if ($s.Current.Name -in @("Começar", "Start", "Reproduzir", "Play")) {
                        $inv = $s.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                        $inv.Invoke()
                        Write-Output "MENU PLAY INVOCADO"
                        exit 0
                    }
                }
            }
        }
    }
}
