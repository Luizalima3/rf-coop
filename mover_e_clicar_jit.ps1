Add-Type -TypeDefinition @"
using System;
using System.Runtime.InteropServices;
public class Win {
    [DllImport("user32.dll")] public static extern bool MoveWindow(IntPtr h, int x, int y, int w, int ht, bool r);
    [DllImport("user32.dll")] public static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] public static extern bool SetCursorPos(int x, int y);
    [DllImport("user32.dll")] public static extern void mouse_event(uint f, uint x, uint y, uint c, uint e);
    public static void Click(int x, int y) {
        SetCursorPos(x,y);
        mouse_event(0x0002,0,0,0,0);
        System.Threading.Thread.Sleep(60);
        mouse_event(0x0004,0,0,0,0);
    }
}
"@
Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
$root=[System.Windows.Automation.AutomationElement]::RootElement
$wins=$root.FindAll([System.Windows.Automation.TreeScope]::Children,[System.Windows.Automation.Condition]::TrueCondition)
foreach($w in $wins){
    if($w.Current.Name -eq 'Dolphin 2609-324'){
        $h=[IntPtr]$w.Current.NativeWindowHandle
        Write-Output ('Movendo janela debug: '+$h)
        [Win]::MoveWindow($h,100,100,1022,605,$true)
        [Win]::SetForegroundWindow($h)
        Start-Sleep -Milliseconds 400
        # Agora menu JIT deve estar em ~100+391=491, 100+8=108
        [Win]::Click(491, 108)
        Start-Sleep -Milliseconds 400
        Write-Output 'Cliquei JIT na janela movida'
    }
}
