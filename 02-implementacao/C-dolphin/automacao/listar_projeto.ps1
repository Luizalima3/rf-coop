Get-ChildItem 'c:\Users\JAN\rf coop' -Recurse -File |
Where-Object { $_.FullName -notmatch 'ScreenShots|Dumps|Backup|__pycache__|\.log$' } |
Select-Object FullName, Length, LastWriteTime |
Sort-Object LastWriteTime -Descending |
Format-Table -AutoSize | Out-String -Width 250
