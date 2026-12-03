# Captura o texto do dialogo 'Aviso' via screenshot e OCR manual nao e possivel,
# mas podemos usar UIAutomation para ler o conteudo (Qt usa janelas nativas).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($win in $wins) {
    Write-Output ("janela: " + $win.Current.Name + " / " + $win.Current.ClassName)
    $all = $win.FindAll([System.Windows.Automation.TreeScope]::Descendants,
        [System.Windows.Automation.Condition]::TrueCondition)
    foreach ($e in $all) {
        Write-Output ("  " + $e.Current.ControlType.ProgrammaticName +
            " nome=" + $e.Current.Name + " id=" + $e.Current.AutomationId)
    }
}
