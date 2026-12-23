Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
foreach ($h in 0x150762, 0x170AD4) {
  $cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, $h)
  $win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
  if (-not $win) { Write-Output ("0x{0:X}: nao encontrada" -f $h); continue }
  Write-Output ("=== 0x{0:X} '{1}'" -f $h, $win.Current.Name)
  $botoes = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,
      [System.Windows.Automation.ControlType]::Button)))
  foreach ($b in $botoes) { Write-Output ("  Button '" + $b.Current.Name + "' enabled=" + $b.Current.IsEnabled) }
}
