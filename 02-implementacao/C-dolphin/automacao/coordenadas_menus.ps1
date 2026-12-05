Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                    [System.Windows.Automation.Condition]::TrueCondition)
foreach ($w in $wins) {
    if ($w.Current.Name -like 'Dolphin 2609*') {
        $r = $w.Current.BoundingRectangle
        Write-Output ('JANELA: ' + $w.Current.Name + ' @ ' + $r.X + ',' + $r.Y + ' ' + $r.Width + 'x' + $r.Height)
        $menus = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            (New-Object System.Windows.Automation.PropertyCondition(
                [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
                [System.Windows.Automation.ControlType]::MenuItem)))
        foreach ($m in $menus) {
            $mr = $m.Current.BoundingRectangle
            Write-Output ('  MENU: ' + $m.Current.Name + ' @ ' + [int]$mr.X + ',' + [int]$mr.Y)
        }
    }
}
