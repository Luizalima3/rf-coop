# Lista TODAS as janelas top-level do processo Dolphin com nomes —
# para detectar QMessageBox ou debugger breakpoint ativo.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    Write-Output ("TOP: '" + $w.Current.Name + "' class=" + $w.Current.ClassName +
        " type=" + $w.Current.ControlType.ProgrammaticName +
        " focused=" + $w.Current.HasKeyboardFocus)
}
