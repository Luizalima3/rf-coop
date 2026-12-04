// ===== 8014bbb0 FUN_8014bbb0 =====

undefined4 * FUN_8014bbb0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803655f8;
    FUN_80255794(param_1[2],FUN_8014bcac,FUN_8014bc28,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
