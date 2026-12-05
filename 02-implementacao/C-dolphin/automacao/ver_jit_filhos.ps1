Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
# Encontra a janela principal do Dolphin
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                    [System.Windows.Automation.Condition]::TrueCondition)
$janela = $null
foreach ($w in $wins) {
    if ($w.Current.Name -like 'Dolphin 2609*RUFEMV*') { $janela = $w }
}
if ($null -eq $janela) { Write-Output 'Janela do jogo nao encontrada'; exit 1 }

# Menu JIT dentro da janela
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::NameProperty, 'JIT')
$jit = $janela.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $cond)
Write-Output ('JIT: ' + $jit.Current.Name)
# Todos os descendants do JIT
$desc = $jit.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
Write-Output ('Descendentes: ' + $desc.Count)
foreach ($d in $desc) {
    Write-Output ('  ' + $d.Current.Name + ' [' + $d.Current.ControlType.ProgrammaticName + ']')
}
