# Lista toolbar com estado IsEnabled e ToggleState (o botao play/pause tem TogglePattern).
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
            if ($e.Current.AutomationId -match "toolbar") {
                $n = $e.Current.Name
                $en = $e.Current.IsEnabled
                $tg = ""
                try {
                    $tp = $e.GetCurrentPattern([System.Windows.Automation.TogglePattern]::Pattern)
                    $tg = " toggle=" + $tp.Current.ToggleState
                }
                catch {}
                Write-Output ("'" + $n + "' enabled=" + $en + $tg)
            }
        }
    }
}
