Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::NameProperty, 'JIT')
$jits = $root.FindAll([System.Windows.Automation.TreeScope]::Descendants, $cond)
foreach ($j in $jits) {
    Write-Output ('JIT element: ' + $j.Current.Name + ' type=' + $j.Current.ControlType.ProgrammaticName)
    $children = $j.FindAll([System.Windows.Automation.TreeScope]::Children,
                    [System.Windows.Automation.Condition]::TrueCondition)
    foreach ($c in $children) { Write-Output ('  FILHO: ' + $c.Current.Name + ' type=' + $c.Current.ControlType.ProgrammaticName) }
}
