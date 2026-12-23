Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, 0x150762)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
function Achar($nome) {
  $c = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, $nome)
  return $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c)
}
$e = Achar 'JIT'
$p = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
if ($p.Current.ExpandCollapseState -eq [System.Windows.Automation.ExpandCollapseState]::Expanded) { $p.Collapse(); Start-Sleep -Milliseconds 300 }
$p.Expand(); Start-Sleep -Milliseconds 500
$itens = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
  (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,
    [System.Windows.Automation.ControlType]::MenuItem)))
foreach ($i in $itens) { Write-Output ("  '" + $i.Current.Name + "' enabled=" + $i.Current.IsEnabled) }
