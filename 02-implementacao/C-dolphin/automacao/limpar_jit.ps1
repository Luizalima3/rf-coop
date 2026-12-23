Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, 0x150762)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
if (-not $win) { Write-Output 'janela debugger nao encontrada'; exit 1 }
function Achar($nome) {
  $c = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty, $nome)
  return $win.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $c)
}
function Abrir($nome) {
  $e = Achar $nome
  if (-not $e) { Write-Output "NAO ENCONTRADO: $nome"; return $false }
  $p = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
  if ($p.Current.ExpandCollapseState -eq [System.Windows.Automation.ExpandCollapseState]::Expanded) {
    $p.Collapse(); Start-Sleep -Milliseconds 300
  }
  $p.Expand(); Start-Sleep -Milliseconds 400
  return $true
}
[void](Abrir 'JIT')
$cc = Achar 'Clear Cache'
if (-not $cc) { Write-Output 'Clear Cache nao encontrado'; exit 1 }
$cc.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'Clear Cache invocado'
