param([string]$Acao = "listar")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$ae = [System.Windows.Automation.AutomationElement]::FromHandle($proc.MainWindowHandle)
$all = $ae.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
Write-Output ("total elementos: " + $all.Count)
foreach ($e in $all) {
    $n = $e.Current.Name
    $c = $e.Current.ControlType.ProgrammaticName
    if ($n) { Write-Output ("$c : $n") }
}
