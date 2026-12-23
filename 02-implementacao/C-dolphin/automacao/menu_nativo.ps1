Add-Type -AssemblyName UIAutomationClient
Add-Type -AssemblyName UIAutomationTypes
Add-Type -Namespace Win -Name N -MemberDefinition @'
[DllImport("user32.dll")] public static extern IntPtr GetMenu(IntPtr hWnd);
[DllImport("user32.dll")] public static extern int GetMenuItemCount(IntPtr hMenu);
[DllImport("user32.dll")] public static extern IntPtr GetSubMenu(IntPtr hMenu, int nPos);
[DllImport("user32.dll")] public static extern int GetMenuItemID(IntPtr hMenu, int nPos);
[DllImport("user32.dll", CharSet=CharSet.Unicode)] public static extern int GetMenuStringW(IntPtr hMenu, uint uIDItem, System.Text.StringBuilder lpString, int cchMax, uint flags);
[DllImport("user32.dll")] public static extern bool PostMessageW(IntPtr hWnd, uint msg, IntPtr w, IntPtr l);
[DllImport("user32.dll")] public static extern int GetWindowTextW(IntPtr hWnd, System.Text.StringBuilder s, int n);
[DllImport("user32.dll")] public static extern IntPtr GetForegroundWindow();
'@
$root = [System.Windows.Automation.AutomationElement]::RootElement
$cond = New-Object System.Windows.Automation.PropertyCondition([System.Windows.Automation.AutomationElement]::ProcessIdProperty, 22812)
$win = $root.FindFirst([System.Windows.Automation.TreeScope]::Children, $cond)
$h = [IntPtr]$win.Current.NativeWindowHandle
Write-Output ("HANDLE: " + $h)
$barra = [Win.N]::GetMenu($h)
Write-Output ("MENU: " + $barra)
function Nome([IntPtr]$m, [int]$i) {
  $sb = New-Object System.Text.StringBuilder 256
  [void][Win.N]::GetMenuStringW($m, [uint32]$i, $sb, 256, 0x400)
  return $sb.ToString().Replace('&','')
}
if ($barra -ne [IntPtr]::Zero) {
  $n = [Win.N]::GetMenuItemCount($barra)
  for ($i = 0; $i -lt $n; $i++) {
    Write-Output ("MENU[$i]: " + (Nome $barra $i))
    $sub = [Win.N]::GetSubMenu($barra, $i)
    if ($sub -eq [IntPtr]::Zero) { continue }
    $m = [Win.N]::GetMenuItemCount($sub)
    for ($j = 0; $j -lt $m; $j++) {
      $id = [Win.N]::GetMenuItemID($sub, $j)
      Write-Output ("  [$j] id=$id '" + (Nome $sub $j) + "'")
      $sub2 = [Win.N]::GetSubMenu($sub, $j)
      if ($sub2 -ne [IntPtr]::Zero) {
        $k2 = [Win.N]::GetMenuItemCount($sub2)
        for ($k = 0; $k -lt $k2; $k++) {
          $id2 = [Win.N]::GetMenuItemID($sub2, $k)
          Write-Output ("     [$k] id=$id2 '" + (Nome $sub2 $k) + "'")
        }
      }
    }
  }
}
