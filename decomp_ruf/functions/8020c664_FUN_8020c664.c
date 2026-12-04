// ===== 8020c664 FUN_8020c664 =====

undefined4 * FUN_8020c664(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_8020c6cc(param_1);
    FUN_8020ba00(param_1 + 4,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
