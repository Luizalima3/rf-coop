# ScrShot na janela do DolphinMapa.exe (pasta dolphin1).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$pid1 = (Get-Process -Name DolphinMapa -ErrorAction SilentlyContinue | Select-Object -First 1).Id
if (-not $pid1) { Write-Output 'DolphinMapa nao encontrado'; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
    if ($w.Current.ProcessId -eq $pid1 -and $w.Current.ClassName -eq 'MainWindow') { $janela = $w }
}
if ($null -eq $janela) { Write-Output 'Janela nao encontrada'; exit 1 }
$botao = $janela.FindFirst(
    [System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::NameProperty, 'ScrShot')))
if ($null -eq $botao) { Write-Output 'Botao ScrShot nao encontrado'; exit 1 }
$botao.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Start-Sleep -Milliseconds 800
$pasta = Join-Path $PSScriptRoot '..\dolphin1\ScreenShots'
$arquivo = Get-ChildItem $pasta -File -Recurse -ErrorAction SilentlyContinue |
           Sort-Object LastWriteTime -Descending | Select-Object -First 1
if ($arquivo) { Write-Output $arquivo.FullName } else { Write-Output 'nenhum arquivo' }
