Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'JIT')
$jit = $root.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $cond)
$jr = $jit.Current.BoundingRectangle
Write-Output ('JIT @ ' + [int]$jr.X + ',' + [int]$jr.Y)
# Abre menu com ExpandCollapse
try { $jit.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern).Expand() } catch { Write-Output 'sem expand' }
Start-Sleep -Milliseconds 500
# Agora procura Clear Cache e pega coordenadas
$c2 = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Clear Cache')
$cc = $root.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c2)
if ($null -eq $cc) { 
    Write-Output 'Clear Cache nao encontrado'
    # lista todos os menu items
    $mis = $root.FindAll([System.Windows.Automation.TreeScope]::Descendants,
        (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,[System.Windows.Automation.ControlType]::MenuItem)))
    foreach ($m in $mis) {
        $r = $m.Current.BoundingRectangle
        Write-Output ('  ' + $m.Current.Name + ' @ ' + [int]$r.X + ',' + [int]$r.Y)
    }
} else {
    $r = $cc.Current.BoundingRectangle
    Write-Output ('Clear Cache @ ' + [int]$r.X + ',' + [int]$r.Y)
}
