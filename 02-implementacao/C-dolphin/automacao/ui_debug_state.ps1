# Estado do debugger: lê a janela dolphin-emu (ClassName=MainWindow) e
# procura o item 'Começar'/'Pausa' com toggle pattern, e o menu Emulação
# com Play/Pause (sem expandir) — só lista os items com nome.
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
            if ($n -and ($n -match "^(Começar|Pausa|Play|Pause|Step|Stop)$")) {
                Write-Output ("'" + $n + "' id=" + $e.Current.AutomationId +
                    " enabled=" + $e.Current.IsEnabled +
                    " type=" + $e.Current.ControlType.ProgrammaticName)
            }
        }
    }
}
