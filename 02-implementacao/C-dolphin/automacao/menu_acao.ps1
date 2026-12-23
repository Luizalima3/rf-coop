param(
  [string]$Handle = '0x1C084C',
  [string]$Menus = 'Emulation|Save State|Save State to Slot',
  [string]$ItemPrefixo = 'Save to Slot 6'
)
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$h = [IntPtr][Convert]::ToInt64($Handle.Substring(2), 16)
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NativeWindowHandleProperty, [int]$h.ToInt64())
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
if (-not $win) { Write-Output ("janela 0x{0:X} nao encontrada" -f $h); exit 1 }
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
  $p.Expand(); Start-Sleep -Milliseconds 500
  return $true
}
foreach ($m in $Menus.Split('|')) { if (-not (Abrir $m)) { exit 1 } }
$itens = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
  (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,
    [System.Windows.Automation.ControlType]::MenuItem)))
$alvo = $null
foreach ($i in $itens) { if ($i.Current.Name.StartsWith($ItemPrefixo)) { $alvo = $i; break } }
if (-not $alvo) { Write-Output ("item '$ItemPrefixo' nao encontrado"); exit 1 }
Write-Output ("invocando: '" + $alvo.Current.Name + "'")
$alvo.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'invocado'
