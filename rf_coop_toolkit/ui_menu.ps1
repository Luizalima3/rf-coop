param([string]$Acao = "listar")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$ae = [System.Windows.Automation.AutomationElement]::FromHandle($proc.MainWindowHandle)
$all = $ae.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
if ($Acao -eq "listar") {
    foreach ($e in $all) {
        if ($e.Current.ControlType.ProgrammaticName -match "MenuItem|Button|ToolBar") {
            Write-Output ($e.Current.ControlType.ProgrammaticName + " : " + $e.Current.Name)
        }
    }
    exit
}
# Acao play: expandir Emulação e clicar no item de play
foreach ($e in $all) {
    if ($e.Current.Name -in @("Emulação", "Emulacao")) {
        $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
        $exp.Expand()
        Start-Sleep -Milliseconds 800
        $sub = $e.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($s in $sub) {
            Write-Output ("  submenu: " + $s.Current.Name)
            if ($Acao -eq "play" -and $s.Current.Name -in @("Reproduzir", "Play", "Executar")) {
                $inv = $s.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Write-Output "PLAY INVOCADO"
                exit 0
            }
        }
    }
}
