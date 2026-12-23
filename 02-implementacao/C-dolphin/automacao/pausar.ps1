Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, 0x150762)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
if (-not $win) { Write-Output 'janela debugger nao encontrada'; exit 1 }
$c = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Pause')
$b = $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c)
if (-not $b) { Write-Output 'botao Pause nao encontrado'; exit 1 }
try { $b.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke(); Write-Output 'Pause invocado' }
catch { Write-Output ('falha: ' + $_.Exception.Message) }
