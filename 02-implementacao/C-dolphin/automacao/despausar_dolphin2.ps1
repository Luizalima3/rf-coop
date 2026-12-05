# Foco na janela Dolphin e F10 via SendInput (mais confiavel que SendKeys).
Add-Type -AssemblyName Microsoft.VisualBasic
$proc = Get-Process dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { "nenhum dolphin"; exit 1 }

# ativa a janela
[Microsoft.VisualBasic.Interaction]::AppActivate($proc.Id)
Start-Sleep -Milliseconds 1000

# verifica que a janela esta em primeiro plano
$sig = '[DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();'
Add-Type -MemberDefinition $sig -Name U32 -Namespace W
$fg = [W.U32]::GetForegroundWindow()
"foreground: $fg / janela dolphin: $($proc.MainWindowHandle)"

# SendInput F10 (0x79)
$def = @"
using System;
using System.Runtime.InteropServices;
public static class K {
  [StructLayout(LayoutKind.Sequential)] public struct INPUT { public uint type; public KEYBDINPUT ki; }
  [StructLayout(LayoutKind.Sequential)] public struct KEYBDINPUT { public ushort wVk; public ushort wScan; public uint dwFlags; public uint time; public IntPtr dwExtraInfo; }
  [DllImport("user32.dll")] public static extern uint SendInput(uint n, INPUT[] inputs, int size);
  public static void F10() {
    var i = new INPUT[2];
    i[0].type = 1; i[0].ki.wVk = 0x79;
    i[1].type = 1; i[1].ki.wVk = 0x79; i[1].ki.dwFlags = 2;
    SendInput(2, i, Marshal.SizeOf(typeof(INPUT)));
  }
}
"@
Add-Type -TypeDefinition $def
[K]::F10()
"F10 (SendInput) enviado"
