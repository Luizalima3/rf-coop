# Abre menu Emulacao e navega com setas: DOWN ate 'Começar' e ENTER.
# Primeiro, dump da ordem dos itens via UIA com o menu ABERTO.
Add-Type -AssemblyName System.Windows.Forms
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$w = New-Object -ComObject WScript.Shell
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$w.AppActivate($proc.Id) | Out-Null
Start-Sleep -Milliseconds 600
[System.Windows.Forms.SendKeys]::SendWait('%e')
Start-Sleep -Milliseconds 1200
# lista itens do menu aberto (popup QMenu)
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w2 in $wins) {
    Write-Output ("janela: '" + $w2.Current.Name + "' class=" + $w2.Current.ClassName)
    $items = $w2.FindAll([System.Windows.Automation.TreeScope]::Descendants,
        [System.Windows.Automation.Condition]::TrueCondition)
    foreach ($it in $items) {
        if ($it.Current.Name) {
            Write-Output ("  item: '" + $it.Current.Name + "' enabled=" + $it.Current.IsEnabled +
                " (" + $it.Current.ControlType.ProgrammaticName + ")")
        }
    }
}
