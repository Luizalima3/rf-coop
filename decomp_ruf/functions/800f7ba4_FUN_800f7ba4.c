// ===== 800f7ba4 FUN_800f7ba4 =====

undefined4 * FUN_800f7ba4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x59] = &DAT_80360450;
    FUN_8007ae84(param_1);
    if (param_1 != (undefined4 *)0x0) {
      FUN_8007ae30(param_1,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
