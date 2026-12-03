# O dialogo "Aviso" do Dolphin nao expõe filhos Win32 (Qt). Ele aparece quando
# o debugger (-d) pede confirmacao. Acoes possiveis:
#  - WM_CLOSE (0x0010) na janela -> equivale a cancelar.
#  - se fechar o emulador, reabrimos sem -d (breakpoints vao ser feitos de outra
#    forma) ou deixamos o aviso para a usuária.
Add-Type @'
using System;
using System.Runtime.InteropServices;
public class W {
    [DllImport("user32.dll")] public static extern IntPtr PostMessage(IntPtr h, uint m, IntPtr w, IntPtr l);
}
'@
$proc = Get-Process Dolphin -ErrorAction SilentlyContinue | Select-Object -First 1
if (-not $proc) { Write-Output "sem dolphin"; exit 1 }
$h = $proc.MainWindowHandle
[W]::PostMessage($h, 0x0010, [IntPtr]::Zero, [IntPtr]::Zero) | Out-Null
Start-Sleep -Seconds 3
$p2 = Get-Process -Id $proc.Id -ErrorAction SilentlyContinue
if ($p2) { Write-Output ("ainda vivo, titulo=" + $p2.MainWindowTitle) }
else { Write-Output "emulador fechou" }
