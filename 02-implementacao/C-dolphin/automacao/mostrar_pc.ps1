Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, 0x150762)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
$c = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Show PC')
$b = $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c)
$b.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Start-Sleep -Milliseconds 800
# procura a linha de PC (endereco de 8 hex) nos textos da janela
$textos = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
  (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,
    [System.Windows.Automation.ControlType]::Text)))
$achados = @()
foreach ($t in $textos) {
  if ($t.Current.Name -match '^0x[0-9A-Fa-f]{8}' -or $t.Current.Name -match 'PC') { $achados += $t.Current.Name }
}
$achados | Select-Object -First 15
