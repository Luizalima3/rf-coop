// ===== 80255fc0 FUN_80255fc0 =====

undefined4 FUN_80255fc0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_805006d0 == 0) {
    DAT_805006c8 = param_1;
    DAT_805006cc = param_2;
    DAT_805006d0 = 1;
    return 0;
  }
  return 0xffffffff;
}
