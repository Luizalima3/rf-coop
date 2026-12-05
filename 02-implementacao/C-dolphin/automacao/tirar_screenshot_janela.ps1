# Invoca o botao ScrShot na janela do processo informado e imprime o arquivo
# mais recente da pasta informada. Uso:
#   powershell -File tirar_screenshot_janela.ps1 -Processo Dolphin2.exe -Pasta "...\dolphin2\ScreenShots"
param(
    [Parameter(Mandatory=$true)][string]$Processo,
    [Parameter(Mandatory=$true)][string]$Pasta
)
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes

$processIdAlvo = (Get-Process -Name ($Processo -replace '\.exe$', '') -ErrorAction SilentlyContinue |
                  Select-Object -First 1).Id
if (-not $processIdAlvo) { Write-Output "Processo $Processo nao encontrado"; exit 1 }

$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
    if ($w.Current.ProcessId -eq $processIdAlvo -and $w.Current.ClassName -eq 'MainWindow') {
        $janela = $w
        break
    }
}
if ($null -eq $janela) { Write-Output "Janela de $Processo nao encontrada"; exit 1 }

$botao = $janela.FindFirst(
    [System.Windows.Automation.TreeScope]::Descendants,
    (New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::NameProperty, 'ScrShot')))
if ($null -eq $botao) { Write-Output "Botao ScrShot nao encontrado em $Processo"; exit 1 }

$antes = Get-ChildItem $Pasta -File -Recurse -ErrorAction SilentlyContinue |
         Sort-Object LastWriteTime -Descending | Select-Object -First 1
$botao.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
Start-Sleep -Milliseconds 1200

$depois = Get-ChildItem $Pasta -File -Recurse -ErrorAction SilentlyContinue |
          Sort-Object LastWriteTime -Descending | Select-Object -First 1
if ($depois -and (-not $antes -or $depois.FullName -ne $antes.FullName)) {
    Write-Output $depois.FullName
} else {
    Write-Output "AVISO: nenhum arquivo novo em $Pasta"
}
