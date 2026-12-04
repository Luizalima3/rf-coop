// ===== 800efd28 FUN_800efd28 =====

undefined4 * FUN_800efd28(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_8035bab8;
  iVar1 = FUN_800efadc((int)param_1);
  if (iVar1 == 0) {
    FUN_802de7f4((int *)&DAT_804b8960,(int)param_1);
  }
  return param_1;
}
