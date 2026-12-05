# Invoca Pause/Play apenas na janela cujo PID for passado em -Pid.
param([int]$AlvoPid = 0)
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$ws = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
                    [System.Windows.Automation.Condition]::TrueCondition)
foreach ($w in $ws) {
    if ($w.Current.Name -like 'Dolphin 2609b' -and
        ($AlvoPid -eq 0 -or $w.Current.ProcessId -eq $AlvoPid)) {
        $mb = $w.FindFirst([System.Windows.Automation.TreeScope]::Children,
            (New-Object System.Windows.Automation.PropertyCondition(
                [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
                [System.Windows.Automation.ControlType]::MenuBar)))
        if (-not $mb) { continue }
        $items = $mb.FindAll([System.Windows.Automation.TreeScope]::Children,
                             [System.Windows.Automation.Condition]::TrueCondition)
        $alvo = $null
        foreach ($it in $items) { if ($it.Current.Name -like '*Emulation*') { $alvo = $it } }
        if (-not $alvo) { continue }
        ($alvo.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)).Expand()
        Start-Sleep -Milliseconds 400
        $todos = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
                            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($t in $todos) {
            if ($t.Current.ControlType.ProgrammaticName -eq 'ControlType.MenuItem' -and
                $t.Current.Name -match 'Pause|Play') {
                ($t.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)).Invoke()
                Write-Output ("'" + $t.Current.Name + "' -> " + $w.Current.ProcessId)
                break
            }
        }
        Start-Sleep -Milliseconds 200
    }
}
