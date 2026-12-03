# Mostra estado completo da toolbar, breakpoints widget (texto de PC),
# e o item do menu Emulacao com checkbox (Play/Pause), sem collapse.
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
            if ($e.Current.AutomationId -match "toolbar.QToolButton") {
                Write-Output ("TB: '" + $e.Current.Name + "'")
            }
        }
        # Menu Emulacao: expandir e listar items COM texto
        foreach ($e in $all) {
            if ($e.Current.Name -eq "Emulação" -and $e.Current.AutomationId -match "MenuBar") {
                try {
                    $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
                    $exp.Expand()
                    Start-Sleep -Milliseconds 1200
                    # listar o dropdown inteiro: procura janela popup nova
                    $wins2 = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                        [System.Windows.Automation.Condition]::TrueCondition)
                    foreach ($pw in $wins2) {
                        if ($pw.Current.ClassName -match "QMenu|popup") {
                            $items = $pw.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                                [System.Windows.Automation.Condition]::TrueCondition)
                            foreach ($it in $items) {
                                if ($it.Current.Name) {
                                    Write-Output ("MENU: '" + $it.Current.Name + "' enabled=" + $it.Current.IsEnabled)
                                }
                            }
                        }
                    }
                    $exp.Collapse()
                }
                catch { Write-Output ("ERR: " + $_.Exception.Message) }
                exit 0
            }
        }
    }
}
