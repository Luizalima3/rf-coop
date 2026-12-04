Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$menus = $root.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
        [System.Windows.Automation.ControlType]::MenuItem)))
foreach ($m in $menus) {
    $nm = $m.Current.Name
    $children = $m.FindAll([System.Windows.Automation.TreeScope]::Children,
                    [System.Windows.Automation.Condition]::TrueCondition)
    if ($children.Count -gt 0) {
        Write-Output ('MENU PAI: ' + $nm)
        foreach ($c in $children) {
            Write-Output ('   -> ' + $c.Current.Name + ' [' + $c.Current.ControlType.ProgrammaticName + ']')
        }
    }
}
