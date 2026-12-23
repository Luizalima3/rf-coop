# Le SOMENTE o estado do item Pause/Play do menu Emulation e devolve JSON.
# Nunca aciona Toggle(): apenas le TogglePattern.ToggleState.
# O menu expandido e recolhido no finally.
param([int]$AlvoPid = 0, [switch]$Json)
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$itens = @()
$pidDono = $null
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = if ($AlvoPid -gt 0) {
    New-Object System.Windows.Automation.PropertyCondition(
        [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $AlvoPid)
} else { [System.Windows.Automation.Condition]::TrueCondition }
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    $mb = $w.FindFirst([System.Windows.Automation.TreeScope]::Children,
        (New-Object System.Windows.Automation.PropertyCondition(
            [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
            [System.Windows.Automation.ControlType]::MenuBar)))
    if (-not $mb) { continue }
    $pidDono = $w.Current.ProcessId
    $menus = $mb.FindAll([System.Windows.Automation.TreeScope]::Children,
        [System.Windows.Automation.Condition]::TrueCondition)
    foreach ($menu in $menus) {
        if ($menu.Current.Name -notmatch 'Emulation|Emula') { continue }
        $expand = $null
        try {
            try {
                $expand = $menu.GetCurrentPattern(
                    [System.Windows.Automation.ExpandCollapsePattern]::Pattern)
            } catch { $expand = $null }
            if ($expand -and
                $expand.Current.ExpandCollapseState -eq
                    [System.Windows.Automation.ExpandCollapseState]::Collapsed) {
                $expand.Expand()
                Start-Sleep -Milliseconds 250
            }
            $todos = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                [System.Windows.Automation.Condition]::TrueCondition)
            foreach ($t in $todos) {
                if ($t.Current.ControlType.ProgrammaticName -ne 'ControlType.MenuItem') { continue }
                if ($t.Current.Name -notmatch 'Pause|Play|Pausa|Reproduz') { continue }
                $toggle = $null
                try {
                    $tp = $t.GetCurrentPattern(
                        [System.Windows.Automation.TogglePattern]::Pattern)
                    if ($tp) { $toggle = $tp.Current.ToggleState.ToString() }
                } catch { $toggle = $null }
                $itens += [pscustomobject]@{
                    nome = $t.Current.Name
                    toggle = $toggle
                    enabled = $t.Current.IsEnabled
                }
            }
        } finally {
            if ($expand -and
                $expand.Current.ExpandCollapseState -eq
                    [System.Windows.Automation.ExpandCollapseState]::Expanded) {
                $expand.Collapse()
            }
        }
    }
}
$saida = [pscustomobject]@{ pid = $pidDono; itens = $itens }
if ($Json) {
    $saida | ConvertTo-Json -Compress -Depth 4
} else {
    foreach ($i in $itens) { "item '$($i.nome)' toggle=$($i.toggle)" }
}
