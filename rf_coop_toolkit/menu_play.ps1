# Invoca Pause/Play (toggle) nas janelas cujo titulo contenha 'Rune Factory'.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root = [System.Windows.Automation.AutomationElement]::RootElement
$ws = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)
foreach ($w in $ws) {
    if ($w.Current.Name -like '*Rune Factory*') {
        $mb = $w.FindFirst([System.Windows.Automation.TreeScope]::Descendants,
            (New-Object System.Windows.Automation.PropertyCondition(
                [System.Windows.Automation.AutomationElement]::ControlTypeProperty,
                [System.Windows.Automation.ControlType]::MenuBar)))
        if (-not $mb) {
            # fallback: janela sem menu = render widget; manda tecla P
            Add-Type -AssemblyName System.Windows.Forms
            Add-Type @"
using System; using System.Runtime.InteropServices;
public class WF { [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h); }
"@
            [WF]::SetForegroundWindow([IntPtr]$w.Current.NativeWindowHandle) | Out-Null
            Start-Sleep -Milliseconds 500
            [System.Windows.Forms.SendKeys]::SendWait('p')
            Write-Output ("tecla P -> pid " + $w.Current.ProcessId)
            continue
        }
        $items = $mb.FindAll([System.Windows.Automation.TreeScope]::Children,
            [System.Windows.Automation.Condition]::TrueCondition)
        $alvo = $null
        foreach ($it in $items) { if ($it.Current.Name -like '*Emulation*') { $alvo = $it } }
        if (-not $alvo) { Write-Output ("sem Emulation pid " + $w.Current.ProcessId); continue }
        ($alvo.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)).Expand()
        Start-Sleep -Milliseconds 400
        $todos = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        $fez = $false
        foreach ($t in $todos) {
            if ($t.Current.ControlType.ProgrammaticName -eq 'ControlType.MenuItem' -and
                $t.Current.Name -match '^(Pause|Play)') {
                ($t.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)).Invoke()
                Write-Output ("'" + $t.Current.Name + "' -> pid " + $w.Current.ProcessId)
                $fez = $true
                break
            }
        }
        if (-not $fez) { Write-Output ("item Pause/Play nao achado pid " + $w.Current.ProcessId) }
        Start-Sleep -Milliseconds 200
    }
}
