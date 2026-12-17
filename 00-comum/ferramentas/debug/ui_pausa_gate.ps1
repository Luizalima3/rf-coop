# Envia PAUSE (F10 via menu Emulacao do Dolphin) para congelar o jogo durante a captura.
Add-Type -AssemblyName UIAutomationClient
$wins = [System.Windows.Automation.AutomationElement]::RootElement.FindAll(
    [System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)
$main = $null
foreach ($w in $wins) {
    if ($w.Current.Name -like '*Dolphin*') { $main = $w }
}
if (-not $main) { Write-Output 'janela Dolphin nao encontrada'; exit 1 }
Write-Output ('janela: ' + $main.Current.Name)
# foco na janela
$pat = $main.GetCurrentPattern([System.Windows.Automation.WindowPattern]::Pattern)
$pat.SetFocus()
Start-Sleep -Milliseconds 300
Add-Type -AssemblyName Microsoft.VisualBasic
Add-Type -AssemblyName System.Windows.Forms
[System.Windows.Forms.SendKeys]::SendWait('{F10}')
Write-Output 'F10 enviado (toggle pause)'
