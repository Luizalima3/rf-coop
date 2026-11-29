# Limpa o cache JIT do Dolphin via UI Automation (sem foco/teclado).
# Uso: powershell -ExecutionPolicy Bypass -File refresh_jit.ps1
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes

$root = [System.Windows.Automation.AutomationElement]::RootElement
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                      [System.Windows.Automation.Condition]::TrueCondition)

$janela = $null
foreach ($w in $wins) {
    if ($w.Current.ClassName -eq 'MainWindow' -and ($w.Current.Name -eq 'dolphin-emu' -or $w.Current.Name -like 'Dolphin*')) {
        $janela = $w
    }
}
if ($null -eq $janela) { Write-Output 'Dolphin nao encontrado'; exit 1 }

$condNome = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::NameProperty, 'JIT')
$jit = $janela.FindFirst([System.Windows.Automation.TreeScope]::Descendants, $condNome)
if ($null -eq $jit) { Write-Output 'Menu JIT nao encontrado'; exit 1 }

$expand = $jit.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
if ($expand.Current.ExpandCollapseState -ne [System.Windows.Automation.ExpandCollapseState]::Expanded) {
    $expand.Expand()
}
Start-Sleep -Milliseconds 400

$condItem = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
    [System.Windows.Automation.ControlType]::MenuItem)
$itens = $janela.FindAll([System.Windows.Automation.TreeScope]::Descendants, $condItem)

function Set-Toggle($nome, $desejado) {
    foreach ($i in $itens) {
        if ($i.Current.Name -eq $nome) {
            $p = $null
            if ($i.TryGetCurrentPattern([System.Windows.Automation.TogglePattern]::Pattern, [ref]$p)) {
                if ($p.Current.ToggleState -ne $desejado) {
                    $p.Toggle()
                    Write-Output "$nome -> $desejado"
                }
            }
        }
    }
}

# Garante JIT ligado (itulos dos itens sao negativos).
Set-Toggle 'Disable JIT Cache' [System.Windows.Automation.ToggleState]::Off
Set-Toggle 'JIT Register Cache Off' [System.Windows.Automation.ToggleState]::Off

# Clear Cache e o equivalente a "Refresh Cache" nesta versao.
foreach ($i in $itens) {
    if ($i.Current.Name -eq 'Clear Cache') {
        $i.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern).Invoke()
        Write-Output 'Clear Cache invocado'
    }
}
