Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
foreach ($hwnd in 0x170AD4, 0x150762) {
  $cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, $hwnd)
  $win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
  if (-not $win) { Write-Output ("0x{0:X}: nao achada via UIA" -f $hwnd); continue }
  Write-Output ("=== 0x{0:X}: '{1}'" -f $hwnd, $win.Current.Name)
  $todos = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants, [System.Windows.Automation.Condition]::TrueCondition)
  $i = 0
  foreach ($e in $todos) {
    if ($i -ge 80) { Write-Output '...'; break }
    $ct = $e.Current.ControlType.ProgrammaticName -replace 'ControlType\.',''
    if ($ct -in @('MenuItem','MenuBar','Button','Dialog','Window','Text','CheckBox','ComboBox','Edit','RadioButton','ToolBar')) {
      Write-Output ("  {0} '{1}' enabled={2}" -f $ct, $e.Current.Name, $e.Current.IsEnabled)
    }
    $i++
  }
}
