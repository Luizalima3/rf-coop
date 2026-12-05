param(
    [string]$Acao = "status"
)
# Controles o Dolphin via UIA: barra de menu em portugues/ingles.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type -AssemblyName System.Windows.Forms
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$ae = [System.Windows.Automation.AutomationElement]::FromHandle($proc.MainWindowHandle)
Write-Output ("janela: " + $ae.Current.Name)
$all = $ae.FindAll([System.Windows.Automation.TreeScope]::Descendants,
    [System.Windows.Automation.Condition]::TrueCondition)
if ($Acao -eq "status") {
    foreach ($e in $all) {
        $n = $e.Current.Name
        $c = $e.Current.ControlType.ProgrammaticName
        if ($n -and $n -ne "") {
            if ($c -match "MenuItem|Button") {
                Write-Output ("  " + $c + " : " + $n + " (id=" + $e.Current.AutomationId + ")")
            }
        }
    }
}
if ($Acao -eq "play") {
    foreach ($e in $all) {
        if ($e.Current.Name -in @("Reproduzir", "Play", "Executar", "Run")) {
            $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
            $inv.Invoke()
            Write-Output ("invocado: " + $e.Current.Name)
        }
    }
}
if ($Acao -eq "pause") {
    foreach ($e in $all) {
        if ($e.Current.Name -in @("Pausar", "Pause")) {
            $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
            $inv.Invoke()
            Write-Output ("invocado: " + $e.Current.Name)
        }
    }
}
