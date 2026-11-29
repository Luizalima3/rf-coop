# Reset + pressiona A (Wiimote) para iniciar a partida apos o reboot.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type @"
using System; using System.Runtime.InteropServices;
public class WFocus {
  [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
}
"@
$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
  if ($w.Current.ClassName -eq 'MainWindow' -and $w.Current.Name -like 'Dolphin*') { $janela = $w }
}
if ($null -eq $janela) { Write-Output 'Dolphin nao encontrado'; exit 1 }
$m = $null
$todos = $janela.FindAll([System.Windows.Automation.TreeScope]::Descendants,
  (New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
    [System.Windows.Automation.ControlType]::MenuItem)))
foreach ($x in $todos) { if ($x.Current.Name -like 'Emula*') { $m = $x; break } }
try { $m.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern).Expand() } catch {}
Start-Sleep -Milliseconds 400
$it = $null
foreach ($x in $todos) { if ($x.Current.Name -eq 'Reset') { $it = $x; break } }
if ($null -eq $it) { Write-Output 'Reset nao encontrado'; exit 1 }
$it.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'Reset invocado'
Start-Sleep -Seconds 3
$p = Get-Process Dolphin -ErrorAction SilentlyContinue | Where-Object { $_.MainWindowHandle -ne [IntPtr]::Zero } | Select-Object -First 1
if ($p) {
  [WFocus]::SetForegroundWindow($p.MainWindowHandle) | Out-Null
  Start-Sleep -Milliseconds 300
  $wsh = New-Object -ComObject WScript.Shell
  for ($i=0; $i -lt 6; $i++) { $wsh.SendKeys('a'); Start-Sleep -Milliseconds 500 }
  Write-Output 'A enviado 6x'
}
