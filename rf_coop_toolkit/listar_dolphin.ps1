$p = Get-Process dolphin -ErrorAction SilentlyContinue
if ($p) {
    $p | Select-Object Id, MainWindowTitle | Format-Table -AutoSize | Out-String
}
else {
    "nenhum processo dolphin"
}
