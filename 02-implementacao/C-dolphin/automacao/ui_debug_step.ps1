# Na MainWindow: usa o botao 'Step' do debugger uma vez — se a CPU estiver
# parada num breakpoint, 'Step' avança 1 instrução; o 'Começar' volta a rodar.
# Depois verifica: algum endereço muda em 2 s?
param([string]$Acao = "step")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$alvo = @("Começar", "Start", "Play", "Reproduzir")
if ($Acao -eq "step") { $alvo = @("Step") }
foreach ($w in $wins) {
    if ($w.Current.Name -eq "dolphin-emu") {
        $all = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($e in $all) {
            if ($e.Current.AutomationId -match "toolbar" -and
                $e.Current.Name -in $alvo) {
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Write-Output ("CLICK: " + $e.Current.Name)
                exit 0
            }
        }
    }
}
Write-Output "nao achado"
