Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, 0x150762)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
$em = $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants,
  (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Emulation')))
$em.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern).Expand()
Start-Sleep -Milliseconds 400
$c = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Pause')
$p = $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c)
if ($p) {
  Write-Output ("Pause encontrado, enabled=" + $p.Current.IsEnabled)
  try { $t = $p.GetCurrentPattern([System.Windows.Automation.TogglePattern]::Pattern); Write-Output ("ToggleState=" + $t.Current.ToggleState) }
  catch { Write-Output ("sem TogglePattern: " + $_.Exception.Message) }
} else { Write-Output 'Pause nao encontrado' }
