# A janela 'Dolphin 2609b' (MainWindow) tem toolbar com 'Começar' enabled=True.
# Tenta InvokePattern direto por AutomationElement root walking com SelectionItem.
# Última tentativa UIA: chamar InvokePattern em 'Começar' e aguardar 8 s.
# Depois, verificar CPU por 10 s.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
foreach ($w in $wins) {
    if ($w.Current.ClassName -eq "MainWindow") {
        $all = $w.FindAll([System.Windows.Automation.TreeScope]::Descendants,
            [System.Windows.Automation.Condition]::TrueCondition)
        foreach ($e in $all) {
            $n = $e.Current.Name
            if ($e.Current.AutomationId -match "toolbar" -and $n -and
                $n.StartsWith("Come")) {
                # Foca a janela de render antes (o core pode esperar foco)
                $rw = $null
                foreach ($w2 in $wins) {
                    if ($w2.Current.ClassName -eq "RenderWidget") { $rw = $w2 }
                }
                if ($rw) {
                    $sig = @'
[DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
'@
                    Add-Type -MemberDefinition $sig -Name FG2 -Namespace XR2
                    [XR2.FG2]::SetForegroundWindow($rw.Current.NativeWindowHandle) | Out-Null
                    Start-Sleep -Milliseconds 500
                }
                # volta pro main (toolbar)
                [XR2.FG2]::SetForegroundWindow($w.Current.NativeWindowHandle) | Out-Null
                Start-Sleep -Milliseconds 500
                $inv = $e.GetCurrentPattern([System.Windows.Automation.InvokePattern]::Pattern)
                $inv.Invoke()
                Write-Output "Invoke OK em Começar"
                Start-Sleep -Seconds 8
                $p2 = Get-Process -Id $proc.Id
                Write-Output ("titulo depois: " + $p2.MainWindowTitle)
                exit 0
            }
        }
    }
}
