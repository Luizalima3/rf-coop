# Converte todas as funcoes criticas assembly -> C com m2c (PowerPC / CodeWarrior)
# e valida a sintaxe com o devkitPPC GCC.
$ErrorActionPreference = 'Stop'
Set-Location $PSScriptRoot\..
$py  = 'C:\Users\JAN\AppData\Local\Programs\Python\Python312\python.exe'
$m2c = Join-Path (Get-Location) 'tools\m2c\m2c.py'
$gcc = 'E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\prereq\devkitPPC\bin\powerpc-eabi-gcc.exe'
$out = Join-Path (Get-Location) 'source\m2c'
New-Item -ItemType Directory -Force -Path $out | Out-Null

# nome_da_funcao, arquivo_asm, [prefixo do arquivo de saida]
$funcoes = @(
  @('80030D1C','auto_fn_80030D1C_text.s'),
  @('80030DF0','auto_fn_80030DF0_text.s'),
  @('80031620','auto_fn_80031620_text.s'),
  @('800317E0','auto_fn_800317E0_text.s'),
  @('8003A22C','auto_fn_8003A22C_text.s'),
  @('8003CDC0','auto_fn_8003CDC0_text.s'),
  @('8003DCB0','auto_03_8003DCB0_text_switch.s','build\asm_combinado'),
  @('80043290','auto_fn_80043290_text.s'),
  @('80043C20','auto_03_80043C20_text.s'),
  @('800625B8','auto_fn_800625B8_text.s'),
  @('80067984','auto_fn_80067984_text.s'),
  @('80072D2C','auto_fn_80072D2C_text.s'),
  @('80072F78','auto_fn_80072F78_text.s'),
  @('800731EC','auto_fn_800731EC_text.s'),
  @('8007BF90','auto_fn_8007BF90_text.s'),
  @('8007C164','auto_fn_8007C164_text.s'),
  @('8007C218','auto_03_8007C218_text.s'),
  @('8007C250','auto_fn_8007C250_text.s'),
  @('8007DAE8','auto_fn_8007DAE8_text_switch.s','build\asm_combinado'),
  @('80082760','auto_03_80082730_text_switch.s','build\asm_combinado'),
  @('80089454','auto_fn_80089454_text.s'),
  @('800A4260','auto_fn_800A4260_text.s'),
  @('800A4500','auto_fn_800A4500_text.s'),
  @('800A8474','auto_fn_800A8474_text.s'),
  @('800A86F0','auto_fn_800A86F0_text.s'),
  @('800F35D4','auto_fn_800F35D4_text.s'),
  @('8010A964','auto_fn_8010A964_text.s'),
  @('8010B7A8','auto_fn_8010B7A8_text.s')
)

$ok = 0; $falha = 0
foreach ($f in $funcoes) {
  $nome = $f[0]; $asm = $f[1]; $dir = if ($f.Count -gt 2) { $f[2] } else { 'build\asm' }
  $caminhoAsm = Join-Path $dir $asm
  if (-not (Test-Path $caminhoAsm)) { Write-Output ("[SEM ASM] {0}" -f $nome); $falha++; continue }
  # m2c escreve UTF-8 no stdout: usar cmd /c para redirecionar em bytes, evitando UTF-16 do PS 5.1
  $saida = Join-Path $out ("fn_{0}.c" -f $nome)
  cmd /c "`"$py`" `"$m2c`" -t ppc-mwcc-c --valid-syntax --unk-underscore -f fn_$nome `"$caminhoAsm`" > `"$saida`" 2>nul"
  if (Test-Path $saida) {
    $texto = Get-Content $saida -Raw -Encoding UTF8
    if ($texto -match 'Decompilation failure|Internal error') { Write-Output ("[ERRO]   {0}" -f $nome); $falha++ }
    else { $ok++; Write-Output ("[OK]     {0} ({1} bytes)" -f $nome, (Get-Item $saida).Length) }
  } else { Write-Output ("[VAZIO]  {0}" -f $nome); $falha++ }
}

# validacao de sintaxe (tipos.h fornece os typedefs do m2c)
$stub = Join-Path $out 'tipos.h'
$okc = 0; $fc = 0
Get-ChildItem $out\*.c | ForEach-Object {
  & $gcc -fsyntax-only -include $stub $_.FullName 2>$null | Out-Null
  if ($LASTEXITCODE -eq 0) { $okc++ } else { $fc++; Write-Output ("[SYNTAX] {0}" -f $_.Name) }
}
Write-Output ""
Write-Output ("m2c: {0} OK / {1} falhas | sintaxe GCC: {2} OK / {3} falhas" -f $ok, $falha, $okc, $fc)
exit 0
