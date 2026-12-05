Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'JIT')
$jit = $root.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $cond)
if ($null -eq $jit) { Write-Output 'JIT nao encontrado'; exit 1 }
Write-Output 'Abrindo menu JIT...'
$jit.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Start-Sleep -Milliseconds 500
$c2 = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, 'Clear Cache')
$cc = $root.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c2)
if ($null -eq $cc) { Write-Output 'Clear Cache nao encontrado'; exit 1 }
Write-Output 'Invocando Clear Cache...'
$cc.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'Clear Cache invocado com sucesso'
