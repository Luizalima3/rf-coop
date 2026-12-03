# Lê o estado real do emulador via UIA: botao da toolbar e menu Emulacao.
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
            if ($e.Current.ControlType.ProgrammaticName -eq "ControlType.ToolBarButton" -or
                ($e.Current.ControlType.ProgrammaticName -match "Button" -and
                $e.Current.AutomationId -match "toolbar")) {
                Write-Output ("toolbar btn: '" + $e.Current.Name + "' enabled=" + $e.Current.IsEnabled)
            }
        }
        # expande o menu Emulação e lista os itens com estado
        foreach ($e in $all) {
            if ($e.Current.Name -eq "Emulação") {
                try {
                    $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
                    $exp.Expand()
                    Start-Sleep -Milliseconds 700
                    $sub = $e.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                        [System.Windows.Automation.Condition]::TrueCondition)
                    foreach ($s in $sub) {
                        Write-Output ("menu item: '" + $s.Current.Name + "' enabled=" + $s.Current.IsEnabled)
                    }
                    $exp.Collapse()
                }
                catch { Write-Output ("erro: " + $_) }
            }
        }
    }
}
