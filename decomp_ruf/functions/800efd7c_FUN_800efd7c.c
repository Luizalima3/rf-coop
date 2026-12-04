// ===== 800efd7c FUN_800efd7c =====

undefined4 * FUN_800efd7c(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8035bab8;
    iVar1 = FUN_800efadc((int)param_1);
    if (iVar1 != 0) {
      FUN_802de984((undefined4 *)&DAT_804b8960,(int)param_1);
    }
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}
