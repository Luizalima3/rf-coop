# Invoca "Carregar Estado" no menu Emulacao do Dolphin (UI Automation).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes

$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
    if ($w.Current.ClassName -eq 'MainWindow' -and $w.Current.Name -like 'Dolphin*') {
        $janela = $w
    }
}
if ($null -eq $janela) { Write-Output 'Dolphin nao encontrado'; exit 1 }

$m = $null
$todos = $janela.FindAll(
    [System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
        [System.Windows.Automation.ControlType]::MenuItem)))
foreach ($x in $todos) { if ($x.Current.Name -like 'Emula*') { $m = $x; break } }
if ($null -eq $m) { Write-Output 'menu Emulacao nao encontrado'; exit 1 }
try { $m.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern).Expand() } catch {}
Start-Sleep -Milliseconds 400

$it = $null
foreach ($x in $todos) { if ($x.Current.Name -like 'Carregar*') { $it = $x; break } }
if ($null -eq $it) { Write-Output 'item Carregar Estado nao encontrado'; exit 1 }
$it.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Write-Output 'Carregar Estado invocado'
