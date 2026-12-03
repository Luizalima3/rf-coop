param([string]$Acao = "listar")
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$main = $null
foreach ($w in $wins) {
    Write-Output ("janela: " + $w.Current.Name + " (" + $w.Current.ControlType.ProgrammaticName + ")")
    if ($w.Current.Name -eq "dolphin-emu") { $main = $w }
}
if (-not $main) { Write-Output "janela dolphin-emu nao encontrada"; exit 1 }
$all = $main.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
if ($Acao -eq "listar") {
    foreach ($e in $all) {
        if ($e.Current.ControlType.ProgrammaticName -match "MenuItem|Button") {
            Write-Output ($e.Current.ControlType.ProgrammaticName + " : " + $e.Current.Name)
        }
    }
    exit
}
foreach ($e in $all) {
    if ($e.Current.Name -in @("Emulação", "Emulacao", "Emulation")) {
        try {
            $exp = $e.GetCurrentPattern([System.Windows.Automation.ExpandCollapsePattern]::Pattern)
            $exp.Expand()
        }
        catch { Write-Output ("expand falhou em " + $e.Current.Name) }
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
