param([string]$Acao = "listar")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$ae = [System.Windows.Automation.AutomationElement]::FromHandle($proc.MainWindowHandle)
$ct = [System.Windows.Automation.ControlType]
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ControlTypeProperty, $ct.MenuItem)
$menus = $ae.FindAll([System.Windows.Automation.TreeScope]::Descendants, $cond)
if ($Acao -eq "listar") {
    foreach ($m in $menus) { Write-Output $m.Current.Name }
    exit
}
$alvo = @("Emulation", "Emulacao", "Emulação")
foreach ($m in $menus) {
    if ($alvo -contains $m.Current.Name) {
        $exp = $m.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
        $exp.Expand()
        Start-Sleep -Milliseconds 600
        $sub = $m.FindAll([System.Windows.Automation.TreeScope]::Descendants, [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($s in $sub) {
            Write-Output ("  " + $s.Current.ControlType.ProgrammaticName + " : " + $s.Current.Name)
            if ($Acao -eq "play" -and $s.Current.Name -in @("Reproduzir", "Play")) {
                $inv = $s.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Write-Output "PLAY INVOCADO"
                exit 0
            }
            if ($Acao -eq "pause" -and $s.Current.Name -in @("Pausar", "Pause")) {
                $inv = $s.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Write-Output "PAUSE INVOCADO"
                exit 0
            }
        }
    }
}
