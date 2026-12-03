# Encontra a janela de renderizacao (RenderWidget) e envia teclas nela —
# e LA que o Dolphin recebe hotkeys (Space = pause/play), nao no main window.
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type -AssemblyName System.Windows.Forms
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition(
    [System.Windows.Automation.AutomationElement]::ProcessIdProperty, $proc.Id)
$wins = $root.FindAll([System.Windows.Automation.TreeScope]::Children, $cond)
$render = $null
foreach ($w in $wins) {
    Write-Output ("janela: '" + $w.Current.Name + "'")
    if ($w.Current.Name -match "Rune Factory|RenderWidget|Dolphin 2609b") { $render = $w }
}
if (-not $render) { $render = $wins[0] }
# foco na janela de render e envia SPACE
$hw = [IntPtr]$render.Current.NativeWindowHandle
$sig = @'
[DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
[DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int n);
'@
Add-Type -MemberDefinition $sig -Name FGR -Namespace XR
[XR.FGR]::ShowWindow($hw, 9) | Out-Null
[XR.FGR]::SetForegroundWindow($hw) | Out-Null
Start-Sleep -Milliseconds 600
[System.Windows.Forms.SendKeys]::SendWait(' ')
Start-Sleep -Seconds 2
Write-Output "SPACE enviado na janela de render"
