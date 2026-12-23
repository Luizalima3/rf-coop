param([string]$Prefixo = 'Load from Slot 5')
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
function AcharPrefixo($prefixo) {
  $itens = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,
      [System.Windows.Automation.ControlType]::MenuItem)))
  foreach ($i in $itens) { if ($i.Current.Name.StartsWith($prefixo)) { return $i } }
  return $null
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
[void](Abrir 'Emulation')
[void](Abrir 'Load State')
[void](Abrir 'Load State from Slot')
$alvo = AcharPrefixo $Prefixo
if (-not $alvo) { Write-Output ("$Prefixo nao encontrado"); exit 1 }
Write-Output ("invocando: '" + $alvo.Current.Name + "'")
$alvo.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'invocado'
