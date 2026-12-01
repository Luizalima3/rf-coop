# Traz as duas janelas do Dolphin ao primeiro plano e envia a tecla P
# (Play/Pause padrao do Dolphin 2609b: "P" quando o render widget tem foco).
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type @"
using System;
using System.Runtime.InteropServices;
public class Win {
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool ShowWindow(IntPtr h, int cmd);
}
"@
$root = [System.Windows.Automation.AutomationElement]::RootElement
$janelas = $root.FindAll([System.Windows.Automation.TreeScope]::Children,
    [System.Windows.Automation.Condition]::TrueCondition)
Add-Type -AssemblyName System.Windows.Forms
foreach ($w in $janelas) {
    # so a janela com o render (titulo longo)
    if ($w.Current.Name -like '*Rune Factory*') {
        $h = [IntPtr]$w.Current.NativeWindowHandle
        [Win]::ShowWindow($h, 9) | Out-Null
        [Win]::SetForegroundWindow($h) | Out-Null
        Start-Sleep -Milliseconds 500
        [System.Windows.Forms.SendKeys]::SendWait('p')
        Start-Sleep -Milliseconds 500
        # segunda vez para garantir que se a 1a PAUSOU, a 2a RETOMA?
        # nao: manda apenas uma vez e verifica depois pelo frame counter.
        Write-Output ("P enviado: " + $w.Current.Name + " pid " + $w.Current.ProcessId)
    }
}
