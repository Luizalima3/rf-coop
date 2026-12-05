Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
# Foca a janela de debug pelo handle
$root=[System.Windows.Automation.AutomationElement]::RootElement
$wins=$root.FindAll([System.Windows.Automation.TreeScope]::Children,[System.Windows.Automation.Condition]::TrueCondition)
$debug=$null
foreach($w in $wins){ if($w.Current.Name -eq 'Dolphin 2609-324'){ $debug=$w } }
if($null -eq $debug){ Write-Output 'debug nao encontrada'; exit 1 }
$h=[IntPtr]$debug.Current.NativeWindowHandle
[Microsoft.VisualBasic.Interaction]::AppActivate($h)
Start-Sleep -Milliseconds 300
$r=$debug.Current.BoundingRectangle
Write-Output ('Debug @ '+$r.X+','+$r.Y+' '+$r.Width+'x'+$r.Height)
# Menu JIT: procura dentro da janela
$cond=New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::NameProperty,'JIT')
$jit=$debug.FindFirst([System.Windows.Automation.TreeScope]::Descendants,$cond)
if($null -eq $jit){ Write-Output 'JIT nao encontrado'; exit 1 }
$jr=$jit.Current.BoundingRectangle
Write-Output ('JIT @ '+$jr.X+','+$jr.Y)
# Invoke
try { $jit.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke() } catch { Write-Output ('invoke falhou: '+$_) }
Start-Sleep -Milliseconds 500
# Lista itens de menu visiveis agora
$menus=$root.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ControlTypeProperty,[System.Windows.Automation.ControlType]::MenuItem)))
foreach($m in $menus){ $mr=$m.Current.BoundingRectangle; Write-Output ('MENU: '+$m.Current.Name+' @ '+[int]$mr.X+','+[int]$mr.Y) }
