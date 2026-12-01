# Foca a janela do Dolphin e envia uma tecla. Uso: pressionar_tecla.ps1 a
param([string]$Tecla = "a")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type -AssemblyName System.Windows.Forms

$pid1 = (Get-Process -Name Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1).Id
if (-not $pid1) { Write-Output 'Dolphin nao encontrado'; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)
foreach ($w in $wins) {
    if ($w.Current.ProcessId -eq $pid1 -and $w.Current.ClassName -eq 'MainWindow') {
        try { $w.SetFocus() } catch {}
        Start-Sleep -Milliseconds 300
        [System.Windows.Forms.SendKeys]::SendWait($Tecla)
        Write-Output "tecla $Tecla enviada"
        exit 0
    }
}
Write-Output 'janela nao encontrada'
