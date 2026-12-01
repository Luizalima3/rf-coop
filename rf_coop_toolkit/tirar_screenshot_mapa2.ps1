# ScrShot na janela do DolphinMapa2.exe e caminho da pasta DolphinMapa2.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes

$pid2 = (Get-Process -Name DolphinMapa2 -ErrorAction SilentlyContinue | Select-Object -First 1).Id
if (-not $pid2) { Write-Output 'DolphinMapa2 nao encontrado'; exit 1 }

$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
    if ($w.Current.ProcessId -eq $pid2 -and $w.Current.ClassName -eq 'MainWindow') { $janela = $w }
}
if ($null -eq $janela) { Write-Output 'Janela do DolphinMapa2 nao encontrada'; exit 1 }

$botao = $janela.FindFirst(
    [System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::NameProperty, 'ScrShot')))
if ($null -eq $botao) { Write-Output 'Botao ScrShot nao encontrado'; exit 1 }
$botao.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Start-Sleep -Milliseconds 800

$pasta = Join-Path $PSScriptRoot '..\dolphin2\ScreenShots'
$arquivo = Get-ChildItem $pasta -File -Recurse -ErrorAction SilentlyContinue |
           Sort-Object LastWriteTime -Descending | Select-Object -First 1
if ($arquivo) { Write-Output $arquivo.FullName } else { Write-Output 'nenhum arquivo' }
