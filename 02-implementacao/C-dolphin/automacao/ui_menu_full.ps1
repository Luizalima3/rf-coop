# Navega o menu Emulação via UIA na janela correta (RenderWidget tem process id
# igual mas o main window é 'Dolphin 2609b'). Busca a janela por ClassName=MainWindow.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    Write-Output ("janela '" + $w.Current.Name + "' class=" + $w.Current.ClassName)
    if ($w.Current.ClassName -eq "MainWindow") {
        $all = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        Write-Output ("  elementos: " + $all.Count)
        foreach ($e in $all) {
            if ($e.Current.Name -eq "Emulação") {
                Write-Output ("  achou Emulação id=" + $e.Current.AutomationId)
                try {
                    $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
                    $exp.Expand()
                    Start-Sleep -Milliseconds 1000
                    # após expand, releia: os itens entram como descendentes
                    $sub = $e.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                        [System.Windows.Automation.Condition]::TrueCondition)
                    Write-Output ("  subitens: " + $sub.Count)
                    foreach ($s in $sub) {
                        Write-Output ("    '" + $s.Current.Name + "' enabled=" + $s.Current.IsEnabled)
                    }
                }
                catch { Write-Output ("  ERR " + $_.Exception.Message) }
            }
        }
    }
}
