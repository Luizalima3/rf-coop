$sig = @'
[DllImport("user32.dll")] public static extern IntPtr FindWindow(string c, string n);
[DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
[DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int n);
'@
Add-Type -MemberDefinition $sig -Name W -Namespace U
Add-Type -AssemblyName System.Windows.Forms
$h = [U.W]::FindWindow($null, 'Aviso')
if ($h -ne [IntPtr]::Zero) {
    [U.W]::ShowWindow($h, 9) | Out-Null
    [U.W]::SetForegroundWindow($h) | Out-Null
    Start-Sleep -Milliseconds 400
    [System.Windows.Forms.SendKeys]::SendWait('{ENTER}')
    Write-Output "Aviso dispensado"
} else {
    Write-Output "Janela Aviso nao encontrada"
}
